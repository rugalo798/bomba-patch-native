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

// Function: sub_001B5B80
// Address: 0x1b5b80 - 0x1b5c60
void sub_001B5B80_0x1b5b80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B5B80_0x1b5b80");
#endif

    switch (ctx->pc) {
        case 0x1b5bb4u: goto label_1b5bb4;
        case 0x1b5bbcu: goto label_1b5bbc;
        case 0x1b5bccu: goto label_1b5bcc;
        case 0x1b5c0cu: goto label_1b5c0c;
        case 0x1b5c14u: goto label_1b5c14;
        case 0x1b5c1cu: goto label_1b5c1c;
        case 0x1b5c24u: goto label_1b5c24;
        case 0x1b5c2cu: goto label_1b5c2c;
        case 0x1b5c34u: goto label_1b5c34;
        case 0x1b5c3cu: goto label_1b5c3c;
        default: break;
    }

    ctx->pc = 0x1b5b80u;

    // 0x1b5b80: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1b5b80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1b5b84: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1b5b84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x1b5b88: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1b5b88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1b5b8c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1b5b8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1b5b90: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x1b5b90u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b5b94: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1b5b94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1b5b98: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1b5b98u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b5b9c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1b5b9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1b5ba0: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x1b5ba0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b5ba4: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x1b5ba4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1b5ba8: 0x242102a  slt         $v0, $s2, $v0
    ctx->pc = 0x1b5ba8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1b5bac: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B5BACu;
    {
        const bool branch_taken_0x1b5bac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B5BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5BACu;
        // 0x1b5bb0: 0x2410ffff  addiu       $s0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b5bac) {
            ctx->pc = 0x1B5BBCu;
            goto label_1b5bbc;
        }
    }
    ctx->pc = 0x1B5BB4u;
label_1b5bb4:
    // 0x1b5bb4: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x1B5BB4u;
    {
        const bool branch_taken_0x1b5bb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B5BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5BB4u;
        // 0x1b5bb8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b5bb4) {
            ctx->pc = 0x1B5C3Cu;
            goto label_1b5c3c;
        }
    }
    ctx->pc = 0x1B5BBCu;
label_1b5bbc:
    // 0x1b5bbc: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x1b5bbcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b5bc0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1b5bc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b5bc4: 0xc06d8b8  jal         func_1B62E0
    ctx->pc = 0x1B5BC4u;
    SET_GPR_U32(ctx, 31, 0x1B5BCCu);
    ctx->pc = 0x1B5BC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B5BC4u;
    // 0x1b5bc8: 0x100302d  daddu       $a2, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B62E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B62E0u, 0x1B5BC4u, 0x1B5BCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5BCCu;
label_1b5bcc:
    // 0x1b5bcc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1b5bccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b5bd0: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x1b5bd0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1b5bd4: 0x1205fff7  beq         $s0, $a1, . + 4 + (-0x9 << 2)
    ctx->pc = 0x1B5BD4u;
    {
        const bool branch_taken_0x1b5bd4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 5));
        if (branch_taken_0x1b5bd4) {
            ctx->pc = 0x1B5BB4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b5bb4;
        }
    }
    ctx->pc = 0x1B5BDCu;
    // 0x1b5bdc: 0x8e620004  lw          $v0, 0x4($s3)
    ctx->pc = 0x1b5bdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x1b5be0: 0x121880  sll         $v1, $s2, 2
    ctx->pc = 0x1b5be0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x1b5be4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1b5be4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b5be8: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x1b5be8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1b5bec: 0x1080fff1  beqz        $a0, . + 4 + (-0xF << 2)
    ctx->pc = 0x1B5BECu;
    {
        const bool branch_taken_0x1b5bec = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b5bec) {
            ctx->pc = 0x1B5BB4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b5bb4;
        }
    }
    ctx->pc = 0x1B5BF4u;
    // 0x1b5bf4: 0x52250009  beql        $s1, $a1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1B5BF4u;
    {
        const bool branch_taken_0x1b5bf4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 5));
        if (branch_taken_0x1b5bf4) {
            ctx->pc = 0x1B5BF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B5BF4u;
            // 0x1b5bf8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B5C1Cu;
            goto label_1b5c1c;
        }
    }
    ctx->pc = 0x1B5BFCu;
    // 0x1b5bfc: 0x52200003  beql        $s1, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B5BFCu;
    {
        const bool branch_taken_0x1b5bfc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b5bfc) {
            ctx->pc = 0x1B5C00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B5BFCu;
            // 0x1b5c00: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B5C0Cu;
            goto label_1b5c0c;
        }
    }
    ctx->pc = 0x1B5C04u;
    // 0x1b5c04: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1B5C04u;
    {
        const bool branch_taken_0x1b5c04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B5C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5C04u;
        // 0x1b5c08: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b5c04) {
            ctx->pc = 0x1B5C2Cu;
            goto label_1b5c2c;
        }
    }
    ctx->pc = 0x1B5C0Cu;
label_1b5c0c:
    // 0x1b5c0c: 0xc06d854  jal         func_1B6150
    ctx->pc = 0x1B5C0Cu;
    SET_GPR_U32(ctx, 31, 0x1B5C14u);
    ctx->pc = 0x1B6150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6150u, 0x1B5C0Cu, 0x1B5C14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5C14u;
label_1b5c14:
    // 0x1b5c14: 0x1000ffe7  b           . + 4 + (-0x19 << 2)
    ctx->pc = 0x1B5C14u;
    {
        const bool branch_taken_0x1b5c14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b5c14) {
            ctx->pc = 0x1B5BB4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b5bb4;
        }
    }
    ctx->pc = 0x1B5C1Cu;
label_1b5c1c:
    // 0x1b5c1c: 0xc06d82c  jal         func_1B60B0
    ctx->pc = 0x1B5C1Cu;
    SET_GPR_U32(ctx, 31, 0x1B5C24u);
    ctx->pc = 0x1B60B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B60B0u, 0x1B5C1Cu, 0x1B5C24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5C24u;
label_1b5c24:
    // 0x1b5c24: 0x1000ffe3  b           . + 4 + (-0x1D << 2)
    ctx->pc = 0x1B5C24u;
    {
        const bool branch_taken_0x1b5c24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b5c24) {
            ctx->pc = 0x1B5BB4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b5bb4;
        }
    }
    ctx->pc = 0x1B5C2Cu;
label_1b5c2c:
    // 0x1b5c2c: 0xc06d7f0  jal         func_1B5FC0
    ctx->pc = 0x1B5C2Cu;
    SET_GPR_U32(ctx, 31, 0x1B5C34u);
    ctx->pc = 0x1B5C30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B5C2Cu;
    // 0x1b5c30: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B5FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B5FC0u, 0x1B5C2Cu, 0x1B5C34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5C34u;
label_1b5c34:
    // 0x1b5c34: 0x1000ffdf  b           . + 4 + (-0x21 << 2)
    ctx->pc = 0x1B5C34u;
    {
        const bool branch_taken_0x1b5c34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b5c34) {
            ctx->pc = 0x1B5BB4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b5bb4;
        }
    }
    ctx->pc = 0x1B5C3Cu;
label_1b5c3c:
    // 0x1b5c3c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1b5c3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1b5c40: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1b5c40u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1b5c44: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1b5c44u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1b5c48: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1b5c48u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b5c4c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1b5c4cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b5c50: 0x3e00008  jr          $ra
    ctx->pc = 0x1B5C50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B5C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5C50u;
        // 0x1b5c54: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B5C50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B5C58u;
    // 0x1b5c58: 0x0  nop
    ctx->pc = 0x1b5c58u;
    // NOP
    // 0x1b5c5c: 0x0  nop
    ctx->pc = 0x1b5c5cu;
    // NOP
    ctx->pc = 0x1b5c60u;
}
