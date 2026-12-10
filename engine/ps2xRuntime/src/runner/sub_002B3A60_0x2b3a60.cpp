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

// Function: sub_002B3A60
// Address: 0x2b3a60 - 0x2b3ba0
void sub_002B3A60_0x2b3a60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B3A60_0x2b3a60");
#endif

    switch (ctx->pc) {
        case 0x2b3a94u: goto label_2b3a94;
        case 0x2b3abcu: goto label_2b3abc;
        case 0x2b3ac8u: goto label_2b3ac8;
        case 0x2b3ad8u: goto label_2b3ad8;
        case 0x2b3ae0u: goto label_2b3ae0;
        case 0x2b3ae8u: goto label_2b3ae8;
        case 0x2b3af4u: goto label_2b3af4;
        case 0x2b3afcu: goto label_2b3afc;
        case 0x2b3b20u: goto label_2b3b20;
        case 0x2b3b38u: goto label_2b3b38;
        case 0x2b3b40u: goto label_2b3b40;
        case 0x2b3b54u: goto label_2b3b54;
        case 0x2b3b5cu: goto label_2b3b5c;
        case 0x2b3b74u: goto label_2b3b74;
        default: break;
    }

    ctx->pc = 0x2b3a60u;

    // 0x2b3a60: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x2b3a60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x2b3a64: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2b3a64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2b3a68: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x2b3a68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x2b3a6c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x2b3a6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x2b3a70: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2b3a70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2b3a74: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x2b3a74u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b3a78: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2b3a78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2b3a7c: 0x280982d  daddu       $s3, $s4, $zero
    ctx->pc = 0x2b3a7cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b3a80: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2b3a80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2b3a84: 0x12820016  beq         $s4, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x2B3A84u;
    {
        const bool branch_taken_0x2b3a84 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        ctx->pc = 0x2B3A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B3A84u;
        // 0x2b3a88: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b3a84) {
            ctx->pc = 0x2B3AE0u;
            goto label_2b3ae0;
        }
    }
    ctx->pc = 0x2B3A8Cu;
    // 0x2b3a8c: 0xc2f73c4  jal         func_BDCF10
    ctx->pc = 0x2B3A8Cu;
    SET_GPR_U32(ctx, 31, 0x2B3A94u);
    ctx->pc = 0xBDCF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF10u, 0x2B3A8Cu, 0x2B3A94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B3A94u;
label_2b3a94:
    // 0x2b3a94: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2b3a94u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2b3a98: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x2b3a98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x2b3a9c: 0x14620010  bne         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x2B3A9Cu;
    {
        const bool branch_taken_0x2b3a9c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2b3a9c) {
            ctx->pc = 0x2B3AE0u;
            goto label_2b3ae0;
        }
    }
    ctx->pc = 0x2B3AA4u;
    // 0x2b3aa4: 0x3c0200c7  lui         $v0, 0xC7
    ctx->pc = 0x2b3aa4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)199 << 16));
    // 0x2b3aa8: 0x3c0500c7  lui         $a1, 0xC7
    ctx->pc = 0x2b3aa8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)199 << 16));
    // 0x2b3aac: 0x8c465e70  lw          $a2, 0x5E70($v0)
    ctx->pc = 0x2b3aacu;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0xC75E70u));
    // 0x2b3ab0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2b3ab0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b3ab4: 0xc2f74a4  jal         func_BDD290
    ctx->pc = 0x2B3AB4u;
    SET_GPR_U32(ctx, 31, 0x2B3ABCu);
    ctx->pc = 0x2B3AB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B3AB4u;
    // 0x2b3ab8: 0x24a55e60  addiu       $a1, $a1, 0x5E60 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24160));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDD290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDD290u, 0x2B3AB4u, 0x2B3ABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B3ABCu;
label_2b3abc:
    // 0x2b3abc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2b3abcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b3ac0: 0xc2f73c0  jal         func_BDCF00
    ctx->pc = 0x2B3AC0u;
    SET_GPR_U32(ctx, 31, 0x2B3AC8u);
    ctx->pc = 0x2B3AC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B3AC0u;
    // 0x2b3ac4: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF00u, 0x2B3AC0u, 0x2B3AC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B3AC8u;
label_2b3ac8:
    // 0x2b3ac8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2b3ac8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2b3acc: 0x291102b  sltu        $v0, $s4, $s1
    ctx->pc = 0x2b3accu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x2b3ad0: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2B3AD0u;
    {
        const bool branch_taken_0x2b3ad0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2b3ad0) {
            ctx->pc = 0x2B3AE8u;
            goto label_2b3ae8;
        }
    }
    ctx->pc = 0x2B3AD8u;
label_2b3ad8:
    // 0x2b3ad8: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x2B3AD8u;
    {
        const bool branch_taken_0x2b3ad8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B3ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B3AD8u;
        // 0x2b3adc: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b3ad8) {
            ctx->pc = 0x2B3B74u;
            goto label_2b3b74;
        }
    }
    ctx->pc = 0x2B3AE0u;
label_2b3ae0:
    // 0x2b3ae0: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x2B3AE0u;
    {
        const bool branch_taken_0x2b3ae0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B3AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B3AE0u;
        // 0x2b3ae4: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b3ae0) {
            ctx->pc = 0x2B3B74u;
            goto label_2b3b74;
        }
    }
    ctx->pc = 0x2B3AE8u;
label_2b3ae8:
    // 0x2b3ae8: 0x3c0200c7  lui         $v0, 0xC7
    ctx->pc = 0x2b3ae8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)199 << 16));
    // 0x2b3aec: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x2b3aecu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x2b3af0: 0x8c525eb8  lw          $s2, 0x5EB8($v0)
    ctx->pc = 0x2b3af0u;
    SET_GPR_S32(ctx, 18, (int32_t)FAST_READ32(0xC75EB8u));
label_2b3af4:
    // 0x2b3af4: 0xc2f73c0  jal         func_BDCF00
    ctx->pc = 0x2B3AF4u;
    SET_GPR_U32(ctx, 31, 0x2B3AFCu);
    ctx->pc = 0x2B3AF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B3AF4u;
    // 0x2b3af8: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF00u, 0x2B3AF4u, 0x2B3AFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B3AFCu;
label_2b3afc:
    // 0x2b3afc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2b3afcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2b3b00: 0x1602fff5  bne         $s0, $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x2B3B00u;
    {
        const bool branch_taken_0x2b3b00 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x2b3b00) {
            ctx->pc = 0x2B3AD8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b3ad8;
        }
    }
    ctx->pc = 0x2B3B08u;
    // 0x2b3b08: 0x3c0500c7  lui         $a1, 0xC7
    ctx->pc = 0x2b3b08u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)199 << 16));
    // 0x2b3b0c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2b3b0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b3b10: 0x24a55ea8  addiu       $a1, $a1, 0x5EA8
    ctx->pc = 0x2b3b10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24232));
    // 0x2b3b14: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x2b3b14u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b3b18: 0xc2f7458  jal         func_BDD160
    ctx->pc = 0x2B3B18u;
    SET_GPR_U32(ctx, 31, 0x2B3B20u);
    ctx->pc = 0x2B3B1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B3B18u;
    // 0x2b3b1c: 0x280982d  daddu       $s3, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDD160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDD160u, 0x2B3B18u, 0x2B3B20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B3B20u;
label_2b3b20:
    // 0x2b3b20: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x2b3b20u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b3b24: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2b3b24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2b3b28: 0x1282ffeb  beq         $s4, $v0, . + 4 + (-0x15 << 2)
    ctx->pc = 0x2B3B28u;
    {
        const bool branch_taken_0x2b3b28 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        if (branch_taken_0x2b3b28) {
            ctx->pc = 0x2B3AD8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b3ad8;
        }
    }
    ctx->pc = 0x2B3B30u;
    // 0x2b3b30: 0xc2f71f4  jal         func_BDC7D0
    ctx->pc = 0x2B3B30u;
    SET_GPR_U32(ctx, 31, 0x2B3B38u);
    ctx->pc = 0x2B3B34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B3B30u;
    // 0x2b3b34: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDC7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDC7D0u, 0x2B3B30u, 0x2B3B38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B3B38u;
label_2b3b38:
    // 0x2b3b38: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x2B3B38u;
    {
        const bool branch_taken_0x2b3b38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2b3b38) {
            ctx->pc = 0x2B3B3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2B3B38u;
            // 0x2b3b3c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2B3B54u;
            goto label_2b3b54;
        }
    }
    ctx->pc = 0x2B3B40u;
label_2b3b40:
    // 0x2b3b40: 0x291102b  sltu        $v0, $s4, $s1
    ctx->pc = 0x2b3b40u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x2b3b44: 0x1440ffeb  bnez        $v0, . + 4 + (-0x15 << 2)
    ctx->pc = 0x2B3B44u;
    {
        const bool branch_taken_0x2b3b44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2b3b44) {
            ctx->pc = 0x2B3AF4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b3af4;
        }
    }
    ctx->pc = 0x2B3B4Cu;
    // 0x2b3b4c: 0x1000ffe2  b           . + 4 + (-0x1E << 2)
    ctx->pc = 0x2B3B4Cu;
    {
        const bool branch_taken_0x2b3b4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b3b4c) {
            ctx->pc = 0x2B3AD8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b3ad8;
        }
    }
    ctx->pc = 0x2B3B54u;
label_2b3b54:
    // 0x2b3b54: 0xc2f73c4  jal         func_BDCF10
    ctx->pc = 0x2B3B54u;
    SET_GPR_U32(ctx, 31, 0x2B3B5Cu);
    ctx->pc = 0xBDCF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF10u, 0x2B3B54u, 0x2B3B5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B3B5Cu;
label_2b3b5c:
    // 0x2b3b5c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2b3b5cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2b3b60: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x2b3b60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x2b3b64: 0x1062fff6  beq         $v1, $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x2B3B64u;
    {
        const bool branch_taken_0x2b3b64 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2b3b64) {
            ctx->pc = 0x2B3B40u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b3b40;
        }
    }
    ctx->pc = 0x2B3B6Cu;
    // 0x2b3b6c: 0x1000ffda  b           . + 4 + (-0x26 << 2)
    ctx->pc = 0x2B3B6Cu;
    {
        const bool branch_taken_0x2b3b6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B3B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B3B6Cu;
        // 0x2b3b70: 0x280982d  daddu       $s3, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b3b6c) {
            ctx->pc = 0x2B3AD8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b3ad8;
        }
    }
    ctx->pc = 0x2B3B74u;
label_2b3b74:
    // 0x2b3b74: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x2b3b74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2b3b78: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x2b3b78u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2b3b7c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2b3b7cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2b3b80: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2b3b80u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2b3b84: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2b3b84u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2b3b88: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2b3b88u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b3b8c: 0x3e00008  jr          $ra
    ctx->pc = 0x2B3B8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B3B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B3B8Cu;
        // 0x2b3b90: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B3B8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B3B94u;
    // 0x2b3b94: 0x0  nop
    ctx->pc = 0x2b3b94u;
    // NOP
    // 0x2b3b98: 0x0  nop
    ctx->pc = 0x2b3b98u;
    // NOP
    // 0x2b3b9c: 0x0  nop
    ctx->pc = 0x2b3b9cu;
    // NOP
    ctx->pc = 0x2b3ba0u;
}
