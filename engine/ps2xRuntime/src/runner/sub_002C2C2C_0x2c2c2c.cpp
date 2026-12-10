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

// Function: sub_002C2C2C
// Address: 0x2c2c2c - 0x2c2d70
void sub_002C2C2C_0x2c2c2c(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002C2C2C_0x2c2c2c");
#endif

    switch (ctx->pc) {
        case 0x2c2c3cu: goto label_2c2c3c;
        case 0x2c2c4cu: goto label_2c2c4c;
        case 0x2c2c54u: goto label_2c2c54;
        case 0x2c2c5cu: goto label_2c2c5c;
        case 0x2c2c68u: goto label_2c2c68;
        case 0x2c2c74u: goto label_2c2c74;
        case 0x2c2c7cu: goto label_2c2c7c;
        case 0x2c2c84u: goto label_2c2c84;
        case 0x2c2c9cu: goto label_2c2c9c;
        case 0x2c2ca4u: goto label_2c2ca4;
        case 0x2c2cbcu: goto label_2c2cbc;
        case 0x2c2ce0u: goto label_2c2ce0;
        case 0x2c2cecu: goto label_2c2cec;
        case 0x2c2cf4u: goto label_2c2cf4;
        case 0x2c2cfcu: goto label_2c2cfc;
        case 0x2c2d04u: goto label_2c2d04;
        case 0x2c2d0cu: goto label_2c2d0c;
        case 0x2c2d30u: goto label_2c2d30;
        case 0x2c2d3cu: goto label_2c2d3c;
        case 0x2c2d44u: goto label_2c2d44;
        case 0x2c2d4cu: goto label_2c2d4c;
        case 0x2c2d54u: goto label_2c2d54;
        case 0x2c2d5cu: goto label_2c2d5c;
        default: break;
    }

    ctx->pc = 0x2c2c2cu;

    // 0x2c2c2c: 0x0  nop
    ctx->pc = 0x2c2c2cu;
    // NOP
    // 0x2c2c30: 0x1440001a  bnez        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x2C2C30u;
    {
        const bool branch_taken_0x2c2c30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2c2c30) {
            ctx->pc = 0x2C2C9Cu;
            goto label_2c2c9c;
        }
    }
    ctx->pc = 0x2C2C38u;
    // 0x2c2c38: 0x92030001  lbu         $v1, 0x1($s0)
    ctx->pc = 0x2c2c38u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
label_2c2c3c:
    // 0x2c2c3c: 0x1060001f  beqz        $v1, . + 4 + (0x1F << 2)
    ctx->pc = 0x2C2C3Cu;
    {
        const bool branch_taken_0x2c2c3c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c2c3c) {
            ctx->pc = 0x2C2CBCu;
            goto label_2c2cbc;
        }
    }
    ctx->pc = 0x2C2C44u;
    // 0x2c2c44: 0xc098fac  jal         func_263EB0
    ctx->pc = 0x2C2C44u;
    SET_GPR_U32(ctx, 31, 0x2C2C4Cu);
    ctx->pc = 0x2C2C48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C2C44u;
    // 0x2c2c48: 0x8e04056c  lw          $a0, 0x56C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1388)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x263EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263EB0u, 0x2C2C44u, 0x2C2C4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C2C4Cu;
label_2c2c4c:
    // 0x2c2c4c: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x2C2C4Cu;
    {
        const bool branch_taken_0x2c2c4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C2C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2C4Cu;
        // 0x2c2c50: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c2c4c) {
            ctx->pc = 0x2C2CC0u;
            goto label_2c2cc0;
        }
    }
    ctx->pc = 0x2C2C54u;
label_2c2c54:
    // 0x2c2c54: 0xc098c28  jal         func_2630A0
    ctx->pc = 0x2C2C54u;
    SET_GPR_U32(ctx, 31, 0x2C2C5Cu);
    ctx->pc = 0x2C2C58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C2C54u;
    // 0x2c2c58: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2630A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2630A0u, 0x2C2C54u, 0x2C2C5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C2C5Cu;
label_2c2c5c:
    // 0x2c2c5c: 0x3c028200  lui         $v0, 0x8200
    ctx->pc = 0x2c2c5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)33280 << 16));
    // 0x2c2c60: 0xc098fac  jal         func_263EB0
    ctx->pc = 0x2C2C60u;
    SET_GPR_U32(ctx, 31, 0x2C2C68u);
    ctx->pc = 0x2C2C64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C2C60u;
    // 0x2c2c64: 0x34440117  ori         $a0, $v0, 0x117 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)279);
    ctx->in_delay_slot = false;
    ctx->pc = 0x263EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263EB0u, 0x2C2C60u, 0x2C2C68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C2C68u;
label_2c2c68:
    // 0x2c2c68: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x2c2c68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2c2c6c: 0xc0b0518  jal         func_2C1460
    ctx->pc = 0x2C2C6Cu;
    SET_GPR_U32(ctx, 31, 0x2C2C74u);
    ctx->pc = 0x2C2C70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C2C6Cu;
    // 0x2c2c70: 0x24050042  addiu       $a1, $zero, 0x42 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 66));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C1460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C1460u, 0x2C2C6Cu, 0x2C2C74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C2C74u;
label_2c2c74:
    // 0x2c2c74: 0x1000fff5  b           . + 4 + (-0xB << 2)
    ctx->pc = 0x2C2C74u;
    {
        const bool branch_taken_0x2c2c74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c2c74) {
            ctx->pc = 0x2C2C4Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2c2c4c;
        }
    }
    ctx->pc = 0x2C2C7Cu;
label_2c2c7c:
    // 0x2c2c7c: 0xc262240  jal         func_988900
    ctx->pc = 0x2C2C7Cu;
    SET_GPR_U32(ctx, 31, 0x2C2C84u);
    ctx->pc = 0x988900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x988900u, 0x2C2C7Cu, 0x2C2C84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C2C84u;
label_2c2c84:
    // 0x2c2c84: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2c2c84u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2c2c88: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x2c2c88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2c2c8c: 0x1062ffde  beq         $v1, $v0, . + 4 + (-0x22 << 2)
    ctx->pc = 0x2C2C8Cu;
    {
        const bool branch_taken_0x2c2c8c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2c2c8c) {
            ctx->pc = 0x2C2C08u;
            return;
        }
    }
    ctx->pc = 0x2C2C94u;
    // 0x2c2c94: 0x1000ffd8  b           . + 4 + (-0x28 << 2)
    ctx->pc = 0x2C2C94u;
    {
        const bool branch_taken_0x2c2c94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C2C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2C94u;
        // 0x2c2c98: 0x92020001  lbu         $v0, 0x1($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c2c94) {
            ctx->pc = 0x2C2BF8u;
            return;
        }
    }
    ctx->pc = 0x2C2C9Cu;
label_2c2c9c:
    // 0x2c2c9c: 0xc262240  jal         func_988900
    ctx->pc = 0x2C2C9Cu;
    SET_GPR_U32(ctx, 31, 0x2C2CA4u);
    ctx->pc = 0x988900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x988900u, 0x2C2C9Cu, 0x2C2CA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C2CA4u;
label_2c2ca4:
    // 0x2c2ca4: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x2c2ca4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2c2ca8: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x2c2ca8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2c2cac: 0x10830003  beq         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2C2CACu;
    {
        const bool branch_taken_0x2c2cac = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2c2cac) {
            ctx->pc = 0x2C2CBCu;
            goto label_2c2cbc;
        }
    }
    ctx->pc = 0x2C2CB4u;
    // 0x2c2cb4: 0x1000ffe1  b           . + 4 + (-0x1F << 2)
    ctx->pc = 0x2C2CB4u;
    {
        const bool branch_taken_0x2c2cb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C2CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2CB4u;
        // 0x2c2cb8: 0x92030001  lbu         $v1, 0x1($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c2cb4) {
            ctx->pc = 0x2C2C3Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2c2c3c;
        }
    }
    ctx->pc = 0x2C2CBCu;
label_2c2cbc:
    // 0x2c2cbc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2c2cbcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_2c2cc0:
    // 0x2c2cc0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2c2cc0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c2cc4: 0x3e00008  jr          $ra
    ctx->pc = 0x2C2CC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C2CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2CC4u;
        // 0x2c2cc8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C2CC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C2CCCu;
    // 0x2c2ccc: 0x0  nop
    ctx->pc = 0x2c2cccu;
    // NOP
    // 0x2c2cd0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2c2cd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2c2cd4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2c2cd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2c2cd8: 0xc092ea4  jal         func_24BA90
    ctx->pc = 0x2C2CD8u;
    SET_GPR_U32(ctx, 31, 0x2C2CE0u);
    ctx->pc = 0x2C2CDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C2CD8u;
    // 0x2c2cdc: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24BA90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24BA90u, 0x2C2CD8u, 0x2C2CE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C2CE0u;
label_2c2ce0:
    // 0x2c2ce0: 0x90430001  lbu         $v1, 0x1($v0)
    ctx->pc = 0x2c2ce0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x2c2ce4: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2C2CE4u;
    {
        const bool branch_taken_0x2c2ce4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2C2CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2CE4u;
        // 0x2c2ce8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c2ce4) {
            ctx->pc = 0x2C2CF4u;
            goto label_2c2cf4;
        }
    }
    ctx->pc = 0x2C2CECu;
label_2c2cec:
    // 0x2c2cec: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2C2CECu;
    {
        const bool branch_taken_0x2c2cec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C2CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2CECu;
        // 0x2c2cf0: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c2cec) {
            ctx->pc = 0x2C2D0Cu;
            goto label_2c2d0c;
        }
    }
    ctx->pc = 0x2C2CF4u;
label_2c2cf4:
    // 0x2c2cf4: 0xc098ef8  jal         func_263BE0
    ctx->pc = 0x2C2CF4u;
    SET_GPR_U32(ctx, 31, 0x2C2CFCu);
    ctx->pc = 0x2C2CF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C2CF4u;
    // 0x2c2cf8: 0x8e040568  lw          $a0, 0x568($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1384)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x263BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263BE0u, 0x2C2CF4u, 0x2C2CFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C2CFCu;
label_2c2cfc:
    // 0x2c2cfc: 0xc098ef8  jal         func_263BE0
    ctx->pc = 0x2C2CFCu;
    SET_GPR_U32(ctx, 31, 0x2C2D04u);
    ctx->pc = 0x2C2D00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C2CFCu;
    // 0x2c2d00: 0x8e04056c  lw          $a0, 0x56C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1388)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x263BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263BE0u, 0x2C2CFCu, 0x2C2D04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C2D04u;
label_2c2d04:
    // 0x2c2d04: 0x1000fff9  b           . + 4 + (-0x7 << 2)
    ctx->pc = 0x2C2D04u;
    {
        const bool branch_taken_0x2c2d04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c2d04) {
            ctx->pc = 0x2C2CECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2c2cec;
        }
    }
    ctx->pc = 0x2C2D0Cu;
label_2c2d0c:
    // 0x2c2d0c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2c2d0cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c2d10: 0x3e00008  jr          $ra
    ctx->pc = 0x2C2D10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C2D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2D10u;
        // 0x2c2d14: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C2D10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C2D18u;
    // 0x2c2d18: 0x0  nop
    ctx->pc = 0x2c2d18u;
    // NOP
    // 0x2c2d1c: 0x0  nop
    ctx->pc = 0x2c2d1cu;
    // NOP
    // 0x2c2d20: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2c2d20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2c2d24: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2c2d24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2c2d28: 0xc092ea4  jal         func_24BA90
    ctx->pc = 0x2C2D28u;
    SET_GPR_U32(ctx, 31, 0x2C2D30u);
    ctx->pc = 0x2C2D2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C2D28u;
    // 0x2c2d2c: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24BA90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24BA90u, 0x2C2D28u, 0x2C2D30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C2D30u;
label_2c2d30:
    // 0x2c2d30: 0x90430001  lbu         $v1, 0x1($v0)
    ctx->pc = 0x2c2d30u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x2c2d34: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2C2D34u;
    {
        const bool branch_taken_0x2c2d34 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2C2D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2D34u;
        // 0x2c2d38: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c2d34) {
            ctx->pc = 0x2C2D44u;
            goto label_2c2d44;
        }
    }
    ctx->pc = 0x2C2D3Cu;
label_2c2d3c:
    // 0x2c2d3c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2C2D3Cu;
    {
        const bool branch_taken_0x2c2d3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C2D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2D3Cu;
        // 0x2c2d40: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c2d3c) {
            ctx->pc = 0x2C2D5Cu;
            goto label_2c2d5c;
        }
    }
    ctx->pc = 0x2C2D44u;
label_2c2d44:
    // 0x2c2d44: 0xc098fac  jal         func_263EB0
    ctx->pc = 0x2C2D44u;
    SET_GPR_U32(ctx, 31, 0x2C2D4Cu);
    ctx->pc = 0x2C2D48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C2D44u;
    // 0x2c2d48: 0x8e040568  lw          $a0, 0x568($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1384)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x263EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263EB0u, 0x2C2D44u, 0x2C2D4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C2D4Cu;
label_2c2d4c:
    // 0x2c2d4c: 0xc098fac  jal         func_263EB0
    ctx->pc = 0x2C2D4Cu;
    SET_GPR_U32(ctx, 31, 0x2C2D54u);
    ctx->pc = 0x2C2D50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C2D4Cu;
    // 0x2c2d50: 0x8e04056c  lw          $a0, 0x56C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1388)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x263EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263EB0u, 0x2C2D4Cu, 0x2C2D54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C2D54u;
label_2c2d54:
    // 0x2c2d54: 0x1000fff9  b           . + 4 + (-0x7 << 2)
    ctx->pc = 0x2C2D54u;
    {
        const bool branch_taken_0x2c2d54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c2d54) {
            ctx->pc = 0x2C2D3Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2c2d3c;
        }
    }
    ctx->pc = 0x2C2D5Cu;
label_2c2d5c:
    // 0x2c2d5c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2c2d5cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c2d60: 0x3e00008  jr          $ra
    ctx->pc = 0x2C2D60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C2D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2D60u;
        // 0x2c2d64: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C2D60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C2D68u;
    // 0x2c2d68: 0x0  nop
    ctx->pc = 0x2c2d68u;
    // NOP
    // 0x2c2d6c: 0x0  nop
    ctx->pc = 0x2c2d6cu;
    // NOP
    ctx->pc = 0x2c2d70u;
}
