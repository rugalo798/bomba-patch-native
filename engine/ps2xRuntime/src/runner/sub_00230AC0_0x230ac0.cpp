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

// Function: sub_00230AC0
// Address: 0x230ac0 - 0x230c90
void sub_00230AC0_0x230ac0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00230AC0_0x230ac0");
#endif

    switch (ctx->pc) {
        case 0x230ad4u: goto label_230ad4;
        case 0x230b14u: goto label_230b14;
        case 0x230b28u: goto label_230b28;
        case 0x230b30u: goto label_230b30;
        case 0x230b40u: goto label_230b40;
        case 0x230b50u: goto label_230b50;
        case 0x230b70u: goto label_230b70;
        case 0x230b84u: goto label_230b84;
        case 0x230b9cu: goto label_230b9c;
        case 0x230ba8u: goto label_230ba8;
        case 0x230bb0u: goto label_230bb0;
        case 0x230bb8u: goto label_230bb8;
        case 0x230bccu: goto label_230bcc;
        case 0x230bd4u: goto label_230bd4;
        case 0x230be4u: goto label_230be4;
        case 0x230c00u: goto label_230c00;
        case 0x230c18u: goto label_230c18;
        case 0x230c20u: goto label_230c20;
        case 0x230c58u: goto label_230c58;
        case 0x230c60u: goto label_230c60;
        case 0x230c68u: goto label_230c68;
        case 0x230c70u: goto label_230c70;
        default: break;
    }

    ctx->pc = 0x230ac0u;

    // 0x230ac0: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x230ac0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x230ac4: 0x64050002  daddiu      $a1, $zero, 0x2
    ctx->pc = 0x230ac4u;
    SET_GPR_S64(ctx, 5, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)2);
    // 0x230ac8: 0x28810003  slti        $at, $a0, 0x3
    ctx->pc = 0x230ac8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x230acc: 0x14200008  bnez        $at, . + 4 + (0x8 << 2)
    ctx->pc = 0x230ACCu;
    {
        const bool branch_taken_0x230acc = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x230AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230ACCu;
        // 0x230ad0: 0x64020001  daddiu      $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x230acc) {
            ctx->pc = 0x230AF0u;
            goto label_230af0;
        }
    }
    ctx->pc = 0x230AD4u;
label_230ad4:
    // 0x230ad4: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x230ad4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x230ad8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x230ad8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x230adc: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x230adcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x230ae0: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x230ae0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x230ae4: 0xa4182a  slt         $v1, $a1, $a0
    ctx->pc = 0x230ae4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x230ae8: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x230AE8u;
    {
        const bool branch_taken_0x230ae8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x230AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230AE8u;
        // 0x230aec: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x230ae8) {
            ctx->pc = 0x230AD4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_230ad4;
        }
    }
    ctx->pc = 0x230AF0u;
label_230af0:
    // 0x230af0: 0x3e00008  jr          $ra
    ctx->pc = 0x230AF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x230AF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x230AF8u;
    // 0x230af8: 0x0  nop
    ctx->pc = 0x230af8u;
    // NOP
    // 0x230afc: 0x0  nop
    ctx->pc = 0x230afcu;
    // NOP
    // 0x230b00: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x230b00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x230b04: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x230b04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x230b08: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x230b08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x230b0c: 0xc08a010  jal         func_228040
    ctx->pc = 0x230B0Cu;
    SET_GPR_U32(ctx, 31, 0x230B14u);
    ctx->pc = 0x230B10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x230B0Cu;
    // 0x230b10: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x230B0Cu, 0x230B14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x230B14u;
label_230b14:
    // 0x230b14: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x230b14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x230b18: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x230B18u;
    {
        const bool branch_taken_0x230b18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x230b18) {
            ctx->pc = 0x230B1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x230B18u;
            // 0x230b1c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x230B28u;
            goto label_230b28;
        }
    }
    ctx->pc = 0x230B20u;
    // 0x230b20: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x230B20u;
    {
        const bool branch_taken_0x230b20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x230B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230B20u;
        // 0x230b24: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x230b20) {
            ctx->pc = 0x230B40u;
            goto label_230b40;
        }
    }
    ctx->pc = 0x230B28u;
label_230b28:
    // 0x230b28: 0xc088f58  jal         func_223D60
    ctx->pc = 0x230B28u;
    SET_GPR_U32(ctx, 31, 0x230B30u);
    ctx->pc = 0x223D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x223D60u, 0x230B28u, 0x230B30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x230B30u;
label_230b30:
    // 0x230b30: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x230B30u;
    {
        const bool branch_taken_0x230b30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x230b30) {
            ctx->pc = 0x230B34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x230B30u;
            // 0x230b34: 0x90420003  lbu         $v0, 0x3($v0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x230B40u;
            goto label_230b40;
        }
    }
    ctx->pc = 0x230B38u;
    // 0x230b38: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x230B38u;
    {
        const bool branch_taken_0x230b38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x230B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230B38u;
        // 0x230b3c: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x230b38) {
            ctx->pc = 0x230B40u;
            goto label_230b40;
        }
    }
    ctx->pc = 0x230B40u;
label_230b40:
    // 0x230b40: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x230b40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x230b44: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x230b44u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x230b48: 0x3e00008  jr          $ra
    ctx->pc = 0x230B48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x230B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230B48u;
        // 0x230b4c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x230B48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x230B50u;
label_230b50:
    // 0x230b50: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x230b50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x230b54: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x230b54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x230b58: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x230b58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x230b5c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x230b5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x230b60: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x230b60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x230b64: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x230b64u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x230b68: 0xc08a010  jal         func_228040
    ctx->pc = 0x230B68u;
    SET_GPR_U32(ctx, 31, 0x230B70u);
    ctx->pc = 0x230B6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x230B68u;
    // 0x230b6c: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x230B68u, 0x230B70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x230B70u;
label_230b70:
    // 0x230b70: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x230b70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x230b74: 0x1043003e  beq         $v0, $v1, . + 4 + (0x3E << 2)
    ctx->pc = 0x230B74u;
    {
        const bool branch_taken_0x230b74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x230b74) {
            ctx->pc = 0x230C70u;
            goto label_230c70;
        }
    }
    ctx->pc = 0x230B7Cu;
    // 0x230b7c: 0xc088f58  jal         func_223D60
    ctx->pc = 0x230B7Cu;
    SET_GPR_U32(ctx, 31, 0x230B84u);
    ctx->pc = 0x230B80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x230B7Cu;
    // 0x230b80: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x223D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x223D60u, 0x230B7Cu, 0x230B84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x230B84u;
label_230b84:
    // 0x230b84: 0x1040003a  beqz        $v0, . + 4 + (0x3A << 2)
    ctx->pc = 0x230B84u;
    {
        const bool branch_taken_0x230b84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x230b84) {
            ctx->pc = 0x230C70u;
            goto label_230c70;
        }
    }
    ctx->pc = 0x230B8Cu;
    // 0x230b8c: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x230b8cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x230b90: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x230b90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x230b94: 0xc08a010  jal         func_228040
    ctx->pc = 0x230B94u;
    SET_GPR_U32(ctx, 31, 0x230B9Cu);
    ctx->pc = 0x230B98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x230B94u;
    // 0x230b98: 0xa0430000  sb          $v1, 0x0($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x230B94u, 0x230B9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x230B9Cu;
label_230b9c:
    // 0x230b9c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x230b9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x230ba0: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x230BA0u;
    {
        const bool branch_taken_0x230ba0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x230ba0) {
            ctx->pc = 0x230BB0u;
            goto label_230bb0;
        }
    }
    ctx->pc = 0x230BA8u;
label_230ba8:
    // 0x230ba8: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x230BA8u;
    {
        const bool branch_taken_0x230ba8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x230BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230BA8u;
        // 0x230bac: 0xdfbf0040  ld          $ra, 0x40($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x230ba8) {
            ctx->pc = 0x230C74u;
            goto label_230c74;
        }
    }
    ctx->pc = 0x230BB0u;
label_230bb0:
    // 0x230bb0: 0xc088f58  jal         func_223D60
    ctx->pc = 0x230BB0u;
    SET_GPR_U32(ctx, 31, 0x230BB8u);
    ctx->pc = 0x230BB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x230BB0u;
    // 0x230bb4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x223D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x223D60u, 0x230BB0u, 0x230BB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x230BB8u;
label_230bb8:
    // 0x230bb8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x230bb8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x230bbc: 0x1220002c  beqz        $s1, . + 4 + (0x2C << 2)
    ctx->pc = 0x230BBCu;
    {
        const bool branch_taken_0x230bbc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x230bbc) {
            ctx->pc = 0x230C70u;
            goto label_230c70;
        }
    }
    ctx->pc = 0x230BC4u;
    // 0x230bc4: 0xc088f80  jal         func_223E00
    ctx->pc = 0x230BC4u;
    SET_GPR_U32(ctx, 31, 0x230BCCu);
    ctx->pc = 0x230BC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x230BC4u;
    // 0x230bc8: 0x92330000  lbu         $s3, 0x0($s1) (Delay Slot)
    SET_GPR_ZE32(ctx, 19, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x223E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x223E00u, 0x230BC4u, 0x230BCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x230BCCu;
label_230bcc:
    // 0x230bcc: 0xc08a010  jal         func_228040
    ctx->pc = 0x230BCCu;
    SET_GPR_U32(ctx, 31, 0x230BD4u);
    ctx->pc = 0x230BD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x230BCCu;
    // 0x230bd0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x230BCCu, 0x230BD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x230BD4u;
label_230bd4:
    // 0x230bd4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x230bd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x230bd8: 0x1443000f  bne         $v0, $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x230BD8u;
    {
        const bool branch_taken_0x230bd8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x230bd8) {
            ctx->pc = 0x230C18u;
            goto label_230c18;
        }
    }
    ctx->pc = 0x230BE0u;
    // 0x230be0: 0x641000ff  daddiu      $s0, $zero, 0xFF
    ctx->pc = 0x230be0u;
    SET_GPR_S64(ctx, 16, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)255);
label_230be4:
    // 0x230be4: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x230be4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x230be8: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x230be8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x230bec: 0x10830020  beq         $a0, $v1, . + 4 + (0x20 << 2)
    ctx->pc = 0x230BECu;
    {
        const bool branch_taken_0x230bec = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x230bec) {
            ctx->pc = 0x230C70u;
            goto label_230c70;
        }
    }
    ctx->pc = 0x230BF4u;
    // 0x230bf4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x230bf4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x230bf8: 0xc088f08  jal         func_223C20
    ctx->pc = 0x230BF8u;
    SET_GPR_U32(ctx, 31, 0x230C00u);
    ctx->pc = 0x230BFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x230BF8u;
    // 0x230bfc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x223C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x223C20u, 0x230BF8u, 0x230C00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x230C00u;
label_230c00:
    // 0x230c00: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x230C00u;
    {
        const bool branch_taken_0x230c00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x230c00) {
            ctx->pc = 0x230C70u;
            goto label_230c70;
        }
    }
    ctx->pc = 0x230C08u;
    // 0x230c08: 0xa2300003  sb          $s0, 0x3($s1)
    ctx->pc = 0x230c08u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 3), (uint8_t)GPR_U32(ctx, 16));
    // 0x230c0c: 0x90430001  lbu         $v1, 0x1($v0)
    ctx->pc = 0x230c0cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x230c10: 0x1000ffe5  b           . + 4 + (-0x1B << 2)
    ctx->pc = 0x230C10u;
    {
        const bool branch_taken_0x230c10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x230C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230C10u;
        // 0x230c14: 0xa2230002  sb          $v1, 0x2($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 2), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x230c10) {
            ctx->pc = 0x230BA8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_230ba8;
        }
    }
    ctx->pc = 0x230C18u;
label_230c18:
    // 0x230c18: 0xc088f58  jal         func_223D60
    ctx->pc = 0x230C18u;
    SET_GPR_U32(ctx, 31, 0x230C20u);
    ctx->pc = 0x230C1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x230C18u;
    // 0x230c1c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x223D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x223D60u, 0x230C18u, 0x230C20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x230C20u;
label_230c20:
    // 0x230c20: 0x1200000d  beqz        $s0, . + 4 + (0xD << 2)
    ctx->pc = 0x230C20u;
    {
        const bool branch_taken_0x230c20 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x230c20) {
            ctx->pc = 0x230C58u;
            goto label_230c58;
        }
    }
    ctx->pc = 0x230C28u;
    // 0x230c28: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x230C28u;
    {
        const bool branch_taken_0x230c28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x230c28) {
            ctx->pc = 0x230C60u;
            goto label_230c60;
        }
    }
    ctx->pc = 0x230C30u;
    // 0x230c30: 0x90440006  lbu         $a0, 0x6($v0)
    ctx->pc = 0x230c30u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x230c34: 0x326300ff  andi        $v1, $s3, 0xFF
    ctx->pc = 0x230c34u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x230c38: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x230c38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x230c3c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x230c3cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x230c40: 0x286100c2  slti        $at, $v1, 0xC2
    ctx->pc = 0x230c40u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)194) ? 1 : 0);
    // 0x230c44: 0x10200008  beqz        $at, . + 4 + (0x8 << 2)
    ctx->pc = 0x230C44u;
    {
        const bool branch_taken_0x230c44 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x230c44) {
            ctx->pc = 0x230C68u;
            goto label_230c68;
        }
    }
    ctx->pc = 0x230C4Cu;
    // 0x230c4c: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x230c4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x230c50: 0x1000ffe4  b           . + 4 + (-0x1C << 2)
    ctx->pc = 0x230C50u;
    {
        const bool branch_taken_0x230c50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x230C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230C50u;
        // 0x230c54: 0x90700002  lbu         $s0, 0x2($v1) (Delay Slot)
        SET_GPR_ZE32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x230c50) {
            ctx->pc = 0x230BE4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_230be4;
        }
    }
    ctx->pc = 0x230C58u;
label_230c58:
    // 0x230c58: 0x1000ffe2  b           . + 4 + (-0x1E << 2)
    ctx->pc = 0x230C58u;
    {
        const bool branch_taken_0x230c58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x230C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230C58u;
        // 0x230c5c: 0x641000ff  daddiu      $s0, $zero, 0xFF (Delay Slot)
        SET_GPR_S64(ctx, 16, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x230c58) {
            ctx->pc = 0x230BE4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_230be4;
        }
    }
    ctx->pc = 0x230C60u;
label_230c60:
    // 0x230c60: 0x1000ffe0  b           . + 4 + (-0x20 << 2)
    ctx->pc = 0x230C60u;
    {
        const bool branch_taken_0x230c60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x230C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230C60u;
        // 0x230c64: 0x641000ff  daddiu      $s0, $zero, 0xFF (Delay Slot)
        SET_GPR_S64(ctx, 16, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x230c60) {
            ctx->pc = 0x230BE4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_230be4;
        }
    }
    ctx->pc = 0x230C68u;
label_230c68:
    // 0x230c68: 0x1000ffde  b           . + 4 + (-0x22 << 2)
    ctx->pc = 0x230C68u;
    {
        const bool branch_taken_0x230c68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x230C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230C68u;
        // 0x230c6c: 0x641000ff  daddiu      $s0, $zero, 0xFF (Delay Slot)
        SET_GPR_S64(ctx, 16, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x230c68) {
            ctx->pc = 0x230BE4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_230be4;
        }
    }
    ctx->pc = 0x230C70u;
label_230c70:
    // 0x230c70: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x230c70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_230c74:
    // 0x230c74: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x230c74u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x230c78: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x230c78u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x230c7c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x230c7cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x230c80: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x230c80u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x230c84: 0x3e00008  jr          $ra
    ctx->pc = 0x230C84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x230C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230C84u;
        // 0x230c88: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x230C84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x230C8Cu;
    // 0x230c8c: 0x0  nop
    ctx->pc = 0x230c8cu;
    // NOP
    ctx->pc = 0x230c90u;
}
