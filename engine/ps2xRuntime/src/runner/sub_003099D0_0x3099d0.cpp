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

// Function: sub_003099D0
// Address: 0x3099d0 - 0x309aa0
void sub_003099D0_0x3099d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003099D0_0x3099d0");
#endif

    switch (ctx->pc) {
        case 0x3099e4u: goto label_3099e4;
        case 0x309a00u: goto label_309a00;
        case 0x309a08u: goto label_309a08;
        case 0x309a28u: goto label_309a28;
        case 0x309a50u: goto label_309a50;
        case 0x309a88u: goto label_309a88;
        default: break;
    }

    ctx->pc = 0x3099d0u;

    // 0x3099d0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3099d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3099d4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x3099d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x3099d8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x3099d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x3099dc: 0xc0a1df8  jal         func_2877E0
    ctx->pc = 0x3099DCu;
    SET_GPR_U32(ctx, 31, 0x3099E4u);
    ctx->pc = 0x3099E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3099DCu;
    // 0x3099e0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2877E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2877E0u, 0x3099DCu, 0x3099E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3099E4u;
label_3099e4:
    // 0x3099e4: 0x304900ff  andi        $t1, $v0, 0xFF
    ctx->pc = 0x3099e4u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x3099e8: 0x3c0b0057  lui         $t3, 0x57
    ctx->pc = 0x3099e8u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)87 << 16));
    // 0x3099ec: 0x702d  daddu       $t6, $zero, $zero
    ctx->pc = 0x3099ecu;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3099f0: 0x256b1490  addiu       $t3, $t3, 0x1490
    ctx->pc = 0x3099f0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 5264));
    // 0x3099f4: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x3099f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x3099f8: 0x24070003  addiu       $a3, $zero, 0x3
    ctx->pc = 0x3099f8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x3099fc: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x3099fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_309a00:
    // 0x309a00: 0x682d  daddu       $t5, $zero, $zero
    ctx->pc = 0x309a00u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x309a04: 0x200502d  daddu       $t2, $s0, $zero
    ctx->pc = 0x309a04u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_309a08:
    // 0x309a08: 0x1a9082a  slt         $at, $t5, $t1
    ctx->pc = 0x309a08u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 13) < (int64_t)GPR_S64(ctx, 9)) ? 1 : 0);
    // 0x309a0c: 0x1020001c  beqz        $at, . + 4 + (0x1C << 2)
    ctx->pc = 0x309A0Cu;
    {
        const bool branch_taken_0x309a0c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x309A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309A0Cu;
        // 0x309a10: 0x254800c4  addiu       $t0, $t2, 0xC4 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 10), 196));
        ctx->in_delay_slot = false;
        if (branch_taken_0x309a0c) {
            ctx->pc = 0x309A80u;
            goto label_309a80;
        }
    }
    ctx->pc = 0x309A14u;
    // 0x309a14: 0x16d2021  addu        $a0, $t3, $t5
    ctx->pc = 0x309a14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 13)));
    // 0x309a18: 0xad070014  sw          $a3, 0x14($t0)
    ctx->pc = 0x309a18u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 20), GPR_U32(ctx, 7));
    // 0x309a1c: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x309a1cu;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x309a20: 0x24860007  addiu       $a2, $a0, 0x7
    ctx->pc = 0x309a20u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 7));
    // 0x309a24: 0x0  nop
    ctx->pc = 0x309a24u;
    // NOP
label_309a28:
    // 0x309a28: 0x16c2021  addu        $a0, $t3, $t4
    ctx->pc = 0x309a28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 12)));
    // 0x309a2c: 0x90850047  lbu         $a1, 0x47($a0)
    ctx->pc = 0x309a2cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 71)));
    // 0x309a30: 0x90c40000  lbu         $a0, 0x0($a2)
    ctx->pc = 0x309a30u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x309a34: 0x50a40002  beql        $a1, $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x309A34u;
    {
        const bool branch_taken_0x309a34 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        if (branch_taken_0x309a34) {
            ctx->pc = 0x309A38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x309A34u;
            // 0x309a38: 0xad030014  sw          $v1, 0x14($t0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 8), 20), GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x309A40u;
            goto label_309a40;
        }
    }
    ctx->pc = 0x309A3Cu;
    // 0x309a3c: 0x0  nop
    ctx->pc = 0x309a3cu;
    // NOP
label_309a40:
    // 0x309a40: 0x258c0001  addiu       $t4, $t4, 0x1
    ctx->pc = 0x309a40u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
    // 0x309a44: 0x2984000b  slti        $a0, $t4, 0xB
    ctx->pc = 0x309a44u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 12) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x309a48: 0x1480fff7  bnez        $a0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x309A48u;
    {
        const bool branch_taken_0x309a48 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x309a48) {
            ctx->pc = 0x309A28u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_309a28;
        }
    }
    ctx->pc = 0x309A50u;
label_309a50:
    // 0x309a50: 0x25ad0001  addiu       $t5, $t5, 0x1
    ctx->pc = 0x309a50u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
    // 0x309a54: 0x29a40020  slti        $a0, $t5, 0x20
    ctx->pc = 0x309a54u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 13) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x309a58: 0x1480ffeb  bnez        $a0, . + 4 + (-0x15 << 2)
    ctx->pc = 0x309A58u;
    {
        const bool branch_taken_0x309a58 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x309A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309A58u;
        // 0x309a5c: 0x254a0020  addiu       $t2, $t2, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x309a58) {
            ctx->pc = 0x309A08u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_309a08;
        }
    }
    ctx->pc = 0x309A60u;
    // 0x309a60: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x309a60u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
    // 0x309a64: 0x26100400  addiu       $s0, $s0, 0x400
    ctx->pc = 0x309a64u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1024));
    // 0x309a68: 0x29c40002  slti        $a0, $t6, 0x2
    ctx->pc = 0x309a68u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 14) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x309a6c: 0x1480ffe4  bnez        $a0, . + 4 + (-0x1C << 2)
    ctx->pc = 0x309A6Cu;
    {
        const bool branch_taken_0x309a6c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x309A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309A6Cu;
        // 0x309a70: 0x256b008b  addiu       $t3, $t3, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 139));
        ctx->in_delay_slot = false;
        if (branch_taken_0x309a6c) {
            ctx->pc = 0x309A00u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_309a00;
        }
    }
    ctx->pc = 0x309A74u;
    // 0x309a74: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x309A74u;
    {
        const bool branch_taken_0x309a74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x309A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309A74u;
        // 0x309a78: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x309a74) {
            ctx->pc = 0x309A88u;
            goto label_309a88;
        }
    }
    ctx->pc = 0x309A7Cu;
    // 0x309a7c: 0x0  nop
    ctx->pc = 0x309a7cu;
    // NOP
label_309a80:
    // 0x309a80: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x309A80u;
    {
        const bool branch_taken_0x309a80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x309A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309A80u;
        // 0x309a84: 0xad020014  sw          $v0, 0x14($t0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 8), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x309a80) {
            ctx->pc = 0x309A50u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_309a50;
        }
    }
    ctx->pc = 0x309A88u;
label_309a88:
    // 0x309a88: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x309a88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x309a8c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x309a8cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x309a90: 0x3e00008  jr          $ra
    ctx->pc = 0x309A90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x309A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309A90u;
        // 0x309a94: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x309A90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x309A98u;
    // 0x309a98: 0x0  nop
    ctx->pc = 0x309a98u;
    // NOP
    // 0x309a9c: 0x0  nop
    ctx->pc = 0x309a9cu;
    // NOP
    ctx->pc = 0x309aa0u;
}
