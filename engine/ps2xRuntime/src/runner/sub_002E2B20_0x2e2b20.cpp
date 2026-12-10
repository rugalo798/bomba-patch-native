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

// Function: sub_002E2B20
// Address: 0x2e2b20 - 0x2e2c70
void sub_002E2B20_0x2e2b20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002E2B20_0x2e2b20");
#endif

    switch (ctx->pc) {
        case 0x2e2b50u: goto label_2e2b50;
        case 0x2e2b60u: goto label_2e2b60;
        case 0x2e2b68u: goto label_2e2b68;
        case 0x2e2b7cu: goto label_2e2b7c;
        case 0x2e2b88u: goto label_2e2b88;
        case 0x2e2c08u: goto label_2e2c08;
        case 0x2e2c18u: goto label_2e2c18;
        case 0x2e2c20u: goto label_2e2c20;
        case 0x2e2c34u: goto label_2e2c34;
        case 0x2e2c3cu: goto label_2e2c3c;
        case 0x2e2c50u: goto label_2e2c50;
        case 0x2e2c58u: goto label_2e2c58;
        default: break;
    }

    ctx->pc = 0x2e2b20u;

    // 0x2e2b20: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2e2b20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2e2b24: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2e2b24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2e2b28: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2e2b28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2e2b2c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2e2b2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2e2b30: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2e2b30u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e2b34: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2e2b34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2e2b38: 0x3250ffff  andi        $s0, $s2, 0xFFFF
    ctx->pc = 0x2e2b38u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
    // 0x2e2b3c: 0x2602fedb  addiu       $v0, $s0, -0x125
    ctx->pc = 0x2e2b3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967003));
    // 0x2e2b40: 0x2c410002  sltiu       $at, $v0, 0x2
    ctx->pc = 0x2e2b40u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x2e2b44: 0x54200006  bnel        $at, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x2E2B44u;
    {
        const bool branch_taken_0x2e2b44 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e2b44) {
            ctx->pc = 0x2E2B48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E2B44u;
            // 0x2e2b48: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E2B60u;
            goto label_2e2b60;
        }
    }
    ctx->pc = 0x2E2B4Cu;
    // 0x2e2b4c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2e2b4cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2e2b50:
    // 0x2e2b50: 0x5040000d  beql        $v0, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x2E2B50u;
    {
        const bool branch_taken_0x2e2b50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e2b50) {
            ctx->pc = 0x2E2B54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E2B50u;
            // 0x2e2b54: 0x2a020040  slti        $v0, $s0, 0x40 (Delay Slot)
            SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)64) ? 1 : 0);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E2B88u;
            goto label_2e2b88;
        }
    }
    ctx->pc = 0x2E2B58u;
    // 0x2e2b58: 0x10000040  b           . + 4 + (0x40 << 2)
    ctx->pc = 0x2E2B58u;
    {
        const bool branch_taken_0x2e2b58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E2B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2B58u;
        // 0x2e2b5c: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e2b58) {
            ctx->pc = 0x2E2C5Cu;
            goto label_2e2c5c;
        }
    }
    ctx->pc = 0x2E2B60u;
label_2e2b60:
    // 0x2e2b60: 0xc086dcc  jal         func_21B730
    ctx->pc = 0x2E2B60u;
    SET_GPR_U32(ctx, 31, 0x2E2B68u);
    ctx->pc = 0x21B730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B730u, 0x2E2B60u, 0x2E2B68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E2B68u;
label_2e2b68:
    // 0x2e2b68: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2e2b68u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e2b6c: 0x5220fff8  beql        $s1, $zero, . + 4 + (-0x8 << 2)
    ctx->pc = 0x2E2B6Cu;
    {
        const bool branch_taken_0x2e2b6c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e2b6c) {
            ctx->pc = 0x2E2B70u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E2B6Cu;
            // 0x2e2b70: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E2B50u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e2b50;
        }
    }
    ctx->pc = 0x2E2B74u;
    // 0x2e2b74: 0xc086d4c  jal         func_21B530
    ctx->pc = 0x2E2B74u;
    SET_GPR_U32(ctx, 31, 0x2E2B7Cu);
    ctx->pc = 0x2E2B78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E2B74u;
    // 0x2e2b78: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21B530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B530u, 0x2E2B74u, 0x2E2B7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E2B7Cu;
label_2e2b7c:
    // 0x2e2b7c: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2e2b7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2e2b80: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x2E2B80u;
    {
        const bool branch_taken_0x2e2b80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E2B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2B80u;
        // 0x2e2b84: 0x24420058  addiu       $v0, $v0, 0x58 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 88));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e2b80) {
            ctx->pc = 0x2E2B50u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e2b50;
        }
    }
    ctx->pc = 0x2E2B88u;
label_2e2b88:
    // 0x2e2b88: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2E2B88u;
    {
        const bool branch_taken_0x2e2b88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E2B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2B88u;
        // 0x2e2b8c: 0x2412ffff  addiu       $s2, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e2b88) {
            ctx->pc = 0x2E2BA0u;
            goto label_2e2ba0;
        }
    }
    ctx->pc = 0x2E2B90u;
    // 0x2e2b90: 0x2a0100ca  slti        $at, $s0, 0xCA
    ctx->pc = 0x2e2b90u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)202) ? 1 : 0);
    // 0x2e2b94: 0x10200002  beqz        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x2E2B94u;
    {
        const bool branch_taken_0x2e2b94 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e2b94) {
            ctx->pc = 0x2E2BA0u;
            goto label_2e2ba0;
        }
    }
    ctx->pc = 0x2E2B9Cu;
    // 0x2e2b9c: 0x2612ffc0  addiu       $s2, $s0, -0x40
    ctx->pc = 0x2e2b9cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967232));
label_2e2ba0:
    // 0x2e2ba0: 0x2411ffff  addiu       $s1, $zero, -0x1
    ctx->pc = 0x2e2ba0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2e2ba4: 0x1651001c  bne         $s2, $s1, . + 4 + (0x1C << 2)
    ctx->pc = 0x2E2BA4u;
    {
        const bool branch_taken_0x2e2ba4 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 17));
        if (branch_taken_0x2e2ba4) {
            ctx->pc = 0x2E2C18u;
            goto label_2e2c18;
        }
    }
    ctx->pc = 0x2E2BACu;
    // 0x2e2bac: 0x2a0200db  slti        $v0, $s0, 0xDB
    ctx->pc = 0x2e2bacu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)219) ? 1 : 0);
    // 0x2e2bb0: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2E2BB0u;
    {
        const bool branch_taken_0x2e2bb0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e2bb0) {
            ctx->pc = 0x2E2BC8u;
            goto label_2e2bc8;
        }
    }
    ctx->pc = 0x2E2BB8u;
    // 0x2e2bb8: 0x2a0100fc  slti        $at, $s0, 0xFC
    ctx->pc = 0x2e2bb8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)252) ? 1 : 0);
    // 0x2e2bbc: 0x10200002  beqz        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x2E2BBCu;
    {
        const bool branch_taken_0x2e2bbc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e2bbc) {
            ctx->pc = 0x2E2BC8u;
            goto label_2e2bc8;
        }
    }
    ctx->pc = 0x2E2BC4u;
    // 0x2e2bc4: 0x2611ff25  addiu       $s1, $s0, -0xDB
    ctx->pc = 0x2e2bc4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967077));
label_2e2bc8:
    // 0x2e2bc8: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2e2bc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2e2bcc: 0x16220019  bne         $s1, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x2E2BCCu;
    {
        const bool branch_taken_0x2e2bcc = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x2e2bcc) {
            ctx->pc = 0x2E2C34u;
            goto label_2e2c34;
        }
    }
    ctx->pc = 0x2E2BD4u;
    // 0x2e2bd4: 0x2a02010c  slti        $v0, $s0, 0x10C
    ctx->pc = 0x2e2bd4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)268) ? 1 : 0);
    // 0x2e2bd8: 0x1440001d  bnez        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x2E2BD8u;
    {
        const bool branch_taken_0x2e2bd8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e2bd8) {
            ctx->pc = 0x2E2C50u;
            goto label_2e2c50;
        }
    }
    ctx->pc = 0x2E2BE0u;
    // 0x2e2be0: 0x2a01010e  slti        $at, $s0, 0x10E
    ctx->pc = 0x2e2be0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)270) ? 1 : 0);
    // 0x2e2be4: 0x1020001a  beqz        $at, . + 4 + (0x1A << 2)
    ctx->pc = 0x2E2BE4u;
    {
        const bool branch_taken_0x2e2be4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e2be4) {
            ctx->pc = 0x2E2C50u;
            goto label_2e2c50;
        }
    }
    ctx->pc = 0x2E2BECu;
    // 0x2e2bec: 0x2604fef4  addiu       $a0, $s0, -0x10C
    ctx->pc = 0x2e2becu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967028));
    // 0x2e2bf0: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2e2bf0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2e2bf4: 0x41900  sll         $v1, $a0, 4
    ctx->pc = 0x2e2bf4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x2e2bf8: 0x24425500  addiu       $v0, $v0, 0x5500
    ctx->pc = 0x2e2bf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 21760));
    // 0x2e2bfc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2e2bfcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2e2c00: 0x31940  sll         $v1, $v1, 5
    ctx->pc = 0x2e2c00u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x2e2c04: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e2c04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2e2c08:
    // 0x2e2c08: 0x50400013  beql        $v0, $zero, . + 4 + (0x13 << 2)
    ctx->pc = 0x2E2C08u;
    {
        const bool branch_taken_0x2e2c08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e2c08) {
            ctx->pc = 0x2E2C0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E2C08u;
            // 0x2e2c0c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E2C58u;
            goto label_2e2c58;
        }
    }
    ctx->pc = 0x2E2C10u;
    // 0x2e2c10: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x2E2C10u;
    {
        const bool branch_taken_0x2e2c10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e2c10) {
            ctx->pc = 0x2E2C58u;
            goto label_2e2c58;
        }
    }
    ctx->pc = 0x2E2C18u;
label_2e2c18:
    // 0x2e2c18: 0xc086e34  jal         func_21B8D0
    ctx->pc = 0x2E2C18u;
    SET_GPR_U32(ctx, 31, 0x2E2C20u);
    ctx->pc = 0x21B8D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B8D0u, 0x2E2C18u, 0x2E2C20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E2C20u;
label_2e2c20:
    // 0x2e2c20: 0x121900  sll         $v1, $s2, 4
    ctx->pc = 0x2e2c20u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 4));
    // 0x2e2c24: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x2e2c24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x2e2c28: 0x31940  sll         $v1, $v1, 5
    ctx->pc = 0x2e2c28u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x2e2c2c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x2E2C2Cu;
    {
        const bool branch_taken_0x2e2c2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E2C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2C2Cu;
        // 0x2e2c30: 0x431021  addu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e2c2c) {
            ctx->pc = 0x2E2C58u;
            goto label_2e2c58;
        }
    }
    ctx->pc = 0x2E2C34u;
label_2e2c34:
    // 0x2e2c34: 0xc086e38  jal         func_21B8E0
    ctx->pc = 0x2E2C34u;
    SET_GPR_U32(ctx, 31, 0x2E2C3Cu);
    ctx->pc = 0x21B8E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B8E0u, 0x2E2C34u, 0x2E2C3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E2C3Cu;
label_2e2c3c:
    // 0x2e2c3c: 0x111900  sll         $v1, $s1, 4
    ctx->pc = 0x2e2c3cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 4));
    // 0x2e2c40: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x2e2c40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x2e2c44: 0x31940  sll         $v1, $v1, 5
    ctx->pc = 0x2e2c44u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x2e2c48: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2E2C48u;
    {
        const bool branch_taken_0x2e2c48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E2C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2C48u;
        // 0x2e2c4c: 0x431021  addu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e2c48) {
            ctx->pc = 0x2E2C58u;
            goto label_2e2c58;
        }
    }
    ctx->pc = 0x2E2C50u;
label_2e2c50:
    // 0x2e2c50: 0x1000ffed  b           . + 4 + (-0x13 << 2)
    ctx->pc = 0x2E2C50u;
    {
        const bool branch_taken_0x2e2c50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E2C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2C50u;
        // 0x2e2c54: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e2c50) {
            ctx->pc = 0x2E2C08u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e2c08;
        }
    }
    ctx->pc = 0x2E2C58u;
label_2e2c58:
    // 0x2e2c58: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2e2c58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_2e2c5c:
    // 0x2e2c5c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2e2c5cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2e2c60: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2e2c60u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2e2c64: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2e2c64u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2e2c68: 0x3e00008  jr          $ra
    ctx->pc = 0x2E2C68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E2C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2C68u;
        // 0x2e2c6c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E2C68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E2C70u;
}
