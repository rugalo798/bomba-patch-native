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

// Function: sub_001B5E40
// Address: 0x1b5e40 - 0x1b5fc0
void sub_001B5E40_0x1b5e40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B5E40_0x1b5e40");
#endif

    switch (ctx->pc) {
        case 0x1b5e50u: goto label_1b5e50;
        case 0x1b5e5cu: goto label_1b5e5c;
        case 0x1b5e88u: goto label_1b5e88;
        case 0x1b5e90u: goto label_1b5e90;
        case 0x1b5e98u: goto label_1b5e98;
        case 0x1b5ea0u: goto label_1b5ea0;
        case 0x1b5ec0u: goto label_1b5ec0;
        case 0x1b5ef0u: goto label_1b5ef0;
        case 0x1b5f08u: goto label_1b5f08;
        case 0x1b5f18u: goto label_1b5f18;
        case 0x1b5f38u: goto label_1b5f38;
        case 0x1b5f48u: goto label_1b5f48;
        case 0x1b5f4cu: goto label_1b5f4c;
        case 0x1b5f54u: goto label_1b5f54;
        case 0x1b5f74u: goto label_1b5f74;
        case 0x1b5f7cu: goto label_1b5f7c;
        case 0x1b5f84u: goto label_1b5f84;
        case 0x1b5f8cu: goto label_1b5f8c;
        default: break;
    }

    ctx->pc = 0x1b5e40u;

    // 0x1b5e40: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1b5e40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1b5e44: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1b5e44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1b5e48: 0xc06d9d4  jal         func_1B6750
    ctx->pc = 0x1B5E48u;
    SET_GPR_U32(ctx, 31, 0x1B5E50u);
    ctx->pc = 0x1B5E4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B5E48u;
    // 0x1b5e4c: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B6750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6750u, 0x1B5E48u, 0x1B5E50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5E50u;
label_1b5e50:
    // 0x1b5e50: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1b5e50u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b5e54: 0xc06d9e4  jal         func_1B6790
    ctx->pc = 0x1B5E54u;
    SET_GPR_U32(ctx, 31, 0x1B5E5Cu);
    ctx->pc = 0x1B5E58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B5E54u;
    // 0x1b5e58: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B6790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6790u, 0x1B5E54u, 0x1B5E5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5E5Cu;
label_1b5e5c:
    // 0x1b5e5c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1b5e5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1b5e60: 0x5043000d  beql        $v0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x1B5E60u;
    {
        const bool branch_taken_0x1b5e60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1b5e60) {
            ctx->pc = 0x1B5E64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B5E60u;
            // 0x1b5e64: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B5E98u;
            goto label_1b5e98;
        }
    }
    ctx->pc = 0x1B5E68u;
    // 0x1b5e68: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x1b5e68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1b5e6c: 0x50430006  beql        $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1B5E6Cu;
    {
        const bool branch_taken_0x1b5e6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1b5e6c) {
            ctx->pc = 0x1B5E70u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B5E6Cu;
            // 0x1b5e70: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B5E88u;
            goto label_1b5e88;
        }
    }
    ctx->pc = 0x1B5E74u;
    // 0x1b5e74: 0x5040000a  beql        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x1B5E74u;
    {
        const bool branch_taken_0x1b5e74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b5e74) {
            ctx->pc = 0x1B5E78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B5E74u;
            // 0x1b5e78: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B5EA0u;
            goto label_1b5ea0;
        }
    }
    ctx->pc = 0x1B5E7Cu;
    // 0x1b5e7c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1b5e7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b5e80: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1B5E80u;
    {
        const bool branch_taken_0x1b5e80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B5E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5E80u;
        // 0x1b5e84: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b5e80) {
            ctx->pc = 0x1B5EA0u;
            goto label_1b5ea0;
        }
    }
    ctx->pc = 0x1B5E88u;
label_1b5e88:
    // 0x1b5e88: 0xc06d87c  jal         func_1B61F0
    ctx->pc = 0x1B5E88u;
    SET_GPR_U32(ctx, 31, 0x1B5E90u);
    ctx->pc = 0x1B5E8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B5E88u;
    // 0x1b5e8c: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B61F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B61F0u, 0x1B5E88u, 0x1B5E90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5E90u;
label_1b5e90:
    // 0x1b5e90: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1B5E90u;
    {
        const bool branch_taken_0x1b5e90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B5E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5E90u;
        // 0x1b5e94: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b5e90) {
            ctx->pc = 0x1B5EA4u;
            goto label_1b5ea4;
        }
    }
    ctx->pc = 0x1B5E98u;
label_1b5e98:
    // 0x1b5e98: 0xc06d87c  jal         func_1B61F0
    ctx->pc = 0x1B5E98u;
    SET_GPR_U32(ctx, 31, 0x1B5EA0u);
    ctx->pc = 0x1B5E9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B5E98u;
    // 0x1b5e9c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B61F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B61F0u, 0x1B5E98u, 0x1B5EA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5EA0u;
label_1b5ea0:
    // 0x1b5ea0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1b5ea0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1b5ea4:
    // 0x1b5ea4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1b5ea4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b5ea8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1b5ea8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b5eac: 0x3e00008  jr          $ra
    ctx->pc = 0x1B5EACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B5EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5EACu;
        // 0x1b5eb0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B5EACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B5EB4u;
    // 0x1b5eb4: 0x0  nop
    ctx->pc = 0x1b5eb4u;
    // NOP
    // 0x1b5eb8: 0x0  nop
    ctx->pc = 0x1b5eb8u;
    // NOP
    // 0x1b5ebc: 0x0  nop
    ctx->pc = 0x1b5ebcu;
    // NOP
label_1b5ec0:
    // 0x1b5ec0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x1b5ec0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x1b5ec4: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x1b5ec4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1b5ec8: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x1b5ec8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x1b5ecc: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1b5eccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1b5ed0: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1b5ed0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1b5ed4: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x1b5ed4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b5ed8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1b5ed8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1b5edc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1b5edcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b5ee0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1b5ee0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1b5ee4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1b5ee4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1b5ee8: 0xc053d10  jal         func_14F440
    ctx->pc = 0x1B5EE8u;
    SET_GPR_U32(ctx, 31, 0x1B5EF0u);
    ctx->pc = 0x1B5EECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B5EE8u;
    // 0x1b5eec: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F440u, 0x1B5EE8u, 0x1B5EF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5EF0u;
label_1b5ef0:
    // 0x1b5ef0: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x1b5ef0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b5ef4: 0x12800026  beqz        $s4, . + 4 + (0x26 << 2)
    ctx->pc = 0x1B5EF4u;
    {
        const bool branch_taken_0x1b5ef4 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b5ef4) {
            ctx->pc = 0x1B5F90u;
            goto label_1b5f90;
        }
    }
    ctx->pc = 0x1B5EFCu;
    // 0x1b5efc: 0x152880  sll         $a1, $s5, 2
    ctx->pc = 0x1b5efcu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 21), 2));
    // 0x1b5f00: 0xc053d10  jal         func_14F440
    ctx->pc = 0x1B5F00u;
    SET_GPR_U32(ctx, 31, 0x1B5F08u);
    ctx->pc = 0x1B5F04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B5F00u;
    // 0x1b5f04: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F440u, 0x1B5F00u, 0x1B5F08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5F08u;
label_1b5f08:
    // 0x1b5f08: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x1b5f08u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b5f0c: 0x152840  sll         $a1, $s5, 1
    ctx->pc = 0x1b5f0cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 21), 1));
    // 0x1b5f10: 0xc053d10  jal         func_14F440
    ctx->pc = 0x1B5F10u;
    SET_GPR_U32(ctx, 31, 0x1B5F18u);
    ctx->pc = 0x1B5F14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B5F10u;
    // 0x1b5f14: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F440u, 0x1B5F10u, 0x1B5F18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5F18u;
label_1b5f18:
    // 0x1b5f18: 0x12600016  beqz        $s3, . + 4 + (0x16 << 2)
    ctx->pc = 0x1B5F18u;
    {
        const bool branch_taken_0x1b5f18 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B5F1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5F18u;
        // 0x1b5f1c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b5f18) {
            ctx->pc = 0x1B5F74u;
            goto label_1b5f74;
        }
    }
    ctx->pc = 0x1B5F20u;
    // 0x1b5f20: 0x12400014  beqz        $s2, . + 4 + (0x14 << 2)
    ctx->pc = 0x1B5F20u;
    {
        const bool branch_taken_0x1b5f20 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b5f20) {
            ctx->pc = 0x1B5F74u;
            goto label_1b5f74;
        }
    }
    ctx->pc = 0x1B5F28u;
    // 0x1b5f28: 0x15102a  slt         $v0, $zero, $s5
    ctx->pc = 0x1b5f28u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 21)) ? 1 : 0);
    // 0x1b5f2c: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1B5F2Cu;
    {
        const bool branch_taken_0x1b5f2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B5F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5F2Cu;
        // 0x1b5f30: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b5f2c) {
            ctx->pc = 0x1B5F48u;
            goto label_1b5f48;
        }
    }
    ctx->pc = 0x1B5F34u;
    // 0x1b5f34: 0xae930004  sw          $s3, 0x4($s4)
    ctx->pc = 0x1b5f34u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 19));
label_1b5f38:
    // 0x1b5f38: 0xae920008  sw          $s2, 0x8($s4)
    ctx->pc = 0x1b5f38u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 8), GPR_U32(ctx, 18));
    // 0x1b5f3c: 0xae80000c  sw          $zero, 0xC($s4)
    ctx->pc = 0x1b5f3cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 12), GPR_U32(ctx, 0));
    // 0x1b5f40: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x1B5F40u;
    {
        const bool branch_taken_0x1b5f40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B5F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5F40u;
        // 0x1b5f44: 0xae950000  sw          $s5, 0x0($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b5f40) {
            ctx->pc = 0x1B5F90u;
            goto label_1b5f90;
        }
    }
    ctx->pc = 0x1B5F48u;
label_1b5f48:
    // 0x1b5f48: 0x260802d  daddu       $s0, $s3, $zero
    ctx->pc = 0x1b5f48u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_1b5f4c:
    // 0x1b5f4c: 0xc06dbe0  jal         func_1B6F80
    ctx->pc = 0x1B5F4Cu;
    SET_GPR_U32(ctx, 31, 0x1B5F54u);
    ctx->pc = 0x1B6F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6F80u, 0x1B5F4Cu, 0x1B5F54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5F54u;
label_1b5f54:
    // 0x1b5f54: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x1b5f54u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x1b5f58: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1b5f58u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1b5f5c: 0x235102a  slt         $v0, $s1, $s5
    ctx->pc = 0x1b5f5cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 21)) ? 1 : 0);
    // 0x1b5f60: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x1b5f60u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x1b5f64: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1B5F64u;
    {
        const bool branch_taken_0x1b5f64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b5f64) {
            ctx->pc = 0x1B5F4Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b5f4c;
        }
    }
    ctx->pc = 0x1B5F6Cu;
    // 0x1b5f6c: 0x1000fff2  b           . + 4 + (-0xE << 2)
    ctx->pc = 0x1B5F6Cu;
    {
        const bool branch_taken_0x1b5f6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B5F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5F6Cu;
        // 0x1b5f70: 0xae930004  sw          $s3, 0x4($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b5f6c) {
            ctx->pc = 0x1B5F38u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b5f38;
        }
    }
    ctx->pc = 0x1B5F74u;
label_1b5f74:
    // 0x1b5f74: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1B5F74u;
    SET_GPR_U32(ctx, 31, 0x1B5F7Cu);
    ctx->pc = 0x1B5F78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B5F74u;
    // 0x1b5f78: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1B5F74u, 0x1B5F7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5F7Cu;
label_1b5f7c:
    // 0x1b5f7c: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1B5F7Cu;
    SET_GPR_U32(ctx, 31, 0x1B5F84u);
    ctx->pc = 0x1B5F80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B5F7Cu;
    // 0x1b5f80: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1B5F7Cu, 0x1B5F84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5F84u;
label_1b5f84:
    // 0x1b5f84: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1B5F84u;
    SET_GPR_U32(ctx, 31, 0x1B5F8Cu);
    ctx->pc = 0x1B5F88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B5F84u;
    // 0x1b5f88: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1B5F84u, 0x1B5F8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5F8Cu;
label_1b5f8c:
    // 0x1b5f8c: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x1b5f8cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1b5f90:
    // 0x1b5f90: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x1b5f90u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b5f94: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x1b5f94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1b5f98: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1b5f98u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1b5f9c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1b5f9cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1b5fa0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1b5fa0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1b5fa4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1b5fa4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1b5fa8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1b5fa8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b5fac: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1b5facu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b5fb0: 0x3e00008  jr          $ra
    ctx->pc = 0x1B5FB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B5FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5FB0u;
        // 0x1b5fb4: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B5FB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B5FB8u;
    // 0x1b5fb8: 0x0  nop
    ctx->pc = 0x1b5fb8u;
    // NOP
    // 0x1b5fbc: 0x0  nop
    ctx->pc = 0x1b5fbcu;
    // NOP
    ctx->pc = 0x1b5fc0u;
}
