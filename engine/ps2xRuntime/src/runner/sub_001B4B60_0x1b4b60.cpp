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

// Function: sub_001B4B60
// Address: 0x1b4b60 - 0x1b4c60
void sub_001B4B60_0x1b4b60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B4B60_0x1b4b60");
#endif

    switch (ctx->pc) {
        case 0x1b4b84u: goto label_1b4b84;
        case 0x1b4bc8u: goto label_1b4bc8;
        case 0x1b4bd0u: goto label_1b4bd0;
        case 0x1b4bd8u: goto label_1b4bd8;
        case 0x1b4be0u: goto label_1b4be0;
        case 0x1b4be8u: goto label_1b4be8;
        case 0x1b4bf0u: goto label_1b4bf0;
        case 0x1b4bf8u: goto label_1b4bf8;
        case 0x1b4c00u: goto label_1b4c00;
        case 0x1b4c08u: goto label_1b4c08;
        case 0x1b4c10u: goto label_1b4c10;
        case 0x1b4c18u: goto label_1b4c18;
        case 0x1b4c20u: goto label_1b4c20;
        case 0x1b4c28u: goto label_1b4c28;
        default: break;
    }

    ctx->pc = 0x1b4b60u;

    // 0x1b4b60: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1b4b60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1b4b64: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1b4b64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b4b68: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1b4b68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1b4b6c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1b4b6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1b4b70: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1b4b70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1b4b74: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1b4b74u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b4b78: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1b4b78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1b4b7c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1b4b7cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b4b80: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1b4b80u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1b4b84:
    // 0x1b4b84: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1b4b84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b4b88: 0x1443002d  bne         $v0, $v1, . + 4 + (0x2D << 2)
    ctx->pc = 0x1B4B88u;
    {
        const bool branch_taken_0x1b4b88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1b4b88) {
            ctx->pc = 0x1B4C40u;
            goto label_1b4c40;
        }
    }
    ctx->pc = 0x1B4B90u;
    // 0x1b4b90: 0x232082a  slt         $at, $s1, $s2
    ctx->pc = 0x1b4b90u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x1b4b94: 0x1020002a  beqz        $at, . + 4 + (0x2A << 2)
    ctx->pc = 0x1B4B94u;
    {
        const bool branch_taken_0x1b4b94 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b4b94) {
            ctx->pc = 0x1B4C40u;
            goto label_1b4c40;
        }
    }
    ctx->pc = 0x1B4B9Cu;
    // 0x1b4b9c: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x1b4b9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1b4ba0: 0x2c610006  sltiu       $at, $v1, 0x6
    ctx->pc = 0x1b4ba0u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x1b4ba4: 0x10200022  beqz        $at, . + 4 + (0x22 << 2)
    ctx->pc = 0x1B4BA4u;
    {
        const bool branch_taken_0x1b4ba4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B4BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4BA4u;
        // 0x1b4ba8: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b4ba4) {
            ctx->pc = 0x1B4C30u;
            goto label_1b4c30;
        }
    }
    ctx->pc = 0x1B4BACu;
    // 0x1b4bac: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x1b4bacu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
    // 0x1b4bb0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1b4bb0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1b4bb4: 0x24a53b30  addiu       $a1, $a1, 0x3B30
    ctx->pc = 0x1b4bb4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 15152));
    // 0x1b4bb8: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x1b4bb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1b4bbc: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1b4bbcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1b4bc0: 0x600008  jr          $v1
    ctx->pc = 0x1B4BC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1B4BC8u: goto label_1b4bc8;
            case 0x1B4BD8u: goto label_1b4bd8;
            case 0x1B4BE8u: goto label_1b4be8;
            case 0x1B4BF8u: goto label_1b4bf8;
            case 0x1B4C10u: goto label_1b4c10;
            case 0x1B4C20u: goto label_1b4c20;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B4BC0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1B4BC8u;
label_1b4bc8:
    // 0x1b4bc8: 0xc074e08  jal         func_1D3820
    ctx->pc = 0x1B4BC8u;
    SET_GPR_U32(ctx, 31, 0x1B4BD0u);
    ctx->pc = 0x1D3820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3820u, 0x1B4BC8u, 0x1B4BD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4BD0u;
label_1b4bd0:
    // 0x1b4bd0: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x1B4BD0u;
    {
        const bool branch_taken_0x1b4bd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b4bd0) {
            ctx->pc = 0x1B4C30u;
            goto label_1b4c30;
        }
    }
    ctx->pc = 0x1B4BD8u;
label_1b4bd8:
    // 0x1b4bd8: 0xc05eb4c  jal         func_17AD30
    ctx->pc = 0x1B4BD8u;
    SET_GPR_U32(ctx, 31, 0x1B4BE0u);
    ctx->pc = 0x17AD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17AD30u, 0x1B4BD8u, 0x1B4BE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4BE0u;
label_1b4be0:
    // 0x1b4be0: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x1B4BE0u;
    {
        const bool branch_taken_0x1b4be0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b4be0) {
            ctx->pc = 0x1B4C30u;
            goto label_1b4c30;
        }
    }
    ctx->pc = 0x1B4BE8u;
label_1b4be8:
    // 0x1b4be8: 0xc0741f8  jal         func_1D07E0
    ctx->pc = 0x1B4BE8u;
    SET_GPR_U32(ctx, 31, 0x1B4BF0u);
    ctx->pc = 0x1D07E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D07E0u, 0x1B4BE8u, 0x1B4BF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4BF0u;
label_1b4bf0:
    // 0x1b4bf0: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x1B4BF0u;
    {
        const bool branch_taken_0x1b4bf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b4bf0) {
            ctx->pc = 0x1B4C30u;
            goto label_1b4c30;
        }
    }
    ctx->pc = 0x1B4BF8u;
label_1b4bf8:
    // 0x1b4bf8: 0xc0856bc  jal         func_215AF0
    ctx->pc = 0x1B4BF8u;
    SET_GPR_U32(ctx, 31, 0x1B4C00u);
    ctx->pc = 0x215AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x215AF0u, 0x1B4BF8u, 0x1B4C00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4C00u;
label_1b4c00:
    // 0x1b4c00: 0xc0799ec  jal         func_1E67B0
    ctx->pc = 0x1B4C00u;
    SET_GPR_U32(ctx, 31, 0x1B4C08u);
    ctx->pc = 0x1B4C04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B4C00u;
    // 0x1b4c04: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E67B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E67B0u, 0x1B4C00u, 0x1B4C08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4C08u;
label_1b4c08:
    // 0x1b4c08: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1B4C08u;
    {
        const bool branch_taken_0x1b4c08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B4C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4C08u;
        // 0x1b4c0c: 0x2102b  sltu        $v0, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b4c08) {
            ctx->pc = 0x1B4C30u;
            goto label_1b4c30;
        }
    }
    ctx->pc = 0x1B4C10u;
label_1b4c10:
    // 0x1b4c10: 0xc072f9c  jal         func_1CBE70
    ctx->pc = 0x1B4C10u;
    SET_GPR_U32(ctx, 31, 0x1B4C18u);
    ctx->pc = 0x1CBE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CBE70u, 0x1B4C10u, 0x1B4C18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4C18u;
label_1b4c18:
    // 0x1b4c18: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1B4C18u;
    {
        const bool branch_taken_0x1b4c18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B4C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4C18u;
        // 0x1b4c1c: 0x2102b  sltu        $v0, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b4c18) {
            ctx->pc = 0x1B4C30u;
            goto label_1b4c30;
        }
    }
    ctx->pc = 0x1B4C20u;
label_1b4c20:
    // 0x1b4c20: 0xc07b8ec  jal         func_1EE3B0
    ctx->pc = 0x1B4C20u;
    SET_GPR_U32(ctx, 31, 0x1B4C28u);
    ctx->pc = 0x1EE3B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE3B0u, 0x1B4C20u, 0x1B4C28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4C28u;
label_1b4c28:
    // 0x1b4c28: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x1b4c28u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1b4c2c: 0x0  nop
    ctx->pc = 0x1b4c2cu;
    // NOP
label_1b4c30:
    // 0x1b4c30: 0x2610000c  addiu       $s0, $s0, 0xC
    ctx->pc = 0x1b4c30u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x1b4c34: 0x1000ffd3  b           . + 4 + (-0x2D << 2)
    ctx->pc = 0x1B4C34u;
    {
        const bool branch_taken_0x1b4c34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B4C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4C34u;
        // 0x1b4c38: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b4c34) {
            ctx->pc = 0x1B4B84u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b4b84;
        }
    }
    ctx->pc = 0x1B4C3Cu;
    // 0x1b4c3c: 0x0  nop
    ctx->pc = 0x1b4c3cu;
    // NOP
label_1b4c40:
    // 0x1b4c40: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1b4c40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1b4c44: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1b4c44u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1b4c48: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1b4c48u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b4c4c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1b4c4cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b4c50: 0x3e00008  jr          $ra
    ctx->pc = 0x1B4C50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B4C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4C50u;
        // 0x1b4c54: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B4C50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B4C58u;
    // 0x1b4c58: 0x0  nop
    ctx->pc = 0x1b4c58u;
    // NOP
    // 0x1b4c5c: 0x0  nop
    ctx->pc = 0x1b4c5cu;
    // NOP
    ctx->pc = 0x1b4c60u;
}
