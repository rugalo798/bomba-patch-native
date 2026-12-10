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

// Function: sub_00334AC0
// Address: 0x334ac0 - 0x334d20
void sub_00334AC0_0x334ac0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00334AC0_0x334ac0");
#endif

    switch (ctx->pc) {
        case 0x334af4u: goto label_334af4;
        case 0x334afcu: goto label_334afc;
        case 0x334b0cu: goto label_334b0c;
        case 0x334b2cu: goto label_334b2c;
        case 0x334b38u: goto label_334b38;
        case 0x334b40u: goto label_334b40;
        case 0x334b48u: goto label_334b48;
        case 0x334b60u: goto label_334b60;
        case 0x334b74u: goto label_334b74;
        case 0x334b7cu: goto label_334b7c;
        case 0x334b84u: goto label_334b84;
        case 0x334b94u: goto label_334b94;
        case 0x334ba0u: goto label_334ba0;
        case 0x334ba8u: goto label_334ba8;
        case 0x334bb0u: goto label_334bb0;
        case 0x334bc0u: goto label_334bc0;
        case 0x334bd0u: goto label_334bd0;
        case 0x334bf4u: goto label_334bf4;
        case 0x334c18u: goto label_334c18;
        case 0x334c40u: goto label_334c40;
        case 0x334c68u: goto label_334c68;
        case 0x334c7cu: goto label_334c7c;
        case 0x334c90u: goto label_334c90;
        case 0x334ca0u: goto label_334ca0;
        case 0x334ca8u: goto label_334ca8;
        case 0x334cb0u: goto label_334cb0;
        case 0x334cb8u: goto label_334cb8;
        case 0x334cc0u: goto label_334cc0;
        case 0x334cc8u: goto label_334cc8;
        case 0x334cd4u: goto label_334cd4;
        case 0x334ce0u: goto label_334ce0;
        case 0x334ce8u: goto label_334ce8;
        case 0x334cf4u: goto label_334cf4;
        default: break;
    }

    ctx->pc = 0x334ac0u;

    // 0x334ac0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x334ac0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x334ac4: 0x2405000f  addiu       $a1, $zero, 0xF
    ctx->pc = 0x334ac4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x334ac8: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x334ac8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x334acc: 0x27a60078  addiu       $a2, $sp, 0x78
    ctx->pc = 0x334accu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 120));
    // 0x334ad0: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x334ad0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x334ad4: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x334ad4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x334ad8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x334ad8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x334adc: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x334adcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x334ae0: 0x27b20060  addiu       $s2, $sp, 0x60
    ctx->pc = 0x334ae0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x334ae4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x334ae4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x334ae8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x334ae8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x334aec: 0xc0be0e0  jal         func_2F8380
    ctx->pc = 0x334AECu;
    SET_GPR_U32(ctx, 31, 0x334AF4u);
    ctx->pc = 0x334AF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x334AECu;
    // 0x334af0: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8380u, 0x334AECu, 0x334AF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x334AF4u;
label_334af4:
    // 0x334af4: 0xc2e90e4  jal         func_BA4390
    ctx->pc = 0x334AF4u;
    SET_GPR_U32(ctx, 31, 0x334AFCu);
    ctx->pc = 0xBA4390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBA4390u, 0x334AF4u, 0x334AFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x334AFCu;
label_334afc:
    // 0x334afc: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x334AFCu;
    {
        const bool branch_taken_0x334afc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x334afc) {
            ctx->pc = 0x334B40u;
            goto label_334b40;
        }
    }
    ctx->pc = 0x334B04u;
    // 0x334b04: 0xc2e9050  jal         func_BA4140
    ctx->pc = 0x334B04u;
    SET_GPR_U32(ctx, 31, 0x334B0Cu);
    ctx->pc = 0xBA4140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBA4140u, 0x334B04u, 0x334B0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x334B0Cu;
label_334b0c:
    // 0x334b0c: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x334B0Cu;
    {
        const bool branch_taken_0x334b0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x334b0c) {
            ctx->pc = 0x334B40u;
            goto label_334b40;
        }
    }
    ctx->pc = 0x334B14u;
    // 0x334b14: 0x8e63002c  lw          $v1, 0x2C($s3)
    ctx->pc = 0x334b14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 44)));
    // 0x334b18: 0x3c0241a0  lui         $v0, 0x41A0
    ctx->pc = 0x334b18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16800 << 16));
    // 0x334b1c: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x334b1cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x334b20: 0x24700001  addiu       $s0, $v1, 0x1
    ctx->pc = 0x334b20u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x334b24: 0xc0c9160  jal         func_324580
    ctx->pc = 0x334B24u;
    SET_GPR_U32(ctx, 31, 0x334B2Cu);
    ctx->pc = 0x334B28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x334B24u;
    // 0x334b28: 0xae70002c  sw          $s0, 0x2C($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 44), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x324580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324580u, 0x334B24u, 0x334B2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x334B2Cu;
label_334b2c:
    // 0x334b2c: 0x202082a  slt         $at, $s0, $v0
    ctx->pc = 0x334b2cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x334b30: 0x5020005f  beql        $at, $zero, . + 4 + (0x5F << 2)
    ctx->pc = 0x334B30u;
    {
        const bool branch_taken_0x334b30 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x334b30) {
            ctx->pc = 0x334B34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x334B30u;
            // 0x334b34: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x334CB0u;
            goto label_334cb0;
        }
    }
    ctx->pc = 0x334B38u;
label_334b38:
    // 0x334b38: 0x1000006e  b           . + 4 + (0x6E << 2)
    ctx->pc = 0x334B38u;
    {
        const bool branch_taken_0x334b38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x334B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x334B38u;
        // 0x334b3c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x334b38) {
            ctx->pc = 0x334CF4u;
            goto label_334cf4;
        }
    }
    ctx->pc = 0x334B40u;
label_334b40:
    // 0x334b40: 0xc2f0128  jal         func_BC04A0
    ctx->pc = 0x334B40u;
    SET_GPR_U32(ctx, 31, 0x334B48u);
    ctx->pc = 0xBC04A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBC04A0u, 0x334B40u, 0x334B48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x334B48u;
label_334b48:
    // 0x334b48: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x334b48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x334b4c: 0x1043005c  beq         $v0, $v1, . + 4 + (0x5C << 2)
    ctx->pc = 0x334B4Cu;
    {
        const bool branch_taken_0x334b4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x334b4c) {
            ctx->pc = 0x334CC0u;
            goto label_334cc0;
        }
    }
    ctx->pc = 0x334B54u;
    // 0x334b54: 0x27a4007f  addiu       $a0, $sp, 0x7F
    ctx->pc = 0x334b54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 127));
    // 0x334b58: 0xc0bda34  jal         func_2F68D0
    ctx->pc = 0x334B58u;
    SET_GPR_U32(ctx, 31, 0x334B60u);
    ctx->pc = 0x2F68D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F68D0u, 0x334B58u, 0x334B60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x334B60u;
label_334b60:
    // 0x334b60: 0x93b0007f  lbu         $s0, 0x7F($sp)
    ctx->pc = 0x334b60u;
    SET_GPR_ZE32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 127)));
    // 0x334b64: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x334b64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x334b68: 0x1602005d  bne         $s0, $v0, . + 4 + (0x5D << 2)
    ctx->pc = 0x334B68u;
    {
        const bool branch_taken_0x334b68 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x334b68) {
            ctx->pc = 0x334CE0u;
            goto label_334ce0;
        }
    }
    ctx->pc = 0x334B70u;
    // 0x334b70: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x334b70u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_334b74:
    // 0x334b74: 0xc259e98  jal         func_967A60
    ctx->pc = 0x334B74u;
    SET_GPR_U32(ctx, 31, 0x334B7Cu);
    ctx->pc = 0x967A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x967A60u, 0x334B74u, 0x334B7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x334B7Cu;
label_334b7c:
    // 0x334b7c: 0xc259e74  jal         func_9679D0
    ctx->pc = 0x334B7Cu;
    SET_GPR_U32(ctx, 31, 0x334B84u);
    ctx->pc = 0x334B80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x334B7Cu;
    // 0x334b80: 0x305400ff  andi        $s4, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x9679D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9679D0u, 0x334B7Cu, 0x334B84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x334B84u;
label_334b84:
    // 0x334b84: 0x93a5007f  lbu         $a1, 0x7F($sp)
    ctx->pc = 0x334b84u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 127)));
    // 0x334b88: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x334b88u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x334b8c: 0xc0bda4c  jal         func_2F6930
    ctx->pc = 0x334B8Cu;
    SET_GPR_U32(ctx, 31, 0x334B94u);
    ctx->pc = 0x334B90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x334B8Cu;
    // 0x334b90: 0x27a40070  addiu       $a0, $sp, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F6930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F6930u, 0x334B8Cu, 0x334B94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x334B94u;
label_334b94:
    // 0x334b94: 0x8fa50070  lw          $a1, 0x70($sp)
    ctx->pc = 0x334b94u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x334b98: 0xc0bdac4  jal         func_2F6B10
    ctx->pc = 0x334B98u;
    SET_GPR_U32(ctx, 31, 0x334BA0u);
    ctx->pc = 0x334B9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x334B98u;
    // 0x334b9c: 0x27a40074  addiu       $a0, $sp, 0x74 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 116));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F6B10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F6B10u, 0x334B98u, 0x334BA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x334BA0u;
label_334ba0:
    // 0x334ba0: 0xc0c5b24  jal         func_316C90
    ctx->pc = 0x334BA0u;
    SET_GPR_U32(ctx, 31, 0x334BA8u);
    ctx->pc = 0x334BA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x334BA0u;
    // 0x334ba4: 0x24042ee0  addiu       $a0, $zero, 0x2EE0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316C90u, 0x334BA0u, 0x334BA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x334BA8u;
label_334ba8:
    // 0x334ba8: 0xc0c5bd4  jal         func_316F50
    ctx->pc = 0x334BA8u;
    SET_GPR_U32(ctx, 31, 0x334BB0u);
    ctx->pc = 0x334BACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x334BA8u;
    // 0x334bac: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316F50u, 0x334BA8u, 0x334BB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x334BB0u;
label_334bb0:
    // 0x334bb0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x334bb0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x334bb4: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x334bb4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x334bb8: 0xc0c946c  jal         func_3251B0
    ctx->pc = 0x334BB8u;
    SET_GPR_U32(ctx, 31, 0x334BC0u);
    ctx->pc = 0x334BBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x334BB8u;
    // 0x334bbc: 0x24060009  addiu       $a2, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3251B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3251B0u, 0x334BB8u, 0x334BC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x334BC0u;
label_334bc0:
    // 0x334bc0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x334bc0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x334bc4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x334bc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x334bc8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x334BC8u;
    SET_GPR_U32(ctx, 31, 0x334BD0u);
    ctx->pc = 0x334BCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x334BC8u;
    // 0x334bcc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x334BC8u, 0x334BD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x334BD0u;
label_334bd0:
    // 0x334bd0: 0x2803026  xor         $a2, $s4, $zero
    ctx->pc = 0x334bd0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 20) ^ GPR_U64(ctx, 0));
    // 0x334bd4: 0x2cc60001  sltiu       $a2, $a2, 0x1
    ctx->pc = 0x334bd4u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x334bd8: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x334BD8u;
    {
        const bool branch_taken_0x334bd8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x334bd8) {
            ctx->pc = 0x334BE8u;
            goto label_334be8;
        }
    }
    ctx->pc = 0x334BE0u;
    // 0x334be0: 0x3a220001  xori        $v0, $s1, 0x1
    ctx->pc = 0x334be0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)1);
    // 0x334be4: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x334be4u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_334be8:
    // 0x334be8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x334be8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x334bec: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x334BECu;
    SET_GPR_U32(ctx, 31, 0x334BF4u);
    ctx->pc = 0x334BF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x334BECu;
    // 0x334bf0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x334BECu, 0x334BF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x334BF4u;
label_334bf4:
    // 0x334bf4: 0x3a820001  xori        $v0, $s4, 0x1
    ctx->pc = 0x334bf4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) ^ (uint64_t)(uint16_t)1);
    // 0x334bf8: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x334bf8u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x334bfc: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x334BFCu;
    {
        const bool branch_taken_0x334bfc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x334bfc) {
            ctx->pc = 0x334C0Cu;
            goto label_334c0c;
        }
    }
    ctx->pc = 0x334C04u;
    // 0x334c04: 0x3a220001  xori        $v0, $s1, 0x1
    ctx->pc = 0x334c04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)1);
    // 0x334c08: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x334c08u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_334c0c:
    // 0x334c0c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x334c0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x334c10: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x334C10u;
    SET_GPR_U32(ctx, 31, 0x334C18u);
    ctx->pc = 0x334C14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x334C10u;
    // 0x334c14: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x334C10u, 0x334C18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x334C18u;
label_334c18:
    // 0x334c18: 0x3a220001  xori        $v0, $s1, 0x1
    ctx->pc = 0x334c18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)1);
    // 0x334c1c: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x334c1cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x334c20: 0x10c00004  beqz        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x334C20u;
    {
        const bool branch_taken_0x334c20 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x334c20) {
            ctx->pc = 0x334C34u;
            goto label_334c34;
        }
    }
    ctx->pc = 0x334C28u;
    // 0x334c28: 0x8fa20074  lw          $v0, 0x74($sp)
    ctx->pc = 0x334c28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
    // 0x334c2c: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x334c2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x334c30: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x334c30u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_334c34:
    // 0x334c34: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x334c34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x334c38: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x334C38u;
    SET_GPR_U32(ctx, 31, 0x334C40u);
    ctx->pc = 0x334C3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x334C38u;
    // 0x334c3c: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x334C38u, 0x334C40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x334C40u;
label_334c40:
    // 0x334c40: 0x93a2007f  lbu         $v0, 0x7F($sp)
    ctx->pc = 0x334c40u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 127)));
    // 0x334c44: 0x384200ff  xori        $v0, $v0, 0xFF
    ctx->pc = 0x334c44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)255);
    // 0x334c48: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x334c48u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x334c4c: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x334C4Cu;
    {
        const bool branch_taken_0x334c4c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x334c4c) {
            ctx->pc = 0x334C5Cu;
            goto label_334c5c;
        }
    }
    ctx->pc = 0x334C54u;
    // 0x334c54: 0x3a220002  xori        $v0, $s1, 0x2
    ctx->pc = 0x334c54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)2);
    // 0x334c58: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x334c58u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_334c5c:
    // 0x334c5c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x334c5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x334c60: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x334C60u;
    SET_GPR_U32(ctx, 31, 0x334C68u);
    ctx->pc = 0x334C64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x334C60u;
    // 0x334c64: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x334C60u, 0x334C68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x334C68u;
label_334c68:
    // 0x334c68: 0x3a020001  xori        $v0, $s0, 0x1
    ctx->pc = 0x334c68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)1);
    // 0x334c6c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x334c6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x334c70: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x334c70u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x334c74: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x334C74u;
    SET_GPR_U32(ctx, 31, 0x334C7Cu);
    ctx->pc = 0x334C78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x334C74u;
    // 0x334c78: 0x2405000b  addiu       $a1, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x334C74u, 0x334C7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x334C7Cu;
label_334c7c:
    // 0x334c7c: 0x2003026  xor         $a2, $s0, $zero
    ctx->pc = 0x334c7cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 16) ^ GPR_U64(ctx, 0));
    // 0x334c80: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x334c80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x334c84: 0x2cc60001  sltiu       $a2, $a2, 0x1
    ctx->pc = 0x334c84u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x334c88: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x334C88u;
    SET_GPR_U32(ctx, 31, 0x334C90u);
    ctx->pc = 0x334C8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x334C88u;
    // 0x334c8c: 0x2405000c  addiu       $a1, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x334C88u, 0x334C90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x334C90u;
label_334c90:
    // 0x334c90: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x334c90u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x334c94: 0x24040044  addiu       $a0, $zero, 0x44
    ctx->pc = 0x334c94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    // 0x334c98: 0xc0c5c28  jal         func_3170A0
    ctx->pc = 0x334C98u;
    SET_GPR_U32(ctx, 31, 0x334CA0u);
    ctx->pc = 0x334C9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x334C98u;
    // 0x334c9c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3170A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3170A0u, 0x334C98u, 0x334CA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x334CA0u;
label_334ca0:
    // 0x334ca0: 0xc0c7164  jal         func_31C590
    ctx->pc = 0x334CA0u;
    SET_GPR_U32(ctx, 31, 0x334CA8u);
    ctx->pc = 0x334CA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x334CA0u;
    // 0x334ca4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C590u, 0x334CA0u, 0x334CA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x334CA8u;
label_334ca8:
    // 0x334ca8: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x334CA8u;
    {
        const bool branch_taken_0x334ca8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x334CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x334CA8u;
        // 0x334cac: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x334ca8) {
            ctx->pc = 0x334CF4u;
            goto label_334cf4;
        }
    }
    ctx->pc = 0x334CB0u;
label_334cb0:
    // 0x334cb0: 0xc0c7164  jal         func_31C590
    ctx->pc = 0x334CB0u;
    SET_GPR_U32(ctx, 31, 0x334CB8u);
    ctx->pc = 0x31C590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C590u, 0x334CB0u, 0x334CB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x334CB8u;
label_334cb8:
    // 0x334cb8: 0x1000ff9f  b           . + 4 + (-0x61 << 2)
    ctx->pc = 0x334CB8u;
    {
        const bool branch_taken_0x334cb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x334cb8) {
            ctx->pc = 0x334B38u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_334b38;
        }
    }
    ctx->pc = 0x334CC0u;
label_334cc0:
    // 0x334cc0: 0xc2f0124  jal         func_BC0490
    ctx->pc = 0x334CC0u;
    SET_GPR_U32(ctx, 31, 0x334CC8u);
    ctx->pc = 0xBC0490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBC0490u, 0x334CC0u, 0x334CC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x334CC8u;
label_334cc8:
    // 0x334cc8: 0xa3a2007f  sb          $v0, 0x7F($sp)
    ctx->pc = 0x334cc8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 127), (uint8_t)GPR_U32(ctx, 2));
    // 0x334ccc: 0xc0c6424  jal         func_319090
    ctx->pc = 0x334CCCu;
    SET_GPR_U32(ctx, 31, 0x334CD4u);
    ctx->pc = 0x334CD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x334CCCu;
    // 0x334cd0: 0x93b0007f  lbu         $s0, 0x7F($sp) (Delay Slot)
    SET_GPR_ZE32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 127)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x319090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x319090u, 0x334CCCu, 0x334CD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x334CD4u;
label_334cd4:
    // 0x334cd4: 0xa0501000  sb          $s0, 0x1000($v0)
    ctx->pc = 0x334cd4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 4096), (uint8_t)GPR_U32(ctx, 16));
    // 0x334cd8: 0x1000ffa6  b           . + 4 + (-0x5A << 2)
    ctx->pc = 0x334CD8u;
    {
        const bool branch_taken_0x334cd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x334CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x334CD8u;
        // 0x334cdc: 0x24110002  addiu       $s1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x334cd8) {
            ctx->pc = 0x334B74u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_334b74;
        }
    }
    ctx->pc = 0x334CE0u;
label_334ce0:
    // 0x334ce0: 0xc0c6424  jal         func_319090
    ctx->pc = 0x334CE0u;
    SET_GPR_U32(ctx, 31, 0x334CE8u);
    ctx->pc = 0x319090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x319090u, 0x334CE0u, 0x334CE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x334CE8u;
label_334ce8:
    // 0x334ce8: 0xa0501000  sb          $s0, 0x1000($v0)
    ctx->pc = 0x334ce8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 4096), (uint8_t)GPR_U32(ctx, 16));
    // 0x334cec: 0x1000ffa1  b           . + 4 + (-0x5F << 2)
    ctx->pc = 0x334CECu;
    {
        const bool branch_taken_0x334cec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x334CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x334CECu;
        // 0x334cf0: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x334cec) {
            ctx->pc = 0x334B74u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_334b74;
        }
    }
    ctx->pc = 0x334CF4u;
label_334cf4:
    // 0x334cf4: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x334cf4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x334cf8: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x334cf8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x334cfc: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x334cfcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x334d00: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x334d00u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x334d04: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x334d04u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x334d08: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x334d08u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x334d0c: 0x3e00008  jr          $ra
    ctx->pc = 0x334D0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x334D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x334D0Cu;
        // 0x334d10: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x334D0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x334D14u;
    // 0x334d14: 0x0  nop
    ctx->pc = 0x334d14u;
    // NOP
    // 0x334d18: 0x0  nop
    ctx->pc = 0x334d18u;
    // NOP
    // 0x334d1c: 0x0  nop
    ctx->pc = 0x334d1cu;
    // NOP
    ctx->pc = 0x334d20u;
}
