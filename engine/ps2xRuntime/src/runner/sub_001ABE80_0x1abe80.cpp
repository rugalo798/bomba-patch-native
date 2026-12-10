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

// Function: sub_001ABE80
// Address: 0x1abe80 - 0x1abfa0
void sub_001ABE80_0x1abe80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001ABE80_0x1abe80");
#endif

    switch (ctx->pc) {
        case 0x1abea4u: goto label_1abea4;
        case 0x1abef4u: goto label_1abef4;
        case 0x1abf18u: goto label_1abf18;
        case 0x1abf4cu: goto label_1abf4c;
        case 0x1abf50u: goto label_1abf50;
        case 0x1abf58u: goto label_1abf58;
        default: break;
    }

    ctx->pc = 0x1abe80u;

    // 0x1abe80: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1abe80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1abe84: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x1abe84u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x1abe88: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1abe88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x1abe8c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1abe8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1abe90: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1abe90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1abe94: 0x24841dd0  addiu       $a0, $a0, 0x1DD0
    ctx->pc = 0x1abe94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 7632));
    // 0x1abe98: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1abe98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1abe9c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1abe9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1abea0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1abea0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_1abea4:
    // 0x1abea4: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x1abea4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
    // 0x1abea8: 0x24a50007  addiu       $a1, $a1, 0x7
    ctx->pc = 0x1abea8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7));
    // 0x1abeac: 0xac800004  sw          $zero, 0x4($a0)
    ctx->pc = 0x1abeacu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
    // 0x1abeb0: 0x28a30010  slti        $v1, $a1, 0x10
    ctx->pc = 0x1abeb0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x1abeb4: 0xac800008  sw          $zero, 0x8($a0)
    ctx->pc = 0x1abeb4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 0));
    // 0x1abeb8: 0xac80000c  sw          $zero, 0xC($a0)
    ctx->pc = 0x1abeb8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 0));
    // 0x1abebc: 0xac800010  sw          $zero, 0x10($a0)
    ctx->pc = 0x1abebcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 0));
    // 0x1abec0: 0xac800014  sw          $zero, 0x14($a0)
    ctx->pc = 0x1abec0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 0));
    // 0x1abec4: 0xac800018  sw          $zero, 0x18($a0)
    ctx->pc = 0x1abec4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 0));
    // 0x1abec8: 0x1460fff6  bnez        $v1, . + 4 + (-0xA << 2)
    ctx->pc = 0x1ABEC8u;
    {
        const bool branch_taken_0x1abec8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1ABECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ABEC8u;
        // 0x1abecc: 0x2484001c  addiu       $a0, $a0, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 28));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1abec8) {
            ctx->pc = 0x1ABEA4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1abea4;
        }
    }
    ctx->pc = 0x1ABED0u;
    // 0x1abed0: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1abed0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1abed4: 0x3c120050  lui         $s2, 0x50
    ctx->pc = 0x1abed4u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)80 << 16));
    // 0x1abed8: 0x52080  sll         $a0, $a1, 2
    ctx->pc = 0x1abed8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x1abedc: 0x24631dd0  addiu       $v1, $v1, 0x1DD0
    ctx->pc = 0x1abedcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7632));
    // 0x1abee0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1abee0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1abee4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1abee4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1abee8: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x1abee8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
    // 0x1abeec: 0x26521e30  addiu       $s2, $s2, 0x1E30
    ctx->pc = 0x1abeecu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 7728));
    // 0x1abef0: 0xac600004  sw          $zero, 0x4($v1)
    ctx->pc = 0x1abef0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 0));
label_1abef4:
    // 0x1abef4: 0x92440064  lbu         $a0, 0x64($s2)
    ctx->pc = 0x1abef4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 100)));
    // 0x1abef8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1abef8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1abefc: 0x1483000a  bne         $a0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x1ABEFCu;
    {
        const bool branch_taken_0x1abefc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1abefc) {
            ctx->pc = 0x1ABF28u;
            goto label_1abf28;
        }
    }
    ctx->pc = 0x1ABF04u;
    // 0x1abf04: 0x92430067  lbu         $v1, 0x67($s2)
    ctx->pc = 0x1abf04u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 103)));
    // 0x1abf08: 0x3182a  slt         $v1, $zero, $v1
    ctx->pc = 0x1abf08u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1abf0c: 0x1460000f  bnez        $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x1ABF0Cu;
    {
        const bool branch_taken_0x1abf0c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1ABF10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ABF0Cu;
        // 0x1abf10: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1abf0c) {
            ctx->pc = 0x1ABF4Cu;
            goto label_1abf4c;
        }
    }
    ctx->pc = 0x1ABF14u;
    // 0x1abf14: 0x0  nop
    ctx->pc = 0x1abf14u;
    // NOP
label_1abf18:
    // 0x1abf18: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1abf18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1abf1c: 0xa2430010  sb          $v1, 0x10($s2)
    ctx->pc = 0x1abf1cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 16), (uint8_t)GPR_U32(ctx, 3));
    // 0x1abf20: 0xa2400064  sb          $zero, 0x64($s2)
    ctx->pc = 0x1abf20u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 100), (uint8_t)GPR_U32(ctx, 0));
    // 0x1abf24: 0x0  nop
    ctx->pc = 0x1abf24u;
    // NOP
label_1abf28:
    // 0x1abf28: 0xa2400065  sb          $zero, 0x65($s2)
    ctx->pc = 0x1abf28u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 101), (uint8_t)GPR_U32(ctx, 0));
    // 0x1abf2c: 0x92440066  lbu         $a0, 0x66($s2)
    ctx->pc = 0x1abf2cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 102)));
    // 0x1abf30: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1abf30u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1abf34: 0x2a030004  slti        $v1, $s0, 0x4
    ctx->pc = 0x1abf34u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1abf38: 0xa3849bf0  sb          $a0, -0x6410($gp)
    ctx->pc = 0x1abf38u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294941680), (uint8_t)GPR_U32(ctx, 4));
    // 0x1abf3c: 0x1460ffed  bnez        $v1, . + 4 + (-0x13 << 2)
    ctx->pc = 0x1ABF3Cu;
    {
        const bool branch_taken_0x1abf3c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1ABF40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ABF3Cu;
        // 0x1abf40: 0x26520080  addiu       $s2, $s2, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1abf3c) {
            ctx->pc = 0x1ABEF4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1abef4;
        }
    }
    ctx->pc = 0x1ABF44u;
    // 0x1abf44: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x1ABF44u;
    {
        const bool branch_taken_0x1abf44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1abf44) {
            ctx->pc = 0x1ABF78u;
            goto label_1abf78;
        }
    }
    ctx->pc = 0x1ABF4Cu;
label_1abf4c:
    // 0x1abf4c: 0x240882d  daddu       $s1, $s2, $zero
    ctx->pc = 0x1abf4cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1abf50:
    // 0x1abf50: 0xc05eb2c  jal         func_17ACB0
    ctx->pc = 0x1ABF50u;
    SET_GPR_U32(ctx, 31, 0x1ABF58u);
    ctx->pc = 0x1ABF54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ABF50u;
    // 0x1abf54: 0x9624006a  lhu         $a0, 0x6A($s1) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 106)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17ACB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17ACB0u, 0x1ABF50u, 0x1ABF58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ABF58u;
label_1abf58:
    // 0x1abf58: 0x92430067  lbu         $v1, 0x67($s2)
    ctx->pc = 0x1abf58u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 103)));
    // 0x1abf5c: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x1abf5cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x1abf60: 0x263182a  slt         $v1, $s3, $v1
    ctx->pc = 0x1abf60u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1abf64: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1ABF64u;
    {
        const bool branch_taken_0x1abf64 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1ABF68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ABF64u;
        // 0x1abf68: 0x26310002  addiu       $s1, $s1, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1abf64) {
            ctx->pc = 0x1ABF50u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1abf50;
        }
    }
    ctx->pc = 0x1ABF6Cu;
    // 0x1abf6c: 0x1000ffea  b           . + 4 + (-0x16 << 2)
    ctx->pc = 0x1ABF6Cu;
    {
        const bool branch_taken_0x1abf6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1abf6c) {
            ctx->pc = 0x1ABF18u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1abf18;
        }
    }
    ctx->pc = 0x1ABF74u;
    // 0x1abf74: 0x0  nop
    ctx->pc = 0x1abf74u;
    // NOP
label_1abf78:
    // 0x1abf78: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1abf78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1abf7c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1abf7cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1abf80: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1abf80u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1abf84: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1abf84u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1abf88: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1abf88u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1abf8c: 0x3e00008  jr          $ra
    ctx->pc = 0x1ABF8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1ABF90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ABF8Cu;
        // 0x1abf90: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1ABF8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1ABF94u;
    // 0x1abf94: 0x0  nop
    ctx->pc = 0x1abf94u;
    // NOP
    // 0x1abf98: 0x0  nop
    ctx->pc = 0x1abf98u;
    // NOP
    // 0x1abf9c: 0x0  nop
    ctx->pc = 0x1abf9cu;
    // NOP
    ctx->pc = 0x1abfa0u;
}
