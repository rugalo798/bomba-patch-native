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

// Function: sub_00120A60
// Address: 0x120a60 - 0x120b70
void sub_00120A60_0x120a60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00120A60_0x120a60");
#endif

    switch (ctx->pc) {
        case 0x120a60u: goto label_120a60;
        case 0x120a64u: goto label_120a64;
        case 0x120a68u: goto label_120a68;
        case 0x120a6cu: goto label_120a6c;
        case 0x120a70u: goto label_120a70;
        case 0x120a74u: goto label_120a74;
        case 0x120a78u: goto label_120a78;
        case 0x120a7cu: goto label_120a7c;
        case 0x120a80u: goto label_120a80;
        case 0x120a84u: goto label_120a84;
        case 0x120a88u: goto label_120a88;
        case 0x120a8cu: goto label_120a8c;
        case 0x120a90u: goto label_120a90;
        case 0x120a94u: goto label_120a94;
        case 0x120a98u: goto label_120a98;
        case 0x120a9cu: goto label_120a9c;
        case 0x120aa0u: goto label_120aa0;
        case 0x120aa4u: goto label_120aa4;
        case 0x120aa8u: goto label_120aa8;
        case 0x120aacu: goto label_120aac;
        case 0x120ab0u: goto label_120ab0;
        case 0x120ab4u: goto label_120ab4;
        case 0x120ab8u: goto label_120ab8;
        case 0x120abcu: goto label_120abc;
        case 0x120ac0u: goto label_120ac0;
        case 0x120ac4u: goto label_120ac4;
        case 0x120ac8u: goto label_120ac8;
        case 0x120accu: goto label_120acc;
        case 0x120ad0u: goto label_120ad0;
        case 0x120ad4u: goto label_120ad4;
        case 0x120ad8u: goto label_120ad8;
        case 0x120adcu: goto label_120adc;
        case 0x120ae0u: goto label_120ae0;
        case 0x120ae4u: goto label_120ae4;
        case 0x120ae8u: goto label_120ae8;
        case 0x120aecu: goto label_120aec;
        case 0x120af0u: goto label_120af0;
        case 0x120af4u: goto label_120af4;
        case 0x120af8u: goto label_120af8;
        case 0x120afcu: goto label_120afc;
        case 0x120b00u: goto label_120b00;
        case 0x120b04u: goto label_120b04;
        case 0x120b08u: goto label_120b08;
        case 0x120b0cu: goto label_120b0c;
        case 0x120b10u: goto label_120b10;
        case 0x120b14u: goto label_120b14;
        case 0x120b18u: goto label_120b18;
        case 0x120b1cu: goto label_120b1c;
        case 0x120b20u: goto label_120b20;
        case 0x120b24u: goto label_120b24;
        case 0x120b28u: goto label_120b28;
        case 0x120b2cu: goto label_120b2c;
        case 0x120b30u: goto label_120b30;
        case 0x120b34u: goto label_120b34;
        case 0x120b38u: goto label_120b38;
        case 0x120b3cu: goto label_120b3c;
        case 0x120b40u: goto label_120b40;
        case 0x120b44u: goto label_120b44;
        case 0x120b48u: goto label_120b48;
        case 0x120b4cu: goto label_120b4c;
        case 0x120b50u: goto label_120b50;
        case 0x120b54u: goto label_120b54;
        case 0x120b58u: goto label_120b58;
        case 0x120b5cu: goto label_120b5c;
        case 0x120b60u: goto label_120b60;
        case 0x120b64u: goto label_120b64;
        case 0x120b68u: goto label_120b68;
        case 0x120b6cu: goto label_120b6c;
        default: break;
    }

    ctx->pc = 0x120a60u;

label_120a60:
    // 0x120a60: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x120a60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_120a64:
    // 0x120a64: 0x3c02003e  lui         $v0, 0x3E
    ctx->pc = 0x120a64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)62 << 16));
label_120a68:
    // 0x120a68: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x120a68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_120a6c:
    // 0x120a6c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x120a6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_120a70:
    // 0x120a70: 0xc067d34  jal         func_19F4D0
label_120a74:
    if (ctx->pc == 0x120A74u) {
        ctx->pc = 0x120A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x120A70u;
        // 0x120a74: 0x8c50a894  lw          $s0, -0x576C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294944916)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x120A78u;
        goto label_120a78;
    }
    ctx->pc = 0x120A70u;
    SET_GPR_U32(ctx, 31, 0x120A78u);
    ctx->pc = 0x120A74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x120A70u;
    // 0x120a74: 0x8c50a894  lw          $s0, -0x576C($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294944916)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19F4D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19F4D0u, 0x120A70u, 0x120A78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120A78u;
label_120a78:
    // 0x120a78: 0x8f829a94  lw          $v0, -0x656C($gp)
    ctx->pc = 0x120a78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941332)));
label_120a7c:
    // 0x120a7c: 0x10400024  beqz        $v0, . + 4 + (0x24 << 2)
label_120a80:
    if (ctx->pc == 0x120A80u) {
        ctx->pc = 0x120A84u;
        goto label_120a84;
    }
    ctx->pc = 0x120A7Cu;
    {
        const bool branch_taken_0x120a7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x120a7c) {
            ctx->pc = 0x120B10u;
            goto label_120b10;
        }
    }
    ctx->pc = 0x120A84u;
label_120a84:
    // 0x120a84: 0x9202000d  lbu         $v0, 0xD($s0)
    ctx->pc = 0x120a84u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 13)));
label_120a88:
    // 0x120a88: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x120a88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_120a8c:
    // 0x120a8c: 0x5040001b  beql        $v0, $zero, . + 4 + (0x1B << 2)
label_120a90:
    if (ctx->pc == 0x120A90u) {
        ctx->pc = 0x120A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x120A8Cu;
        // 0x120a90: 0x8e020008  lw          $v0, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x120A94u;
        goto label_120a94;
    }
    ctx->pc = 0x120A8Cu;
    {
        const bool branch_taken_0x120a8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x120a8c) {
            ctx->pc = 0x120A90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x120A8Cu;
            // 0x120a90: 0x8e020008  lw          $v0, 0x8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x120AFCu;
            goto label_120afc;
        }
    }
    ctx->pc = 0x120A94u;
label_120a94:
    // 0x120a94: 0x0  nop
    ctx->pc = 0x120a94u;
    // NOP
label_120a98:
    // 0x120a98: 0x8e100004  lw          $s0, 0x4($s0)
    ctx->pc = 0x120a98u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_120a9c:
    // 0x120a9c: 0x3c02003e  lui         $v0, 0x3E
    ctx->pc = 0x120a9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)62 << 16));
label_120aa0:
    // 0x120aa0: 0x2442a890  addiu       $v0, $v0, -0x5770
    ctx->pc = 0x120aa0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944912));
label_120aa4:
    // 0x120aa4: 0x1602fff7  bne         $s0, $v0, . + 4 + (-0x9 << 2)
label_120aa8:
    if (ctx->pc == 0x120AA8u) {
        ctx->pc = 0x120AACu;
        goto label_120aac;
    }
    ctx->pc = 0x120AA4u;
    {
        const bool branch_taken_0x120aa4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x120aa4) {
            ctx->pc = 0x120A84u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_120a84;
        }
    }
    ctx->pc = 0x120AACu;
label_120aac:
    // 0x120aac: 0x0  nop
    ctx->pc = 0x120aacu;
    // NOP
label_120ab0:
    // 0x120ab0: 0xc053c44  jal         func_14F110
label_120ab4:
    if (ctx->pc == 0x120AB4u) {
        ctx->pc = 0x120AB8u;
        goto label_120ab8;
    }
    ctx->pc = 0x120AB0u;
    SET_GPR_U32(ctx, 31, 0x120AB8u);
    ctx->pc = 0x14F110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F110u, 0x120AB0u, 0x120AB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120AB8u;
label_120ab8:
    // 0x120ab8: 0xc048450  jal         func_121140
label_120abc:
    if (ctx->pc == 0x120ABCu) {
        ctx->pc = 0x120AC0u;
        goto label_120ac0;
    }
    ctx->pc = 0x120AB8u;
    SET_GPR_U32(ctx, 31, 0x120AC0u);
    ctx->pc = 0x121140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x121140u, 0x120AB8u, 0x120AC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120AC0u;
label_120ac0:
    // 0x120ac0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x120ac0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_120ac4:
    // 0x120ac4: 0xc040464  jal         func_101190
label_120ac8:
    if (ctx->pc == 0x120AC8u) {
        ctx->pc = 0x120AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x120AC4u;
        // 0x120ac8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x120ACCu;
        goto label_120acc;
    }
    ctx->pc = 0x120AC4u;
    SET_GPR_U32(ctx, 31, 0x120ACCu);
    ctx->pc = 0x120AC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x120AC4u;
    // 0x120ac8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101190u, 0x120AC4u, 0x120ACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120ACCu;
label_120acc:
    // 0x120acc: 0x8f829a94  lw          $v0, -0x656C($gp)
    ctx->pc = 0x120accu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941332)));
label_120ad0:
    // 0x120ad0: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
label_120ad4:
    if (ctx->pc == 0x120AD4u) {
        ctx->pc = 0x120AD8u;
        goto label_120ad8;
    }
    ctx->pc = 0x120AD0u;
    {
        const bool branch_taken_0x120ad0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x120ad0) {
            ctx->pc = 0x120B48u;
            goto label_120b48;
        }
    }
    ctx->pc = 0x120AD8u;
label_120ad8:
    // 0x120ad8: 0x8f829f00  lw          $v0, -0x6100($gp)
    ctx->pc = 0x120ad8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942464)));
label_120adc:
    // 0x120adc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_120ae0:
    if (ctx->pc == 0x120AE0u) {
        ctx->pc = 0x120AE4u;
        goto label_120ae4;
    }
    ctx->pc = 0x120ADCu;
    {
        const bool branch_taken_0x120adc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x120adc) {
            ctx->pc = 0x120AECu;
            goto label_120aec;
        }
    }
    ctx->pc = 0x120AE4u;
label_120ae4:
    // 0x120ae4: 0xc09595c  jal         func_256570
label_120ae8:
    if (ctx->pc == 0x120AE8u) {
        ctx->pc = 0x120AECu;
        goto label_120aec;
    }
    ctx->pc = 0x120AE4u;
    SET_GPR_U32(ctx, 31, 0x120AECu);
    ctx->pc = 0x256570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x256570u, 0x120AE4u, 0x120AECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120AECu;
label_120aec:
    // 0x120aec: 0xc053608  jal         func_14D820
label_120af0:
    if (ctx->pc == 0x120AF0u) {
        ctx->pc = 0x120AF4u;
        goto label_120af4;
    }
    ctx->pc = 0x120AECu;
    SET_GPR_U32(ctx, 31, 0x120AF4u);
    ctx->pc = 0x14D820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D820u, 0x120AECu, 0x120AF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120AF4u;
label_120af4:
    // 0x120af4: 0x10000018  b           . + 4 + (0x18 << 2)
label_120af8:
    if (ctx->pc == 0x120AF8u) {
        ctx->pc = 0x120AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x120AF4u;
        // 0x120af8: 0xaf809a94  sw          $zero, -0x656C($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294941332), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x120AFCu;
        goto label_120afc;
    }
    ctx->pc = 0x120AF4u;
    {
        const bool branch_taken_0x120af4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x120AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x120AF4u;
        // 0x120af8: 0xaf809a94  sw          $zero, -0x656C($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294941332), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x120af4) {
            ctx->pc = 0x120B58u;
            goto label_120b58;
        }
    }
    ctx->pc = 0x120AFCu;
label_120afc:
    // 0x120afc: 0x40f809  jalr        $v0
label_120b00:
    if (ctx->pc == 0x120B00u) {
        ctx->pc = 0x120B04u;
        goto label_120b04;
    }
    ctx->pc = 0x120AFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x120B04u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x120AFCu, 0x120B04u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x120B04u;
label_120b04:
    // 0x120b04: 0x1000ffe4  b           . + 4 + (-0x1C << 2)
label_120b08:
    if (ctx->pc == 0x120B08u) {
        ctx->pc = 0x120B0Cu;
        goto label_120b0c;
    }
    ctx->pc = 0x120B04u;
    {
        const bool branch_taken_0x120b04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x120b04) {
            ctx->pc = 0x120A98u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_120a98;
        }
    }
    ctx->pc = 0x120B0Cu;
label_120b0c:
    // 0x120b0c: 0x0  nop
    ctx->pc = 0x120b0cu;
    // NOP
label_120b10:
    // 0x120b10: 0xc04fff4  jal         func_13FFD0
label_120b14:
    if (ctx->pc == 0x120B14u) {
        ctx->pc = 0x120B18u;
        goto label_120b18;
    }
    ctx->pc = 0x120B10u;
    SET_GPR_U32(ctx, 31, 0x120B18u);
    ctx->pc = 0x13FFD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FFD0u, 0x120B10u, 0x120B18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120B18u;
label_120b18:
    // 0x120b18: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x120b18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_120b1c:
    // 0x120b1c: 0x40f809  jalr        $v0
label_120b20:
    if (ctx->pc == 0x120B20u) {
        ctx->pc = 0x120B24u;
        goto label_120b24;
    }
    ctx->pc = 0x120B1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x120B24u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x120B1Cu, 0x120B24u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x120B24u;
label_120b24:
    // 0x120b24: 0x8e100004  lw          $s0, 0x4($s0)
    ctx->pc = 0x120b24u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_120b28:
    // 0x120b28: 0x3c02003e  lui         $v0, 0x3E
    ctx->pc = 0x120b28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)62 << 16));
label_120b2c:
    // 0x120b2c: 0x2442a890  addiu       $v0, $v0, -0x5770
    ctx->pc = 0x120b2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944912));
label_120b30:
    // 0x120b30: 0x1602fff9  bne         $s0, $v0, . + 4 + (-0x7 << 2)
label_120b34:
    if (ctx->pc == 0x120B34u) {
        ctx->pc = 0x120B38u;
        goto label_120b38;
    }
    ctx->pc = 0x120B30u;
    {
        const bool branch_taken_0x120b30 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x120b30) {
            ctx->pc = 0x120B18u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_120b18;
        }
    }
    ctx->pc = 0x120B38u;
label_120b38:
    // 0x120b38: 0xc04ffc4  jal         func_13FF10
label_120b3c:
    if (ctx->pc == 0x120B3Cu) {
        ctx->pc = 0x120B40u;
        goto label_120b40;
    }
    ctx->pc = 0x120B38u;
    SET_GPR_U32(ctx, 31, 0x120B40u);
    ctx->pc = 0x13FF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FF10u, 0x120B38u, 0x120B40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120B40u;
label_120b40:
    // 0x120b40: 0x1000ffdb  b           . + 4 + (-0x25 << 2)
label_120b44:
    if (ctx->pc == 0x120B44u) {
        ctx->pc = 0x120B48u;
        goto label_120b48;
    }
    ctx->pc = 0x120B40u;
    {
        const bool branch_taken_0x120b40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x120b40) {
            ctx->pc = 0x120AB0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_120ab0;
        }
    }
    ctx->pc = 0x120B48u;
label_120b48:
    // 0x120b48: 0xc050928  jal         func_1424A0
label_120b4c:
    if (ctx->pc == 0x120B4Cu) {
        ctx->pc = 0x120B50u;
        goto label_120b50;
    }
    ctx->pc = 0x120B48u;
    SET_GPR_U32(ctx, 31, 0x120B50u);
    ctx->pc = 0x1424A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1424A0u, 0x120B48u, 0x120B50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120B50u;
label_120b50:
    // 0x120b50: 0x1000ffe2  b           . + 4 + (-0x1E << 2)
label_120b54:
    if (ctx->pc == 0x120B54u) {
        ctx->pc = 0x120B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x120B50u;
        // 0x120b54: 0x8f829f00  lw          $v0, -0x6100($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942464)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x120B58u;
        goto label_120b58;
    }
    ctx->pc = 0x120B50u;
    {
        const bool branch_taken_0x120b50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x120B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x120B50u;
        // 0x120b54: 0x8f829f00  lw          $v0, -0x6100($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942464)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x120b50) {
            ctx->pc = 0x120ADCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_120adc;
        }
    }
    ctx->pc = 0x120B58u;
label_120b58:
    // 0x120b58: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x120b58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_120b5c:
    // 0x120b5c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x120b5cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_120b60:
    // 0x120b60: 0x3e00008  jr          $ra
label_120b64:
    if (ctx->pc == 0x120B64u) {
        ctx->pc = 0x120B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x120B60u;
        // 0x120b64: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x120B68u;
        goto label_120b68;
    }
    ctx->pc = 0x120B60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x120B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x120B60u;
        // 0x120b64: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x120B60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x120B68u;
label_120b68:
    // 0x120b68: 0x0  nop
    ctx->pc = 0x120b68u;
    // NOP
label_120b6c:
    // 0x120b6c: 0x0  nop
    ctx->pc = 0x120b6cu;
    // NOP
    ctx->pc = 0x120b70u;
}
