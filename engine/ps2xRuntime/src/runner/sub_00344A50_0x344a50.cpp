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

// Function: sub_00344A50
// Address: 0x344a50 - 0x344ba0
void sub_00344A50_0x344a50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00344A50_0x344a50");
#endif

    switch (ctx->pc) {
        case 0x344a7cu: goto label_344a7c;
        case 0x344a88u: goto label_344a88;
        case 0x344a90u: goto label_344a90;
        case 0x344a9cu: goto label_344a9c;
        case 0x344aa4u: goto label_344aa4;
        case 0x344ab0u: goto label_344ab0;
        case 0x344ac8u: goto label_344ac8;
        case 0x344ad0u: goto label_344ad0;
        case 0x344ad8u: goto label_344ad8;
        case 0x344ae0u: goto label_344ae0;
        case 0x344ae8u: goto label_344ae8;
        case 0x344af0u: goto label_344af0;
        case 0x344afcu: goto label_344afc;
        case 0x344b0cu: goto label_344b0c;
        case 0x344b24u: goto label_344b24;
        case 0x344b2cu: goto label_344b2c;
        case 0x344b38u: goto label_344b38;
        case 0x344b44u: goto label_344b44;
        case 0x344b50u: goto label_344b50;
        case 0x344b5cu: goto label_344b5c;
        case 0x344b64u: goto label_344b64;
        case 0x344b78u: goto label_344b78;
        case 0x344b84u: goto label_344b84;
        default: break;
    }

    ctx->pc = 0x344a50u;

    // 0x344a50: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x344a50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x344a54: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x344a54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x344a58: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x344a58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x344a5c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x344a5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x344a60: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x344a60u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x344a64: 0x9383a230  lbu         $v1, -0x5DD0($gp)
    ctx->pc = 0x344a64u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294943280)));
    // 0x344a68: 0x14600046  bnez        $v1, . + 4 + (0x46 << 2)
    ctx->pc = 0x344A68u;
    {
        const bool branch_taken_0x344a68 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x344A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x344A68u;
        // 0x344a6c: 0xc0802d  daddu       $s0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x344a68) {
            ctx->pc = 0x344B84u;
            goto label_344b84;
        }
    }
    ctx->pc = 0x344A70u;
    // 0x344a70: 0x10800022  beqz        $a0, . + 4 + (0x22 << 2)
    ctx->pc = 0x344A70u;
    {
        const bool branch_taken_0x344a70 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x344a70) {
            ctx->pc = 0x344AFCu;
            goto label_344afc;
        }
    }
    ctx->pc = 0x344A78u;
    // 0x344a78: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x344a78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_344a7c:
    // 0x344a7c: 0xafa20038  sw          $v0, 0x38($sp)
    ctx->pc = 0x344a7cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
    // 0x344a80: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x344a80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x344a84: 0xafa2003c  sw          $v0, 0x3C($sp)
    ctx->pc = 0x344a84u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 2));
label_344a88:
    // 0x344a88: 0xc0856dc  jal         func_215B70
    ctx->pc = 0x344A88u;
    SET_GPR_U32(ctx, 31, 0x344A90u);
    ctx->pc = 0x344A8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x344A88u;
    // 0x344a8c: 0x2404005c  addiu       $a0, $zero, 0x5C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 92));
    ctx->in_delay_slot = false;
    ctx->pc = 0x215B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x215B70u, 0x344A88u, 0x344A90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x344A90u;
label_344a90:
    // 0x344a90: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x344a90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x344a94: 0xc0776e8  jal         func_1DDBA0
    ctx->pc = 0x344A94u;
    SET_GPR_U32(ctx, 31, 0x344A9Cu);
    ctx->pc = 0x344A98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x344A94u;
    // 0x344a98: 0x27a50038  addiu       $a1, $sp, 0x38 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DDBA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DDBA0u, 0x344A94u, 0x344A9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x344A9Cu;
label_344a9c:
    // 0x344a9c: 0xc0856bc  jal         func_215AF0
    ctx->pc = 0x344A9Cu;
    SET_GPR_U32(ctx, 31, 0x344AA4u);
    ctx->pc = 0x344AA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x344A9Cu;
    // 0x344aa0: 0x2404000a  addiu       $a0, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x215AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x215AF0u, 0x344A9Cu, 0x344AA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x344AA4u;
label_344aa4:
    // 0x344aa4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x344aa4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x344aa8: 0xc079ae8  jal         func_1E6BA0
    ctx->pc = 0x344AA8u;
    SET_GPR_U32(ctx, 31, 0x344AB0u);
    ctx->pc = 0x344AACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x344AA8u;
    // 0x344aac: 0x27a50038  addiu       $a1, $sp, 0x38 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E6BA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E6BA0u, 0x344AA8u, 0x344AB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x344AB0u;
label_344ab0:
    // 0x344ab0: 0x16000016  bnez        $s0, . + 4 + (0x16 << 2)
    ctx->pc = 0x344AB0u;
    {
        const bool branch_taken_0x344ab0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x344ab0) {
            ctx->pc = 0x344B0Cu;
            goto label_344b0c;
        }
    }
    ctx->pc = 0x344AB8u;
    // 0x344ab8: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x344ab8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x344abc: 0x27a50038  addiu       $a1, $sp, 0x38
    ctx->pc = 0x344abcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    // 0x344ac0: 0xc0730d0  jal         func_1CC340
    ctx->pc = 0x344AC0u;
    SET_GPR_U32(ctx, 31, 0x344AC8u);
    ctx->pc = 0x344AC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x344AC0u;
    // 0x344ac4: 0x34440287  ori         $a0, $v0, 0x287 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)647);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CC340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CC340u, 0x344AC0u, 0x344AC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x344AC8u;
label_344ac8:
    // 0x344ac8: 0xc074e08  jal         func_1D3820
    ctx->pc = 0x344AC8u;
    SET_GPR_U32(ctx, 31, 0x344AD0u);
    ctx->pc = 0x344ACCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x344AC8u;
    // 0x344acc: 0x24040017  addiu       $a0, $zero, 0x17 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3820u, 0x344AC8u, 0x344AD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x344AD0u;
label_344ad0:
    // 0x344ad0: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x344AD0u;
    {
        const bool branch_taken_0x344ad0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x344ad0) {
            ctx->pc = 0x344B2Cu;
            goto label_344b2c;
        }
    }
    ctx->pc = 0x344AD8u;
label_344ad8:
    // 0x344ad8: 0xc074e08  jal         func_1D3820
    ctx->pc = 0x344AD8u;
    SET_GPR_U32(ctx, 31, 0x344AE0u);
    ctx->pc = 0x344ADCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x344AD8u;
    // 0x344adc: 0x24040019  addiu       $a0, $zero, 0x19 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3820u, 0x344AD8u, 0x344AE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x344AE0u;
label_344ae0:
    // 0x344ae0: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x344AE0u;
    {
        const bool branch_taken_0x344ae0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x344ae0) {
            ctx->pc = 0x344B44u;
            goto label_344b44;
        }
    }
    ctx->pc = 0x344AE8u;
label_344ae8:
    // 0x344ae8: 0x1620001c  bnez        $s1, . + 4 + (0x1C << 2)
    ctx->pc = 0x344AE8u;
    {
        const bool branch_taken_0x344ae8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x344ae8) {
            ctx->pc = 0x344B5Cu;
            goto label_344b5c;
        }
    }
    ctx->pc = 0x344AF0u;
label_344af0:
    // 0x344af0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x344af0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x344af4: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x344AF4u;
    {
        const bool branch_taken_0x344af4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x344AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x344AF4u;
        // 0x344af8: 0xa383a230  sb          $v1, -0x5DD0($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294943280), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x344af4) {
            ctx->pc = 0x344B84u;
            goto label_344b84;
        }
    }
    ctx->pc = 0x344AFCu;
label_344afc:
    // 0x344afc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x344afcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x344b00: 0xafa2003c  sw          $v0, 0x3C($sp)
    ctx->pc = 0x344b00u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 2));
    // 0x344b04: 0x1000ffe0  b           . + 4 + (-0x20 << 2)
    ctx->pc = 0x344B04u;
    {
        const bool branch_taken_0x344b04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x344B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x344B04u;
        // 0x344b08: 0xafa20038  sw          $v0, 0x38($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x344b04) {
            ctx->pc = 0x344A88u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_344a88;
        }
    }
    ctx->pc = 0x344B0Cu;
label_344b0c:
    // 0x344b0c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x344b0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x344b10: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x344b10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x344b14: 0xa383a234  sb          $v1, -0x5DCC($gp)
    ctx->pc = 0x344b14u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294943284), (uint8_t)GPR_U32(ctx, 3));
    // 0x344b18: 0x34440288  ori         $a0, $v0, 0x288
    ctx->pc = 0x344b18u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)648);
    // 0x344b1c: 0xc0730d0  jal         func_1CC340
    ctx->pc = 0x344B1Cu;
    SET_GPR_U32(ctx, 31, 0x344B24u);
    ctx->pc = 0x344B20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x344B1Cu;
    // 0x344b20: 0x27a50038  addiu       $a1, $sp, 0x38 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CC340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CC340u, 0x344B1Cu, 0x344B24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x344B24u;
label_344b24:
    // 0x344b24: 0x1000ffe8  b           . + 4 + (-0x18 << 2)
    ctx->pc = 0x344B24u;
    {
        const bool branch_taken_0x344b24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x344b24) {
            ctx->pc = 0x344AC8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_344ac8;
        }
    }
    ctx->pc = 0x344B2Cu;
label_344b2c:
    // 0x344b2c: 0x24040017  addiu       $a0, $zero, 0x17
    ctx->pc = 0x344b2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x344b30: 0xc074ef0  jal         func_1D3BC0
    ctx->pc = 0x344B30u;
    SET_GPR_U32(ctx, 31, 0x344B38u);
    ctx->pc = 0x344B34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x344B30u;
    // 0x344b34: 0x27a50038  addiu       $a1, $sp, 0x38 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3BC0u, 0x344B30u, 0x344B38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x344B38u;
label_344b38:
    // 0x344b38: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x344b38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x344b3c: 0x1000ffe6  b           . + 4 + (-0x1A << 2)
    ctx->pc = 0x344B3Cu;
    {
        const bool branch_taken_0x344b3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x344B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x344B3Cu;
        // 0x344b40: 0xa382a224  sb          $v0, -0x5DDC($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294943268), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x344b3c) {
            ctx->pc = 0x344AD8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_344ad8;
        }
    }
    ctx->pc = 0x344B44u;
label_344b44:
    // 0x344b44: 0x24040019  addiu       $a0, $zero, 0x19
    ctx->pc = 0x344b44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x344b48: 0xc074ef0  jal         func_1D3BC0
    ctx->pc = 0x344B48u;
    SET_GPR_U32(ctx, 31, 0x344B50u);
    ctx->pc = 0x344B4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x344B48u;
    // 0x344b4c: 0x27a50038  addiu       $a1, $sp, 0x38 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3BC0u, 0x344B48u, 0x344B50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x344B50u;
label_344b50:
    // 0x344b50: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x344b50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x344b54: 0x1000ffe4  b           . + 4 + (-0x1C << 2)
    ctx->pc = 0x344B54u;
    {
        const bool branch_taken_0x344b54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x344B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x344B54u;
        // 0x344b58: 0xa383a228  sb          $v1, -0x5DD8($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294943272), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x344b54) {
            ctx->pc = 0x344AE8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_344ae8;
        }
    }
    ctx->pc = 0x344B5Cu;
label_344b5c:
    // 0x344b5c: 0xc0741f8  jal         func_1D07E0
    ctx->pc = 0x344B5Cu;
    SET_GPR_U32(ctx, 31, 0x344B64u);
    ctx->pc = 0x344B60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x344B5Cu;
    // 0x344b60: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D07E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D07E0u, 0x344B5Cu, 0x344B64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x344B64u;
label_344b64:
    // 0x344b64: 0x1440ffe2  bnez        $v0, . + 4 + (-0x1E << 2)
    ctx->pc = 0x344B64u;
    {
        const bool branch_taken_0x344b64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x344b64) {
            ctx->pc = 0x344AF0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_344af0;
        }
    }
    ctx->pc = 0x344B6Cu;
    // 0x344b6c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x344b6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x344b70: 0xc07426c  jal         func_1D09B0
    ctx->pc = 0x344B70u;
    SET_GPR_U32(ctx, 31, 0x344B78u);
    ctx->pc = 0x344B74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x344B70u;
    // 0x344b74: 0x27a50038  addiu       $a1, $sp, 0x38 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D09B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D09B0u, 0x344B70u, 0x344B78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x344B78u;
label_344b78:
    // 0x344b78: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x344b78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x344b7c: 0x1000ffdc  b           . + 4 + (-0x24 << 2)
    ctx->pc = 0x344B7Cu;
    {
        const bool branch_taken_0x344b7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x344B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x344B7Cu;
        // 0x344b80: 0xa383a22c  sb          $v1, -0x5DD4($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294943276), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x344b7c) {
            ctx->pc = 0x344AF0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_344af0;
        }
    }
    ctx->pc = 0x344B84u;
label_344b84:
    // 0x344b84: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x344b84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x344b88: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x344b88u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x344b8c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x344b8cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x344b90: 0x3e00008  jr          $ra
    ctx->pc = 0x344B90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x344B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x344B90u;
        // 0x344b94: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x344B90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x344B98u;
    // 0x344b98: 0x0  nop
    ctx->pc = 0x344b98u;
    // NOP
    // 0x344b9c: 0x0  nop
    ctx->pc = 0x344b9cu;
    // NOP
    ctx->pc = 0x344ba0u;
}
