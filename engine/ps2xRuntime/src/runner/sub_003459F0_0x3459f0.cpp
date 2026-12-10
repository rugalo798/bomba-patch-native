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

// Function: sub_003459F0
// Address: 0x3459f0 - 0x345bd0
void sub_003459F0_0x3459f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003459F0_0x3459f0");
#endif

    switch (ctx->pc) {
        case 0x345a00u: goto label_345a00;
        case 0x345a10u: goto label_345a10;
        case 0x345a1cu: goto label_345a1c;
        case 0x345a28u: goto label_345a28;
        case 0x345a34u: goto label_345a34;
        case 0x345a40u: goto label_345a40;
        case 0x345a4cu: goto label_345a4c;
        case 0x345a64u: goto label_345a64;
        case 0x345a7cu: goto label_345a7c;
        case 0x345a80u: goto label_345a80;
        case 0x345a88u: goto label_345a88;
        case 0x345a94u: goto label_345a94;
        case 0x345aa0u: goto label_345aa0;
        case 0x345ac0u: goto label_345ac0;
        case 0x345ac8u: goto label_345ac8;
        case 0x345ad4u: goto label_345ad4;
        case 0x345adcu: goto label_345adc;
        case 0x345ae8u: goto label_345ae8;
        case 0x345af0u: goto label_345af0;
        case 0x345afcu: goto label_345afc;
        case 0x345b04u: goto label_345b04;
        case 0x345b10u: goto label_345b10;
        case 0x345b18u: goto label_345b18;
        case 0x345b24u: goto label_345b24;
        case 0x345b2cu: goto label_345b2c;
        case 0x345b38u: goto label_345b38;
        case 0x345b40u: goto label_345b40;
        case 0x345b50u: goto label_345b50;
        case 0x345b58u: goto label_345b58;
        case 0x345b68u: goto label_345b68;
        case 0x345b70u: goto label_345b70;
        case 0x345b7cu: goto label_345b7c;
        case 0x345b84u: goto label_345b84;
        case 0x345b90u: goto label_345b90;
        case 0x345b98u: goto label_345b98;
        case 0x345ba4u: goto label_345ba4;
        case 0x345bacu: goto label_345bac;
        case 0x345bbcu: goto label_345bbc;
        case 0x345bc4u: goto label_345bc4;
        default: break;
    }

    ctx->pc = 0x3459f0u;

    // 0x3459f0: 0x27bdfef0  addiu       $sp, $sp, -0x110
    ctx->pc = 0x3459f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967024));
    // 0x3459f4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3459f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3459f8: 0xc0d1524  jal         func_345490
    ctx->pc = 0x3459F8u;
    SET_GPR_U32(ctx, 31, 0x345A00u);
    ctx->pc = 0x3459FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3459F8u;
    // 0x3459fc: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x345490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x345490u, 0x3459F8u, 0x345A00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x345A00u;
label_345a00:
    // 0x345a00: 0x83a30036  lb          $v1, 0x36($sp)
    ctx->pc = 0x345a00u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 54)));
    // 0x345a04: 0x54600030  bnel        $v1, $zero, . + 4 + (0x30 << 2)
    ctx->pc = 0x345A04u;
    {
        const bool branch_taken_0x345a04 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x345a04) {
            ctx->pc = 0x345A08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x345A04u;
            // 0x345a08: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x345AC8u;
            goto label_345ac8;
        }
    }
    ctx->pc = 0x345A0Cu;
    // 0x345a0c: 0x83a30038  lb          $v1, 0x38($sp)
    ctx->pc = 0x345a0cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
label_345a10:
    // 0x345a10: 0x54600032  bnel        $v1, $zero, . + 4 + (0x32 << 2)
    ctx->pc = 0x345A10u;
    {
        const bool branch_taken_0x345a10 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x345a10) {
            ctx->pc = 0x345A14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x345A10u;
            // 0x345a14: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x345ADCu;
            goto label_345adc;
        }
    }
    ctx->pc = 0x345A18u;
    // 0x345a18: 0x83a30035  lb          $v1, 0x35($sp)
    ctx->pc = 0x345a18u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 53)));
label_345a1c:
    // 0x345a1c: 0x54600034  bnel        $v1, $zero, . + 4 + (0x34 << 2)
    ctx->pc = 0x345A1Cu;
    {
        const bool branch_taken_0x345a1c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x345a1c) {
            ctx->pc = 0x345A20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x345A1Cu;
            // 0x345a20: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x345AF0u;
            goto label_345af0;
        }
    }
    ctx->pc = 0x345A24u;
    // 0x345a24: 0x83a30037  lb          $v1, 0x37($sp)
    ctx->pc = 0x345a24u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 55)));
label_345a28:
    // 0x345a28: 0x54600036  bnel        $v1, $zero, . + 4 + (0x36 << 2)
    ctx->pc = 0x345A28u;
    {
        const bool branch_taken_0x345a28 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x345a28) {
            ctx->pc = 0x345A2Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x345A28u;
            // 0x345a2c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x345B04u;
            goto label_345b04;
        }
    }
    ctx->pc = 0x345A30u;
    // 0x345a30: 0x83a3006a  lb          $v1, 0x6A($sp)
    ctx->pc = 0x345a30u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 106)));
label_345a34:
    // 0x345a34: 0x54600038  bnel        $v1, $zero, . + 4 + (0x38 << 2)
    ctx->pc = 0x345A34u;
    {
        const bool branch_taken_0x345a34 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x345a34) {
            ctx->pc = 0x345A38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x345A34u;
            // 0x345a38: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x345B18u;
            goto label_345b18;
        }
    }
    ctx->pc = 0x345A3Cu;
    // 0x345a3c: 0x83a30053  lb          $v1, 0x53($sp)
    ctx->pc = 0x345a3cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 83)));
label_345a40:
    // 0x345a40: 0x5460003a  bnel        $v1, $zero, . + 4 + (0x3A << 2)
    ctx->pc = 0x345A40u;
    {
        const bool branch_taken_0x345a40 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x345a40) {
            ctx->pc = 0x345A44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x345A40u;
            // 0x345a44: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x345B2Cu;
            goto label_345b2c;
        }
    }
    ctx->pc = 0x345A48u;
    // 0x345a48: 0x83a30061  lb          $v1, 0x61($sp)
    ctx->pc = 0x345a48u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 97)));
label_345a4c:
    // 0x345a4c: 0x1460003c  bnez        $v1, . + 4 + (0x3C << 2)
    ctx->pc = 0x345A4Cu;
    {
        const bool branch_taken_0x345a4c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x345a4c) {
            ctx->pc = 0x345B40u;
            goto label_345b40;
        }
    }
    ctx->pc = 0x345A54u;
    // 0x345a54: 0x83a30031  lb          $v1, 0x31($sp)
    ctx->pc = 0x345a54u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 49)));
    // 0x345a58: 0x14600039  bnez        $v1, . + 4 + (0x39 << 2)
    ctx->pc = 0x345A58u;
    {
        const bool branch_taken_0x345a58 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x345a58) {
            ctx->pc = 0x345B40u;
            goto label_345b40;
        }
    }
    ctx->pc = 0x345A60u;
    // 0x345a60: 0x83a30055  lb          $v1, 0x55($sp)
    ctx->pc = 0x345a60u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 85)));
label_345a64:
    // 0x345a64: 0x1460003c  bnez        $v1, . + 4 + (0x3C << 2)
    ctx->pc = 0x345A64u;
    {
        const bool branch_taken_0x345a64 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x345a64) {
            ctx->pc = 0x345B58u;
            goto label_345b58;
        }
    }
    ctx->pc = 0x345A6Cu;
    // 0x345a6c: 0x83a30032  lb          $v1, 0x32($sp)
    ctx->pc = 0x345a6cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 50)));
    // 0x345a70: 0x14600039  bnez        $v1, . + 4 + (0x39 << 2)
    ctx->pc = 0x345A70u;
    {
        const bool branch_taken_0x345a70 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x345a70) {
            ctx->pc = 0x345B58u;
            goto label_345b58;
        }
    }
    ctx->pc = 0x345A78u;
    // 0x345a78: 0x83a30051  lb          $v1, 0x51($sp)
    ctx->pc = 0x345a78u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 81)));
label_345a7c:
    // 0x345a7c: 0x5460003c  bnel        $v1, $zero, . + 4 + (0x3C << 2)
label_345a80:
    if (ctx->pc == 0x345A80u) {
        ctx->pc = 0x345A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345A7Cu;
        // 0x345a80: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x345A84u;
        goto label_fallthrough_0x345a7c;
    }
    ctx->pc = 0x345A7Cu;
    {
        const bool branch_taken_0x345a7c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x345a7c) {
            ctx->pc = 0x345A80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x345A7Cu;
            // 0x345a80: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x345B70u;
            goto label_345b70;
        }
    }
label_fallthrough_0x345a7c:
    ctx->pc = 0x345A84u;
    // 0x345a84: 0x83a30067  lb          $v1, 0x67($sp)
    ctx->pc = 0x345a84u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 103)));
label_345a88:
    // 0x345a88: 0x5460003e  bnel        $v1, $zero, . + 4 + (0x3E << 2)
    ctx->pc = 0x345A88u;
    {
        const bool branch_taken_0x345a88 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x345a88) {
            ctx->pc = 0x345A8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x345A88u;
            // 0x345a8c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x345B84u;
            goto label_345b84;
        }
    }
    ctx->pc = 0x345A90u;
    // 0x345a90: 0x83a3001d  lb          $v1, 0x1D($sp)
    ctx->pc = 0x345a90u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 29)));
label_345a94:
    // 0x345a94: 0x54600040  bnel        $v1, $zero, . + 4 + (0x40 << 2)
    ctx->pc = 0x345A94u;
    {
        const bool branch_taken_0x345a94 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x345a94) {
            ctx->pc = 0x345A98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x345A94u;
            // 0x345a98: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x345B98u;
            goto label_345b98;
        }
    }
    ctx->pc = 0x345A9Cu;
    // 0x345a9c: 0x83a3002b  lb          $v1, 0x2B($sp)
    ctx->pc = 0x345a9cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 43)));
label_345aa0:
    // 0x345aa0: 0x14600042  bnez        $v1, . + 4 + (0x42 << 2)
    ctx->pc = 0x345AA0u;
    {
        const bool branch_taken_0x345aa0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x345aa0) {
            ctx->pc = 0x345BACu;
            goto label_345bac;
        }
    }
    ctx->pc = 0x345AA8u;
    // 0x345aa8: 0x83a3003e  lb          $v1, 0x3E($sp)
    ctx->pc = 0x345aa8u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 62)));
    // 0x345aac: 0x1460003f  bnez        $v1, . + 4 + (0x3F << 2)
    ctx->pc = 0x345AACu;
    {
        const bool branch_taken_0x345aac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x345aac) {
            ctx->pc = 0x345BACu;
            goto label_345bac;
        }
    }
    ctx->pc = 0x345AB4u;
    // 0x345ab4: 0x83a30018  lb          $v1, 0x18($sp)
    ctx->pc = 0x345ab4u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x345ab8: 0x1460003c  bnez        $v1, . + 4 + (0x3C << 2)
    ctx->pc = 0x345AB8u;
    {
        const bool branch_taken_0x345ab8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x345ab8) {
            ctx->pc = 0x345BACu;
            goto label_345bac;
        }
    }
    ctx->pc = 0x345AC0u;
label_345ac0:
    // 0x345ac0: 0x10000040  b           . + 4 + (0x40 << 2)
    ctx->pc = 0x345AC0u;
    {
        const bool branch_taken_0x345ac0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x345AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345AC0u;
        // 0x345ac4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x345ac0) {
            ctx->pc = 0x345BC4u;
            goto label_345bc4;
        }
    }
    ctx->pc = 0x345AC8u;
label_345ac8:
    // 0x345ac8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x345ac8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x345acc: 0xc06dea8  jal         func_1B7AA0
    ctx->pc = 0x345ACCu;
    SET_GPR_U32(ctx, 31, 0x345AD4u);
    ctx->pc = 0x345AD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x345ACCu;
    // 0x345ad0: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B7AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B7AA0u, 0x345ACCu, 0x345AD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x345AD4u;
label_345ad4:
    // 0x345ad4: 0x1000ffce  b           . + 4 + (-0x32 << 2)
    ctx->pc = 0x345AD4u;
    {
        const bool branch_taken_0x345ad4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x345AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345AD4u;
        // 0x345ad8: 0x83a30038  lb          $v1, 0x38($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x345ad4) {
            ctx->pc = 0x345A10u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_345a10;
        }
    }
    ctx->pc = 0x345ADCu;
label_345adc:
    // 0x345adc: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x345adcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x345ae0: 0xc06dea8  jal         func_1B7AA0
    ctx->pc = 0x345AE0u;
    SET_GPR_U32(ctx, 31, 0x345AE8u);
    ctx->pc = 0x345AE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x345AE0u;
    // 0x345ae4: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B7AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B7AA0u, 0x345AE0u, 0x345AE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x345AE8u;
label_345ae8:
    // 0x345ae8: 0x1000ffcc  b           . + 4 + (-0x34 << 2)
    ctx->pc = 0x345AE8u;
    {
        const bool branch_taken_0x345ae8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x345AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345AE8u;
        // 0x345aec: 0x83a30035  lb          $v1, 0x35($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 53)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x345ae8) {
            ctx->pc = 0x345A1Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_345a1c;
        }
    }
    ctx->pc = 0x345AF0u;
label_345af0:
    // 0x345af0: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x345af0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x345af4: 0xc06dea8  jal         func_1B7AA0
    ctx->pc = 0x345AF4u;
    SET_GPR_U32(ctx, 31, 0x345AFCu);
    ctx->pc = 0x345AF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x345AF4u;
    // 0x345af8: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B7AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B7AA0u, 0x345AF4u, 0x345AFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x345AFCu;
label_345afc:
    // 0x345afc: 0x1000ffca  b           . + 4 + (-0x36 << 2)
    ctx->pc = 0x345AFCu;
    {
        const bool branch_taken_0x345afc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x345B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345AFCu;
        // 0x345b00: 0x83a30037  lb          $v1, 0x37($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 55)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x345afc) {
            ctx->pc = 0x345A28u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_345a28;
        }
    }
    ctx->pc = 0x345B04u;
label_345b04:
    // 0x345b04: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x345b04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x345b08: 0xc06dea8  jal         func_1B7AA0
    ctx->pc = 0x345B08u;
    SET_GPR_U32(ctx, 31, 0x345B10u);
    ctx->pc = 0x345B0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x345B08u;
    // 0x345b0c: 0xa0302d  daddu       $a2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B7AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B7AA0u, 0x345B08u, 0x345B10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x345B10u;
label_345b10:
    // 0x345b10: 0x1000ffc8  b           . + 4 + (-0x38 << 2)
    ctx->pc = 0x345B10u;
    {
        const bool branch_taken_0x345b10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x345B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345B10u;
        // 0x345b14: 0x83a3006a  lb          $v1, 0x6A($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 106)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x345b10) {
            ctx->pc = 0x345A34u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_345a34;
        }
    }
    ctx->pc = 0x345B18u;
label_345b18:
    // 0x345b18: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x345b18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x345b1c: 0xc06dea8  jal         func_1B7AA0
    ctx->pc = 0x345B1Cu;
    SET_GPR_U32(ctx, 31, 0x345B24u);
    ctx->pc = 0x345B20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x345B1Cu;
    // 0x345b20: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B7AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B7AA0u, 0x345B1Cu, 0x345B24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x345B24u;
label_345b24:
    // 0x345b24: 0x1000ffc6  b           . + 4 + (-0x3A << 2)
    ctx->pc = 0x345B24u;
    {
        const bool branch_taken_0x345b24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x345B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345B24u;
        // 0x345b28: 0x83a30053  lb          $v1, 0x53($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 83)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x345b24) {
            ctx->pc = 0x345A40u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_345a40;
        }
    }
    ctx->pc = 0x345B2Cu;
label_345b2c:
    // 0x345b2c: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x345b2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x345b30: 0xc06dea8  jal         func_1B7AA0
    ctx->pc = 0x345B30u;
    SET_GPR_U32(ctx, 31, 0x345B38u);
    ctx->pc = 0x345B34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x345B30u;
    // 0x345b34: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B7AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B7AA0u, 0x345B30u, 0x345B38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x345B38u;
label_345b38:
    // 0x345b38: 0x1000ffc4  b           . + 4 + (-0x3C << 2)
    ctx->pc = 0x345B38u;
    {
        const bool branch_taken_0x345b38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x345B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345B38u;
        // 0x345b3c: 0x83a30061  lb          $v1, 0x61($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 97)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x345b38) {
            ctx->pc = 0x345A4Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_345a4c;
        }
    }
    ctx->pc = 0x345B40u;
label_345b40:
    // 0x345b40: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x345b40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x345b44: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x345b44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x345b48: 0xc06dea8  jal         func_1B7AA0
    ctx->pc = 0x345B48u;
    SET_GPR_U32(ctx, 31, 0x345B50u);
    ctx->pc = 0x345B4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x345B48u;
    // 0x345b4c: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B7AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B7AA0u, 0x345B48u, 0x345B50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x345B50u;
label_345b50:
    // 0x345b50: 0x1000ffc4  b           . + 4 + (-0x3C << 2)
    ctx->pc = 0x345B50u;
    {
        const bool branch_taken_0x345b50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x345B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345B50u;
        // 0x345b54: 0x83a30055  lb          $v1, 0x55($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 85)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x345b50) {
            ctx->pc = 0x345A64u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_345a64;
        }
    }
    ctx->pc = 0x345B58u;
label_345b58:
    // 0x345b58: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x345b58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x345b5c: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x345b5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x345b60: 0xc06dea8  jal         func_1B7AA0
    ctx->pc = 0x345B60u;
    SET_GPR_U32(ctx, 31, 0x345B68u);
    ctx->pc = 0x345B64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x345B60u;
    // 0x345b64: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B7AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B7AA0u, 0x345B60u, 0x345B68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x345B68u;
label_345b68:
    // 0x345b68: 0x1000ffc4  b           . + 4 + (-0x3C << 2)
    ctx->pc = 0x345B68u;
    {
        const bool branch_taken_0x345b68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x345B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345B68u;
        // 0x345b6c: 0x83a30051  lb          $v1, 0x51($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 81)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x345b68) {
            ctx->pc = 0x345A7Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_345a7c;
        }
    }
    ctx->pc = 0x345B70u;
label_345b70:
    // 0x345b70: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x345b70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x345b74: 0xc06dea8  jal         func_1B7AA0
    ctx->pc = 0x345B74u;
    SET_GPR_U32(ctx, 31, 0x345B7Cu);
    ctx->pc = 0x345B78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x345B74u;
    // 0x345b78: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B7AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B7AA0u, 0x345B74u, 0x345B7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x345B7Cu;
label_345b7c:
    // 0x345b7c: 0x1000ffc2  b           . + 4 + (-0x3E << 2)
    ctx->pc = 0x345B7Cu;
    {
        const bool branch_taken_0x345b7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x345B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345B7Cu;
        // 0x345b80: 0x83a30067  lb          $v1, 0x67($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 103)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x345b7c) {
            ctx->pc = 0x345A88u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_345a88;
        }
    }
    ctx->pc = 0x345B84u;
label_345b84:
    // 0x345b84: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x345b84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x345b88: 0xc06dea8  jal         func_1B7AA0
    ctx->pc = 0x345B88u;
    SET_GPR_U32(ctx, 31, 0x345B90u);
    ctx->pc = 0x345B8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x345B88u;
    // 0x345b8c: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B7AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B7AA0u, 0x345B88u, 0x345B90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x345B90u;
label_345b90:
    // 0x345b90: 0x1000ffc0  b           . + 4 + (-0x40 << 2)
    ctx->pc = 0x345B90u;
    {
        const bool branch_taken_0x345b90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x345B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345B90u;
        // 0x345b94: 0x83a3001d  lb          $v1, 0x1D($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 29)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x345b90) {
            ctx->pc = 0x345A94u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_345a94;
        }
    }
    ctx->pc = 0x345B98u;
label_345b98:
    // 0x345b98: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x345b98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x345b9c: 0xc06dea8  jal         func_1B7AA0
    ctx->pc = 0x345B9Cu;
    SET_GPR_U32(ctx, 31, 0x345BA4u);
    ctx->pc = 0x345BA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x345B9Cu;
    // 0x345ba0: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B7AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B7AA0u, 0x345B9Cu, 0x345BA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x345BA4u;
label_345ba4:
    // 0x345ba4: 0x1000ffbe  b           . + 4 + (-0x42 << 2)
    ctx->pc = 0x345BA4u;
    {
        const bool branch_taken_0x345ba4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x345BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345BA4u;
        // 0x345ba8: 0x83a3002b  lb          $v1, 0x2B($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 43)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x345ba4) {
            ctx->pc = 0x345AA0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_345aa0;
        }
    }
    ctx->pc = 0x345BACu;
label_345bac:
    // 0x345bac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x345bacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x345bb0: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x345bb0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x345bb4: 0xc06dea8  jal         func_1B7AA0
    ctx->pc = 0x345BB4u;
    SET_GPR_U32(ctx, 31, 0x345BBCu);
    ctx->pc = 0x345BB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x345BB4u;
    // 0x345bb8: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B7AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B7AA0u, 0x345BB4u, 0x345BBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x345BBCu;
label_345bbc:
    // 0x345bbc: 0x1000ffc0  b           . + 4 + (-0x40 << 2)
    ctx->pc = 0x345BBCu;
    {
        const bool branch_taken_0x345bbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x345bbc) {
            ctx->pc = 0x345AC0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_345ac0;
        }
    }
    ctx->pc = 0x345BC4u;
label_345bc4:
    // 0x345bc4: 0x3e00008  jr          $ra
    ctx->pc = 0x345BC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x345BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345BC4u;
        // 0x345bc8: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x345BC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x345BCCu;
    // 0x345bcc: 0x0  nop
    ctx->pc = 0x345bccu;
    // NOP
    ctx->pc = 0x345bd0u;
}
