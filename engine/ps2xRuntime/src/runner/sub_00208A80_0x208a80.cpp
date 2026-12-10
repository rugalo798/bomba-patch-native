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

// Function: sub_00208A80
// Address: 0x208a80 - 0x208c90
void sub_00208A80_0x208a80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00208A80_0x208a80");
#endif

    switch (ctx->pc) {
        case 0x208aa0u: goto label_208aa0;
        case 0x208aacu: goto label_208aac;
        case 0x208ab8u: goto label_208ab8;
        case 0x208ac4u: goto label_208ac4;
        case 0x208ad0u: goto label_208ad0;
        case 0x208adcu: goto label_208adc;
        case 0x208ae8u: goto label_208ae8;
        case 0x208af0u: goto label_208af0;
        case 0x208af8u: goto label_208af8;
        case 0x208b00u: goto label_208b00;
        case 0x208b0cu: goto label_208b0c;
        case 0x208b1cu: goto label_208b1c;
        case 0x208b2cu: goto label_208b2c;
        case 0x208b3cu: goto label_208b3c;
        case 0x208b44u: goto label_208b44;
        case 0x208b50u: goto label_208b50;
        case 0x208b58u: goto label_208b58;
        case 0x208b60u: goto label_208b60;
        case 0x208b6cu: goto label_208b6c;
        case 0x208b7cu: goto label_208b7c;
        case 0x208b8cu: goto label_208b8c;
        case 0x208b9cu: goto label_208b9c;
        case 0x208ba4u: goto label_208ba4;
        case 0x208bb0u: goto label_208bb0;
        case 0x208bb8u: goto label_208bb8;
        case 0x208bc0u: goto label_208bc0;
        case 0x208bccu: goto label_208bcc;
        case 0x208bdcu: goto label_208bdc;
        case 0x208becu: goto label_208bec;
        case 0x208bfcu: goto label_208bfc;
        case 0x208c04u: goto label_208c04;
        case 0x208c10u: goto label_208c10;
        case 0x208c18u: goto label_208c18;
        case 0x208c20u: goto label_208c20;
        case 0x208c2cu: goto label_208c2c;
        case 0x208c3cu: goto label_208c3c;
        case 0x208c4cu: goto label_208c4c;
        case 0x208c5cu: goto label_208c5c;
        case 0x208c64u: goto label_208c64;
        case 0x208c70u: goto label_208c70;
        case 0x208c78u: goto label_208c78;
        default: break;
    }

    ctx->pc = 0x208a80u;

    // 0x208a80: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x208a80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x208a84: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x208a84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x208a88: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x208a88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x208a8c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x208a8cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x208a90: 0x32030001  andi        $v1, $s0, 0x1
    ctx->pc = 0x208a90u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x208a94: 0x54600018  bnel        $v1, $zero, . + 4 + (0x18 << 2)
    ctx->pc = 0x208A94u;
    {
        const bool branch_taken_0x208a94 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x208a94) {
            ctx->pc = 0x208A98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x208A94u;
            // 0x208a98: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
            ctx->in_delay_slot = false;
            ctx->pc = 0x208AF8u;
            goto label_208af8;
        }
    }
    ctx->pc = 0x208A9Cu;
    // 0x208a9c: 0x32030002  andi        $v1, $s0, 0x2
    ctx->pc = 0x208a9cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)2);
label_208aa0:
    // 0x208aa0: 0x54600028  bnel        $v1, $zero, . + 4 + (0x28 << 2)
    ctx->pc = 0x208AA0u;
    {
        const bool branch_taken_0x208aa0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x208aa0) {
            ctx->pc = 0x208AA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x208AA0u;
            // 0x208aa4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x208B44u;
            goto label_208b44;
        }
    }
    ctx->pc = 0x208AA8u;
    // 0x208aa8: 0x32030004  andi        $v1, $s0, 0x4
    ctx->pc = 0x208aa8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)4);
label_208aac:
    // 0x208aac: 0x5460002a  bnel        $v1, $zero, . + 4 + (0x2A << 2)
    ctx->pc = 0x208AACu;
    {
        const bool branch_taken_0x208aac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x208aac) {
            ctx->pc = 0x208AB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x208AACu;
            // 0x208ab0: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
            ctx->in_delay_slot = false;
            ctx->pc = 0x208B58u;
            goto label_208b58;
        }
    }
    ctx->pc = 0x208AB4u;
    // 0x208ab4: 0x32030008  andi        $v1, $s0, 0x8
    ctx->pc = 0x208ab4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)8);
label_208ab8:
    // 0x208ab8: 0x5460003a  bnel        $v1, $zero, . + 4 + (0x3A << 2)
    ctx->pc = 0x208AB8u;
    {
        const bool branch_taken_0x208ab8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x208ab8) {
            ctx->pc = 0x208ABCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x208AB8u;
            // 0x208abc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x208BA4u;
            goto label_208ba4;
        }
    }
    ctx->pc = 0x208AC0u;
    // 0x208ac0: 0x32030010  andi        $v1, $s0, 0x10
    ctx->pc = 0x208ac0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)16);
label_208ac4:
    // 0x208ac4: 0x5460003c  bnel        $v1, $zero, . + 4 + (0x3C << 2)
    ctx->pc = 0x208AC4u;
    {
        const bool branch_taken_0x208ac4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x208ac4) {
            ctx->pc = 0x208AC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x208AC4u;
            // 0x208ac8: 0x2404000b  addiu       $a0, $zero, 0xB (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
            ctx->in_delay_slot = false;
            ctx->pc = 0x208BB8u;
            goto label_208bb8;
        }
    }
    ctx->pc = 0x208ACCu;
    // 0x208acc: 0x32030020  andi        $v1, $s0, 0x20
    ctx->pc = 0x208accu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)32);
label_208ad0:
    // 0x208ad0: 0x5460004c  bnel        $v1, $zero, . + 4 + (0x4C << 2)
    ctx->pc = 0x208AD0u;
    {
        const bool branch_taken_0x208ad0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x208ad0) {
            ctx->pc = 0x208AD4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x208AD0u;
            // 0x208ad4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x208C04u;
            goto label_208c04;
        }
    }
    ctx->pc = 0x208AD8u;
    // 0x208ad8: 0x32030040  andi        $v1, $s0, 0x40
    ctx->pc = 0x208ad8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)64);
label_208adc:
    // 0x208adc: 0x5460004e  bnel        $v1, $zero, . + 4 + (0x4E << 2)
    ctx->pc = 0x208ADCu;
    {
        const bool branch_taken_0x208adc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x208adc) {
            ctx->pc = 0x208AE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x208ADCu;
            // 0x208ae0: 0x2404000a  addiu       $a0, $zero, 0xA (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
            ctx->in_delay_slot = false;
            ctx->pc = 0x208C18u;
            goto label_208c18;
        }
    }
    ctx->pc = 0x208AE4u;
    // 0x208ae4: 0x32030080  andi        $v1, $s0, 0x80
    ctx->pc = 0x208ae4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)128);
label_208ae8:
    // 0x208ae8: 0x5460005e  bnel        $v1, $zero, . + 4 + (0x5E << 2)
    ctx->pc = 0x208AE8u;
    {
        const bool branch_taken_0x208ae8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x208ae8) {
            ctx->pc = 0x208AECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x208AE8u;
            // 0x208aec: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x208C64u;
            goto label_208c64;
        }
    }
    ctx->pc = 0x208AF0u;
label_208af0:
    // 0x208af0: 0x10000061  b           . + 4 + (0x61 << 2)
    ctx->pc = 0x208AF0u;
    {
        const bool branch_taken_0x208af0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x208AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208AF0u;
        // 0x208af4: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x208af0) {
            ctx->pc = 0x208C78u;
            goto label_208c78;
        }
    }
    ctx->pc = 0x208AF8u;
label_208af8:
    // 0x208af8: 0xc05f4c0  jal         func_17D300
    ctx->pc = 0x208AF8u;
    SET_GPR_U32(ctx, 31, 0x208B00u);
    ctx->pc = 0x208AFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x208AF8u;
    // 0x208afc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D300u, 0x208AF8u, 0x208B00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208B00u;
label_208b00:
    // 0x208b00: 0x24040018  addiu       $a0, $zero, 0x18
    ctx->pc = 0x208b00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x208b04: 0xc05f4c0  jal         func_17D300
    ctx->pc = 0x208B04u;
    SET_GPR_U32(ctx, 31, 0x208B0Cu);
    ctx->pc = 0x208B08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x208B04u;
    // 0x208b08: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D300u, 0x208B04u, 0x208B0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208B0Cu;
label_208b0c:
    // 0x208b0c: 0x24040015  addiu       $a0, $zero, 0x15
    ctx->pc = 0x208b0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x208b10: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x208b10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x208b14: 0xc05f490  jal         func_17D240
    ctx->pc = 0x208B14u;
    SET_GPR_U32(ctx, 31, 0x208B1Cu);
    ctx->pc = 0x208B18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x208B14u;
    // 0x208b18: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D240u, 0x208B14u, 0x208B1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208B1Cu;
label_208b1c:
    // 0x208b1c: 0x24040015  addiu       $a0, $zero, 0x15
    ctx->pc = 0x208b1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x208b20: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x208b20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x208b24: 0xc05f490  jal         func_17D240
    ctx->pc = 0x208B24u;
    SET_GPR_U32(ctx, 31, 0x208B2Cu);
    ctx->pc = 0x208B28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x208B24u;
    // 0x208b28: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D240u, 0x208B24u, 0x208B2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208B2Cu;
label_208b2c:
    // 0x208b2c: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x208b2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x208b30: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x208b30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x208b34: 0xc05f490  jal         func_17D240
    ctx->pc = 0x208B34u;
    SET_GPR_U32(ctx, 31, 0x208B3Cu);
    ctx->pc = 0x208B38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x208B34u;
    // 0x208b38: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D240u, 0x208B34u, 0x208B3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208B3Cu;
label_208b3c:
    // 0x208b3c: 0x1000ffd8  b           . + 4 + (-0x28 << 2)
    ctx->pc = 0x208B3Cu;
    {
        const bool branch_taken_0x208b3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x208B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208B3Cu;
        // 0x208b40: 0x32030002  andi        $v1, $s0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x208b3c) {
            ctx->pc = 0x208AA0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_208aa0;
        }
    }
    ctx->pc = 0x208B44u;
label_208b44:
    // 0x208b44: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x208b44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x208b48: 0xc05f490  jal         func_17D240
    ctx->pc = 0x208B48u;
    SET_GPR_U32(ctx, 31, 0x208B50u);
    ctx->pc = 0x208B4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x208B48u;
    // 0x208b4c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D240u, 0x208B48u, 0x208B50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208B50u;
label_208b50:
    // 0x208b50: 0x1000ffd6  b           . + 4 + (-0x2A << 2)
    ctx->pc = 0x208B50u;
    {
        const bool branch_taken_0x208b50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x208B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208B50u;
        // 0x208b54: 0x32030004  andi        $v1, $s0, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x208b50) {
            ctx->pc = 0x208AACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_208aac;
        }
    }
    ctx->pc = 0x208B58u;
label_208b58:
    // 0x208b58: 0xc05f4c0  jal         func_17D300
    ctx->pc = 0x208B58u;
    SET_GPR_U32(ctx, 31, 0x208B60u);
    ctx->pc = 0x208B5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x208B58u;
    // 0x208b5c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D300u, 0x208B58u, 0x208B60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208B60u;
label_208b60:
    // 0x208b60: 0x24040017  addiu       $a0, $zero, 0x17
    ctx->pc = 0x208b60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x208b64: 0xc05f4c0  jal         func_17D300
    ctx->pc = 0x208B64u;
    SET_GPR_U32(ctx, 31, 0x208B6Cu);
    ctx->pc = 0x208B68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x208B64u;
    // 0x208b68: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D300u, 0x208B64u, 0x208B6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208B6Cu;
label_208b6c:
    // 0x208b6c: 0x24040015  addiu       $a0, $zero, 0x15
    ctx->pc = 0x208b6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x208b70: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x208b70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x208b74: 0xc05f490  jal         func_17D240
    ctx->pc = 0x208B74u;
    SET_GPR_U32(ctx, 31, 0x208B7Cu);
    ctx->pc = 0x208B78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x208B74u;
    // 0x208b78: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D240u, 0x208B74u, 0x208B7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208B7Cu;
label_208b7c:
    // 0x208b7c: 0x24040015  addiu       $a0, $zero, 0x15
    ctx->pc = 0x208b7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x208b80: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x208b80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x208b84: 0xc05f490  jal         func_17D240
    ctx->pc = 0x208B84u;
    SET_GPR_U32(ctx, 31, 0x208B8Cu);
    ctx->pc = 0x208B88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x208B84u;
    // 0x208b88: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D240u, 0x208B84u, 0x208B8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208B8Cu;
label_208b8c:
    // 0x208b8c: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x208b8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x208b90: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x208b90u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x208b94: 0xc05f490  jal         func_17D240
    ctx->pc = 0x208B94u;
    SET_GPR_U32(ctx, 31, 0x208B9Cu);
    ctx->pc = 0x208B98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x208B94u;
    // 0x208b98: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D240u, 0x208B94u, 0x208B9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208B9Cu;
label_208b9c:
    // 0x208b9c: 0x1000ffc6  b           . + 4 + (-0x3A << 2)
    ctx->pc = 0x208B9Cu;
    {
        const bool branch_taken_0x208b9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x208BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208B9Cu;
        // 0x208ba0: 0x32030008  andi        $v1, $s0, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)8);
        ctx->in_delay_slot = false;
        if (branch_taken_0x208b9c) {
            ctx->pc = 0x208AB8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_208ab8;
        }
    }
    ctx->pc = 0x208BA4u;
label_208ba4:
    // 0x208ba4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x208ba4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x208ba8: 0xc05f490  jal         func_17D240
    ctx->pc = 0x208BA8u;
    SET_GPR_U32(ctx, 31, 0x208BB0u);
    ctx->pc = 0x208BACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x208BA8u;
    // 0x208bac: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D240u, 0x208BA8u, 0x208BB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208BB0u;
label_208bb0:
    // 0x208bb0: 0x1000ffc4  b           . + 4 + (-0x3C << 2)
    ctx->pc = 0x208BB0u;
    {
        const bool branch_taken_0x208bb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x208BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208BB0u;
        // 0x208bb4: 0x32030010  andi        $v1, $s0, 0x10 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)16);
        ctx->in_delay_slot = false;
        if (branch_taken_0x208bb0) {
            ctx->pc = 0x208AC4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_208ac4;
        }
    }
    ctx->pc = 0x208BB8u;
label_208bb8:
    // 0x208bb8: 0xc05f4c0  jal         func_17D300
    ctx->pc = 0x208BB8u;
    SET_GPR_U32(ctx, 31, 0x208BC0u);
    ctx->pc = 0x208BBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x208BB8u;
    // 0x208bbc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D300u, 0x208BB8u, 0x208BC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208BC0u;
label_208bc0:
    // 0x208bc0: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x208bc0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x208bc4: 0xc05f4c0  jal         func_17D300
    ctx->pc = 0x208BC4u;
    SET_GPR_U32(ctx, 31, 0x208BCCu);
    ctx->pc = 0x208BC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x208BC4u;
    // 0x208bc8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D300u, 0x208BC4u, 0x208BCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208BCCu;
label_208bcc:
    // 0x208bcc: 0x24040015  addiu       $a0, $zero, 0x15
    ctx->pc = 0x208bccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x208bd0: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x208bd0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x208bd4: 0xc05f490  jal         func_17D240
    ctx->pc = 0x208BD4u;
    SET_GPR_U32(ctx, 31, 0x208BDCu);
    ctx->pc = 0x208BD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x208BD4u;
    // 0x208bd8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D240u, 0x208BD4u, 0x208BDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208BDCu;
label_208bdc:
    // 0x208bdc: 0x24040015  addiu       $a0, $zero, 0x15
    ctx->pc = 0x208bdcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x208be0: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x208be0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x208be4: 0xc05f490  jal         func_17D240
    ctx->pc = 0x208BE4u;
    SET_GPR_U32(ctx, 31, 0x208BECu);
    ctx->pc = 0x208BE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x208BE4u;
    // 0x208be8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D240u, 0x208BE4u, 0x208BECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208BECu;
label_208bec:
    // 0x208bec: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x208becu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x208bf0: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x208bf0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x208bf4: 0xc05f490  jal         func_17D240
    ctx->pc = 0x208BF4u;
    SET_GPR_U32(ctx, 31, 0x208BFCu);
    ctx->pc = 0x208BF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x208BF4u;
    // 0x208bf8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D240u, 0x208BF4u, 0x208BFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208BFCu;
label_208bfc:
    // 0x208bfc: 0x1000ffb4  b           . + 4 + (-0x4C << 2)
    ctx->pc = 0x208BFCu;
    {
        const bool branch_taken_0x208bfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x208C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208BFCu;
        // 0x208c00: 0x32030020  andi        $v1, $s0, 0x20 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)32);
        ctx->in_delay_slot = false;
        if (branch_taken_0x208bfc) {
            ctx->pc = 0x208AD0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_208ad0;
        }
    }
    ctx->pc = 0x208C04u;
label_208c04:
    // 0x208c04: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x208c04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x208c08: 0xc05f490  jal         func_17D240
    ctx->pc = 0x208C08u;
    SET_GPR_U32(ctx, 31, 0x208C10u);
    ctx->pc = 0x208C0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x208C08u;
    // 0x208c0c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D240u, 0x208C08u, 0x208C10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208C10u;
label_208c10:
    // 0x208c10: 0x1000ffb2  b           . + 4 + (-0x4E << 2)
    ctx->pc = 0x208C10u;
    {
        const bool branch_taken_0x208c10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x208C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208C10u;
        // 0x208c14: 0x32030040  andi        $v1, $s0, 0x40 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)64);
        ctx->in_delay_slot = false;
        if (branch_taken_0x208c10) {
            ctx->pc = 0x208ADCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_208adc;
        }
    }
    ctx->pc = 0x208C18u;
label_208c18:
    // 0x208c18: 0xc05f4c0  jal         func_17D300
    ctx->pc = 0x208C18u;
    SET_GPR_U32(ctx, 31, 0x208C20u);
    ctx->pc = 0x208C1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x208C18u;
    // 0x208c1c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D300u, 0x208C18u, 0x208C20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208C20u;
label_208c20:
    // 0x208c20: 0x24040019  addiu       $a0, $zero, 0x19
    ctx->pc = 0x208c20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x208c24: 0xc05f4c0  jal         func_17D300
    ctx->pc = 0x208C24u;
    SET_GPR_U32(ctx, 31, 0x208C2Cu);
    ctx->pc = 0x208C28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x208C24u;
    // 0x208c28: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D300u, 0x208C24u, 0x208C2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208C2Cu;
label_208c2c:
    // 0x208c2c: 0x24040015  addiu       $a0, $zero, 0x15
    ctx->pc = 0x208c2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x208c30: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x208c30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x208c34: 0xc05f490  jal         func_17D240
    ctx->pc = 0x208C34u;
    SET_GPR_U32(ctx, 31, 0x208C3Cu);
    ctx->pc = 0x208C38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x208C34u;
    // 0x208c38: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D240u, 0x208C34u, 0x208C3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208C3Cu;
label_208c3c:
    // 0x208c3c: 0x24040015  addiu       $a0, $zero, 0x15
    ctx->pc = 0x208c3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x208c40: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x208c40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x208c44: 0xc05f490  jal         func_17D240
    ctx->pc = 0x208C44u;
    SET_GPR_U32(ctx, 31, 0x208C4Cu);
    ctx->pc = 0x208C48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x208C44u;
    // 0x208c48: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D240u, 0x208C44u, 0x208C4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208C4Cu;
label_208c4c:
    // 0x208c4c: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x208c4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x208c50: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x208c50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x208c54: 0xc05f490  jal         func_17D240
    ctx->pc = 0x208C54u;
    SET_GPR_U32(ctx, 31, 0x208C5Cu);
    ctx->pc = 0x208C58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x208C54u;
    // 0x208c58: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D240u, 0x208C54u, 0x208C5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208C5Cu;
label_208c5c:
    // 0x208c5c: 0x1000ffa2  b           . + 4 + (-0x5E << 2)
    ctx->pc = 0x208C5Cu;
    {
        const bool branch_taken_0x208c5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x208C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208C5Cu;
        // 0x208c60: 0x32030080  andi        $v1, $s0, 0x80 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)128);
        ctx->in_delay_slot = false;
        if (branch_taken_0x208c5c) {
            ctx->pc = 0x208AE8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_208ae8;
        }
    }
    ctx->pc = 0x208C64u;
label_208c64:
    // 0x208c64: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x208c64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x208c68: 0xc05f490  jal         func_17D240
    ctx->pc = 0x208C68u;
    SET_GPR_U32(ctx, 31, 0x208C70u);
    ctx->pc = 0x208C6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x208C68u;
    // 0x208c6c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D240u, 0x208C68u, 0x208C70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208C70u;
label_208c70:
    // 0x208c70: 0x1000ff9f  b           . + 4 + (-0x61 << 2)
    ctx->pc = 0x208C70u;
    {
        const bool branch_taken_0x208c70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x208c70) {
            ctx->pc = 0x208AF0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_208af0;
        }
    }
    ctx->pc = 0x208C78u;
label_208c78:
    // 0x208c78: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x208c78u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x208c7c: 0x3e00008  jr          $ra
    ctx->pc = 0x208C7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x208C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208C7Cu;
        // 0x208c80: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x208C7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x208C84u;
    // 0x208c84: 0x0  nop
    ctx->pc = 0x208c84u;
    // NOP
    // 0x208c88: 0x0  nop
    ctx->pc = 0x208c88u;
    // NOP
    // 0x208c8c: 0x0  nop
    ctx->pc = 0x208c8cu;
    // NOP
    ctx->pc = 0x208c90u;
}
