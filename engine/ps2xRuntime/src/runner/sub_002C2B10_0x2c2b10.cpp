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

// Function: sub_002C2B10
// Address: 0x2c2b10 - 0x2c2c2c
void sub_002C2B10_0x2c2b10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002C2B10_0x2c2b10");
#endif

    switch (ctx->pc) {
        case 0x2c2b28u: goto label_2c2b28;
        case 0x2c2b30u: goto label_2c2b30;
        case 0x2c2b38u: goto label_2c2b38;
        case 0x2c2b40u: goto label_2c2b40;
        case 0x2c2b64u: goto label_2c2b64;
        case 0x2c2b70u: goto label_2c2b70;
        case 0x2c2bc4u: goto label_2c2bc4;
        case 0x2c2bccu: goto label_2c2bcc;
        case 0x2c2bd4u: goto label_2c2bd4;
        case 0x2c2be4u: goto label_2c2be4;
        case 0x2c2becu: goto label_2c2bec;
        case 0x2c2bf8u: goto label_2c2bf8;
        case 0x2c2c08u: goto label_2c2c08;
        case 0x2c2c10u: goto label_2c2c10;
        case 0x2c2c18u: goto label_2c2c18;
        case 0x2c2c28u: goto label_2c2c28;
        default: break;
    }

    ctx->pc = 0x2c2b10u;

    // 0x2c2b10: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2c2b10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2c2b14: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2c2b14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2c2b18: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2c2b18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2c2b1c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2c2b1cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c2b20: 0x16000003  bnez        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2C2B20u;
    {
        const bool branch_taken_0x2c2b20 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x2c2b20) {
            ctx->pc = 0x2C2B30u;
            goto label_2c2b30;
        }
    }
    ctx->pc = 0x2C2B28u;
label_2c2b28:
    // 0x2c2b28: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2C2B28u;
    {
        const bool branch_taken_0x2c2b28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C2B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2B28u;
        // 0x2c2b2c: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c2b28) {
            ctx->pc = 0x2C2B40u;
            goto label_2c2b40;
        }
    }
    ctx->pc = 0x2C2B30u;
label_2c2b30:
    // 0x2c2b30: 0xc092dec  jal         func_24B7B0
    ctx->pc = 0x2C2B30u;
    SET_GPR_U32(ctx, 31, 0x2C2B38u);
    ctx->pc = 0x24B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24B7B0u, 0x2C2B30u, 0x2C2B38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C2B38u;
label_2c2b38:
    // 0x2c2b38: 0x1000fffb  b           . + 4 + (-0x5 << 2)
    ctx->pc = 0x2C2B38u;
    {
        const bool branch_taken_0x2c2b38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C2B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2B38u;
        // 0x2c2b3c: 0xac500000  sw          $s0, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c2b38) {
            ctx->pc = 0x2C2B28u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2c2b28;
        }
    }
    ctx->pc = 0x2C2B40u;
label_2c2b40:
    // 0x2c2b40: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2c2b40u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c2b44: 0x3e00008  jr          $ra
    ctx->pc = 0x2C2B44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C2B48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2B44u;
        // 0x2c2b48: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C2B44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C2B4Cu;
    // 0x2c2b4c: 0x0  nop
    ctx->pc = 0x2c2b4cu;
    // NOP
    // 0x2c2b50: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2c2b50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2c2b54: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2c2b54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2c2b58: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2c2b58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2c2b5c: 0xc092ea4  jal         func_24BA90
    ctx->pc = 0x2C2B5Cu;
    SET_GPR_U32(ctx, 31, 0x2C2B64u);
    ctx->pc = 0x2C2B60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C2B5Cu;
    // 0x2c2b60: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24BA90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24BA90u, 0x2C2B5Cu, 0x2C2B64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C2B64u;
label_2c2b64:
    // 0x2c2b64: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x2c2b64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x2c2b68: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2C2B68u;
    {
        const bool branch_taken_0x2c2b68 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C2B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2B68u;
        // 0x2c2b6c: 0x24030010  addiu       $v1, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c2b68) {
            ctx->pc = 0x2C2B8Cu;
            goto label_2c2b8c;
        }
    }
    ctx->pc = 0x2C2B70u;
label_2c2b70:
    // 0x2c2b70: 0xa0800000  sb          $zero, 0x0($a0)
    ctx->pc = 0x2c2b70u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x2c2b74: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x2c2b74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x2c2b78: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2c2b78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x2c2b7c: 0x0  nop
    ctx->pc = 0x2c2b7cu;
    // NOP
    // 0x2c2b80: 0x0  nop
    ctx->pc = 0x2c2b80u;
    // NOP
    // 0x2c2b84: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2C2B84u;
    {
        const bool branch_taken_0x2c2b84 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2c2b84) {
            ctx->pc = 0x2C2B70u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2c2b70;
        }
    }
    ctx->pc = 0x2C2B8Cu;
label_2c2b8c:
    // 0x2c2b8c: 0x8c47057c  lw          $a3, 0x57C($v0)
    ctx->pc = 0x2c2b8cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 1404)));
    // 0x2c2b90: 0x8c460580  lw          $a2, 0x580($v0)
    ctx->pc = 0x2c2b90u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 1408)));
    // 0x2c2b94: 0x8c4505d4  lw          $a1, 0x5D4($v0)
    ctx->pc = 0x2c2b94u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 1492)));
    // 0x2c2b98: 0x8c4405b0  lw          $a0, 0x5B0($v0)
    ctx->pc = 0x2c2b98u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 1456)));
    // 0x2c2b9c: 0x90430001  lbu         $v1, 0x1($v0)
    ctx->pc = 0x2c2b9cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x2c2ba0: 0xafa70020  sw          $a3, 0x20($sp)
    ctx->pc = 0x2c2ba0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 7));
    // 0x2c2ba4: 0xafa60024  sw          $a2, 0x24($sp)
    ctx->pc = 0x2c2ba4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 6));
    // 0x2c2ba8: 0xafa50028  sw          $a1, 0x28($sp)
    ctx->pc = 0x2c2ba8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 5));
    // 0x2c2bac: 0x12030043  beq         $s0, $v1, . + 4 + (0x43 << 2)
    ctx->pc = 0x2C2BACu;
    {
        const bool branch_taken_0x2c2bac = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        ctx->pc = 0x2C2BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2BACu;
        // 0x2c2bb0: 0xafa4002c  sw          $a0, 0x2C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c2bac) {
            ctx->pc = 0x2C2CBCu;
            return;
        }
    }
    ctx->pc = 0x2C2BB4u;
    // 0x2c2bb4: 0x12000027  beqz        $s0, . + 4 + (0x27 << 2)
    ctx->pc = 0x2C2BB4u;
    {
        const bool branch_taken_0x2c2bb4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C2BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2BB4u;
        // 0x2c2bb8: 0xa0500001  sb          $s0, 0x1($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 1), (uint8_t)GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c2bb4) {
            ctx->pc = 0x2C2C54u;
            return;
        }
    }
    ctx->pc = 0x2C2BBCu;
    // 0x2c2bbc: 0xc098c28  jal         func_2630A0
    ctx->pc = 0x2C2BBCu;
    SET_GPR_U32(ctx, 31, 0x2C2BC4u);
    ctx->pc = 0x2C2BC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C2BBCu;
    // 0x2c2bc0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2630A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2630A0u, 0x2C2BBCu, 0x2C2BC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C2BC4u;
label_2c2bc4:
    // 0x2c2bc4: 0xc092ea4  jal         func_24BA90
    ctx->pc = 0x2C2BC4u;
    SET_GPR_U32(ctx, 31, 0x2C2BCCu);
    ctx->pc = 0x24BA90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24BA90u, 0x2C2BC4u, 0x2C2BCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C2BCCu;
label_2c2bcc:
    // 0x2c2bcc: 0xc096240  jal         func_258900
    ctx->pc = 0x2C2BCCu;
    SET_GPR_U32(ctx, 31, 0x2C2BD4u);
    ctx->pc = 0x2C2BD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C2BCCu;
    // 0x2c2bd0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x258900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x258900u, 0x2C2BCCu, 0x2C2BD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C2BD4u;
label_2c2bd4:
    // 0x2c2bd4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2C2BD4u;
    {
        const bool branch_taken_0x2c2bd4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c2bd4) {
            ctx->pc = 0x2C2BE4u;
            goto label_2c2be4;
        }
    }
    ctx->pc = 0x2C2BDCu;
    // 0x2c2bdc: 0xc2bd800  jal         func_AF6000
    ctx->pc = 0x2C2BDCu;
    SET_GPR_U32(ctx, 31, 0x2C2BE4u);
    ctx->pc = 0xAF6000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xAF6000u, 0x2C2BDCu, 0x2C2BE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C2BE4u;
label_2c2be4:
    // 0x2c2be4: 0xc262228  jal         func_9888A0
    ctx->pc = 0x2C2BE4u;
    SET_GPR_U32(ctx, 31, 0x2C2BECu);
    ctx->pc = 0x9888A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9888A0u, 0x2C2BE4u, 0x2C2BECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C2BECu;
label_2c2bec:
    // 0x2c2bec: 0x14400023  bnez        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x2C2BECu;
    {
        const bool branch_taken_0x2c2bec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2c2bec) {
            ctx->pc = 0x2C2C7Cu;
            return;
        }
    }
    ctx->pc = 0x2C2BF4u;
    // 0x2c2bf4: 0x92020001  lbu         $v0, 0x1($s0)
    ctx->pc = 0x2c2bf4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
label_2c2bf8:
    // 0x2c2bf8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2C2BF8u;
    {
        const bool branch_taken_0x2c2bf8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c2bf8) {
            ctx->pc = 0x2C2C08u;
            goto label_2c2c08;
        }
    }
    ctx->pc = 0x2C2C00u;
    // 0x2c2c00: 0xc098fac  jal         func_263EB0
    ctx->pc = 0x2C2C00u;
    SET_GPR_U32(ctx, 31, 0x2C2C08u);
    ctx->pc = 0x2C2C04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C2C00u;
    // 0x2c2c04: 0x8e040568  lw          $a0, 0x568($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1384)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x263EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263EB0u, 0x2C2C00u, 0x2C2C08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C2C08u;
label_2c2c08:
    // 0x2c2c08: 0xc092ea4  jal         func_24BA90
    ctx->pc = 0x2C2C08u;
    SET_GPR_U32(ctx, 31, 0x2C2C10u);
    ctx->pc = 0x24BA90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24BA90u, 0x2C2C08u, 0x2C2C10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C2C10u;
label_2c2c10:
    // 0x2c2c10: 0xc096240  jal         func_258900
    ctx->pc = 0x2C2C10u;
    SET_GPR_U32(ctx, 31, 0x2C2C18u);
    ctx->pc = 0x2C2C14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C2C10u;
    // 0x2c2c14: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x258900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x258900u, 0x2C2C10u, 0x2C2C18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C2C18u;
label_2c2c18:
    // 0x2c2c18: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2C2C18u;
    {
        const bool branch_taken_0x2c2c18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c2c18) {
            ctx->pc = 0x2C2C28u;
            goto label_2c2c28;
        }
    }
    ctx->pc = 0x2C2C20u;
    // 0x2c2c20: 0xc2bd800  jal         func_AF6000
    ctx->pc = 0x2C2C20u;
    SET_GPR_U32(ctx, 31, 0x2C2C28u);
    ctx->pc = 0xAF6000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xAF6000u, 0x2C2C20u, 0x2C2C28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C2C28u;
label_2c2c28:
    // 0x2c2c28: 0xc262228  jal         func_9888A0
    ctx->pc = 0x2C2C28u;
    SET_GPR_U32(ctx, 31, 0x2C2C30u);
    ctx->pc = 0x9888A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9888A0u, 0x2C2C28u, 0x2C2C30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C2C30u;
}
