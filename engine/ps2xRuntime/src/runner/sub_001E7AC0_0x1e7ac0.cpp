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

// Function: sub_001E7AC0
// Address: 0x1e7ac0 - 0x1e7bc0
void sub_001E7AC0_0x1e7ac0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E7AC0_0x1e7ac0");
#endif

    switch (ctx->pc) {
        case 0x1e7ac0u: goto label_1e7ac0;
        case 0x1e7ac4u: goto label_1e7ac4;
        case 0x1e7ac8u: goto label_1e7ac8;
        case 0x1e7accu: goto label_1e7acc;
        case 0x1e7ad0u: goto label_1e7ad0;
        case 0x1e7ad4u: goto label_1e7ad4;
        case 0x1e7ad8u: goto label_1e7ad8;
        case 0x1e7adcu: goto label_1e7adc;
        case 0x1e7ae0u: goto label_1e7ae0;
        case 0x1e7ae4u: goto label_1e7ae4;
        case 0x1e7ae8u: goto label_1e7ae8;
        case 0x1e7aecu: goto label_1e7aec;
        case 0x1e7af0u: goto label_1e7af0;
        case 0x1e7af4u: goto label_1e7af4;
        case 0x1e7af8u: goto label_1e7af8;
        case 0x1e7afcu: goto label_1e7afc;
        case 0x1e7b00u: goto label_1e7b00;
        case 0x1e7b04u: goto label_1e7b04;
        case 0x1e7b08u: goto label_1e7b08;
        case 0x1e7b0cu: goto label_1e7b0c;
        case 0x1e7b10u: goto label_1e7b10;
        case 0x1e7b14u: goto label_1e7b14;
        case 0x1e7b18u: goto label_1e7b18;
        case 0x1e7b1cu: goto label_1e7b1c;
        case 0x1e7b20u: goto label_1e7b20;
        case 0x1e7b24u: goto label_1e7b24;
        case 0x1e7b28u: goto label_1e7b28;
        case 0x1e7b2cu: goto label_1e7b2c;
        case 0x1e7b30u: goto label_1e7b30;
        case 0x1e7b34u: goto label_1e7b34;
        case 0x1e7b38u: goto label_1e7b38;
        case 0x1e7b3cu: goto label_1e7b3c;
        case 0x1e7b40u: goto label_1e7b40;
        case 0x1e7b44u: goto label_1e7b44;
        case 0x1e7b48u: goto label_1e7b48;
        case 0x1e7b4cu: goto label_1e7b4c;
        case 0x1e7b50u: goto label_1e7b50;
        case 0x1e7b54u: goto label_1e7b54;
        case 0x1e7b58u: goto label_1e7b58;
        case 0x1e7b5cu: goto label_1e7b5c;
        case 0x1e7b60u: goto label_1e7b60;
        case 0x1e7b64u: goto label_1e7b64;
        case 0x1e7b68u: goto label_1e7b68;
        case 0x1e7b6cu: goto label_1e7b6c;
        case 0x1e7b70u: goto label_1e7b70;
        case 0x1e7b74u: goto label_1e7b74;
        case 0x1e7b78u: goto label_1e7b78;
        case 0x1e7b7cu: goto label_1e7b7c;
        case 0x1e7b80u: goto label_1e7b80;
        case 0x1e7b84u: goto label_1e7b84;
        case 0x1e7b88u: goto label_1e7b88;
        case 0x1e7b8cu: goto label_1e7b8c;
        case 0x1e7b90u: goto label_1e7b90;
        case 0x1e7b94u: goto label_1e7b94;
        case 0x1e7b98u: goto label_1e7b98;
        case 0x1e7b9cu: goto label_1e7b9c;
        case 0x1e7ba0u: goto label_1e7ba0;
        case 0x1e7ba4u: goto label_1e7ba4;
        case 0x1e7ba8u: goto label_1e7ba8;
        case 0x1e7bacu: goto label_1e7bac;
        case 0x1e7bb0u: goto label_1e7bb0;
        case 0x1e7bb4u: goto label_1e7bb4;
        case 0x1e7bb8u: goto label_1e7bb8;
        case 0x1e7bbcu: goto label_1e7bbc;
        default: break;
    }

    ctx->pc = 0x1e7ac0u;

label_1e7ac0:
    // 0x1e7ac0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1e7ac0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_1e7ac4:
    // 0x1e7ac4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1e7ac4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_1e7ac8:
    // 0x1e7ac8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1e7ac8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_1e7acc:
    // 0x1e7acc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1e7accu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1e7ad0:
    // 0x1e7ad0: 0x12200013  beqz        $s1, . + 4 + (0x13 << 2)
label_1e7ad4:
    if (ctx->pc == 0x1E7AD4u) {
        ctx->pc = 0x1E7AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7AD0u;
        // 0x1e7ad4: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E7AD8u;
        goto label_1e7ad8;
    }
    ctx->pc = 0x1E7AD0u;
    {
        const bool branch_taken_0x1e7ad0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E7AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7AD0u;
        // 0x1e7ad4: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e7ad0) {
            ctx->pc = 0x1E7B20u;
            goto label_1e7b20;
        }
    }
    ctx->pc = 0x1E7AD8u;
label_1e7ad8:
    // 0x1e7ad8: 0x92240000  lbu         $a0, 0x0($s1)
    ctx->pc = 0x1e7ad8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
label_1e7adc:
    // 0x1e7adc: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x1e7adcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
label_1e7ae0:
    // 0x1e7ae0: 0x1483000f  bne         $a0, $v1, . + 4 + (0xF << 2)
label_1e7ae4:
    if (ctx->pc == 0x1E7AE4u) {
        ctx->pc = 0x1E7AE8u;
        goto label_1e7ae8;
    }
    ctx->pc = 0x1E7AE0u;
    {
        const bool branch_taken_0x1e7ae0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1e7ae0) {
            ctx->pc = 0x1E7B20u;
            goto label_1e7b20;
        }
    }
    ctx->pc = 0x1E7AE8u;
label_1e7ae8:
    // 0x1e7ae8: 0x8e24002c  lw          $a0, 0x2C($s1)
    ctx->pc = 0x1e7ae8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
label_1e7aec:
    // 0x1e7aec: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
label_1e7af0:
    if (ctx->pc == 0x1E7AF0u) {
        ctx->pc = 0x1E7AF4u;
        goto label_1e7af4;
    }
    ctx->pc = 0x1E7AECu;
    {
        const bool branch_taken_0x1e7aec = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e7aec) {
            ctx->pc = 0x1E7B10u;
            goto label_1e7b10;
        }
    }
    ctx->pc = 0x1E7AF4u;
label_1e7af4:
    // 0x1e7af4: 0x8c820044  lw          $v0, 0x44($a0)
    ctx->pc = 0x1e7af4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 68)));
label_1e7af8:
    // 0x1e7af8: 0x40f809  jalr        $v0
label_1e7afc:
    if (ctx->pc == 0x1E7AFCu) {
        ctx->pc = 0x1E7AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7AF8u;
        // 0x1e7afc: 0x8c900038  lw          $s0, 0x38($a0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 56)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E7B00u;
        goto label_1e7b00;
    }
    ctx->pc = 0x1E7AF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1E7B00u);
        ctx->pc = 0x1E7AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7AF8u;
        // 0x1e7afc: 0x8c900038  lw          $s0, 0x38($a0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 56)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E7AF8u, 0x1E7B00u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1E7B00u;
label_1e7b00:
    // 0x1e7b00: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1e7b00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1e7b04:
    // 0x1e7b04: 0x0  nop
    ctx->pc = 0x1e7b04u;
    // NOP
label_1e7b08:
    // 0x1e7b08: 0x1600fffa  bnez        $s0, . + 4 + (-0x6 << 2)
label_1e7b0c:
    if (ctx->pc == 0x1E7B0Cu) {
        ctx->pc = 0x1E7B10u;
        goto label_1e7b10;
    }
    ctx->pc = 0x1E7B08u;
    {
        const bool branch_taken_0x1e7b08 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e7b08) {
            ctx->pc = 0x1E7AF4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e7af4;
        }
    }
    ctx->pc = 0x1E7B10u;
label_1e7b10:
    // 0x1e7b10: 0xc077100  jal         func_1DC400
label_1e7b14:
    if (ctx->pc == 0x1E7B14u) {
        ctx->pc = 0x1E7B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7B10u;
        // 0x1e7b14: 0x8e240048  lw          $a0, 0x48($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E7B18u;
        goto label_1e7b18;
    }
    ctx->pc = 0x1E7B10u;
    SET_GPR_U32(ctx, 31, 0x1E7B18u);
    ctx->pc = 0x1E7B14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E7B10u;
    // 0x1e7b14: 0x8e240048  lw          $a0, 0x48($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DC400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DC400u, 0x1E7B10u, 0x1E7B18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E7B18u;
label_1e7b18:
    // 0x1e7b18: 0xc07a9cc  jal         func_1EA730
label_1e7b1c:
    if (ctx->pc == 0x1E7B1Cu) {
        ctx->pc = 0x1E7B1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7B18u;
        // 0x1e7b1c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E7B20u;
        goto label_1e7b20;
    }
    ctx->pc = 0x1E7B18u;
    SET_GPR_U32(ctx, 31, 0x1E7B20u);
    ctx->pc = 0x1E7B1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E7B18u;
    // 0x1e7b1c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA730u, 0x1E7B18u, 0x1E7B20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E7B20u;
label_1e7b20:
    // 0x1e7b20: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1e7b20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1e7b24:
    // 0x1e7b24: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1e7b24u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_1e7b28:
    // 0x1e7b28: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1e7b28u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_1e7b2c:
    // 0x1e7b2c: 0x3e00008  jr          $ra
label_1e7b30:
    if (ctx->pc == 0x1E7B30u) {
        ctx->pc = 0x1E7B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7B2Cu;
        // 0x1e7b30: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E7B34u;
        goto label_1e7b34;
    }
    ctx->pc = 0x1E7B2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E7B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7B2Cu;
        // 0x1e7b30: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E7B2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E7B34u;
label_1e7b34:
    // 0x1e7b34: 0x0  nop
    ctx->pc = 0x1e7b34u;
    // NOP
label_1e7b38:
    // 0x1e7b38: 0x0  nop
    ctx->pc = 0x1e7b38u;
    // NOP
label_1e7b3c:
    // 0x1e7b3c: 0x0  nop
    ctx->pc = 0x1e7b3cu;
    // NOP
label_1e7b40:
    // 0x1e7b40: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1e7b40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_1e7b44:
    // 0x1e7b44: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1e7b44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_1e7b48:
    // 0x1e7b48: 0x10800018  beqz        $a0, . + 4 + (0x18 << 2)
label_1e7b4c:
    if (ctx->pc == 0x1E7B4Cu) {
        ctx->pc = 0x1E7B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7B48u;
        // 0x1e7b4c: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E7B50u;
        goto label_1e7b50;
    }
    ctx->pc = 0x1E7B48u;
    {
        const bool branch_taken_0x1e7b48 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E7B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7B48u;
        // 0x1e7b4c: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e7b48) {
            ctx->pc = 0x1E7BACu;
            goto label_1e7bac;
        }
    }
    ctx->pc = 0x1E7B50u;
label_1e7b50:
    // 0x1e7b50: 0x2405000d  addiu       $a1, $zero, 0xD
    ctx->pc = 0x1e7b50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
label_1e7b54:
    // 0x1e7b54: 0xc07a9fc  jal         func_1EA7F0
label_1e7b58:
    if (ctx->pc == 0x1E7B58u) {
        ctx->pc = 0x1E7B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7B54u;
        // 0x1e7b58: 0x24060058  addiu       $a2, $zero, 0x58 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E7B5Cu;
        goto label_1e7b5c;
    }
    ctx->pc = 0x1E7B54u;
    SET_GPR_U32(ctx, 31, 0x1E7B5Cu);
    ctx->pc = 0x1E7B58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E7B54u;
    // 0x1e7b58: 0x24060058  addiu       $a2, $zero, 0x58 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA7F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA7F0u, 0x1E7B54u, 0x1E7B5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E7B5Cu;
label_1e7b5c:
    // 0x1e7b5c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e7b5cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1e7b60:
    // 0x1e7b60: 0x3c05001e  lui         $a1, 0x1E
    ctx->pc = 0x1e7b60u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)30 << 16));
label_1e7b64:
    // 0x1e7b64: 0x24a57bc0  addiu       $a1, $a1, 0x7BC0
    ctx->pc = 0x1e7b64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31680));
label_1e7b68:
    // 0x1e7b68: 0xc07a8ac  jal         func_1EA2B0
label_1e7b6c:
    if (ctx->pc == 0x1E7B6Cu) {
        ctx->pc = 0x1E7B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7B68u;
        // 0x1e7b6c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E7B70u;
        goto label_1e7b70;
    }
    ctx->pc = 0x1E7B68u;
    SET_GPR_U32(ctx, 31, 0x1E7B70u);
    ctx->pc = 0x1E7B6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E7B68u;
    // 0x1e7b6c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA2B0u, 0x1E7B68u, 0x1E7B70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E7B70u;
label_1e7b70:
    // 0x1e7b70: 0xc077110  jal         func_1DC440
label_1e7b74:
    if (ctx->pc == 0x1E7B74u) {
        ctx->pc = 0x1E7B78u;
        goto label_1e7b78;
    }
    ctx->pc = 0x1E7B70u;
    SET_GPR_U32(ctx, 31, 0x1E7B78u);
    ctx->pc = 0x1DC440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DC440u, 0x1E7B70u, 0x1E7B78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E7B78u;
label_1e7b78:
    // 0x1e7b78: 0xae020048  sw          $v0, 0x48($s0)
    ctx->pc = 0x1e7b78u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 72), GPR_U32(ctx, 2));
label_1e7b7c:
    // 0x1e7b7c: 0x3c03001e  lui         $v1, 0x1E
    ctx->pc = 0x1e7b7cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)30 << 16));
label_1e7b80:
    // 0x1e7b80: 0x24637be0  addiu       $v1, $v1, 0x7BE0
    ctx->pc = 0x1e7b80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 31712));
label_1e7b84:
    // 0x1e7b84: 0xa2000055  sb          $zero, 0x55($s0)
    ctx->pc = 0x1e7b84u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 85), (uint8_t)GPR_U32(ctx, 0));
label_1e7b88:
    // 0x1e7b88: 0x3c02001e  lui         $v0, 0x1E
    ctx->pc = 0x1e7b88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)30 << 16));
label_1e7b8c:
    // 0x1e7b8c: 0xae03003c  sw          $v1, 0x3C($s0)
    ctx->pc = 0x1e7b8cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 3));
label_1e7b90:
    // 0x1e7b90: 0x24427bc0  addiu       $v0, $v0, 0x7BC0
    ctx->pc = 0x1e7b90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 31680));
label_1e7b94:
    // 0x1e7b94: 0x3c03001e  lui         $v1, 0x1E
    ctx->pc = 0x1e7b94u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)30 << 16));
label_1e7b98:
    // 0x1e7b98: 0xae020040  sw          $v0, 0x40($s0)
    ctx->pc = 0x1e7b98u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 2));
label_1e7b9c:
    // 0x1e7b9c: 0x24637ac0  addiu       $v1, $v1, 0x7AC0
    ctx->pc = 0x1e7b9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 31424));
label_1e7ba0:
    // 0x1e7ba0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1e7ba0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1e7ba4:
    // 0x1e7ba4: 0x10000002  b           . + 4 + (0x2 << 2)
label_1e7ba8:
    if (ctx->pc == 0x1E7BA8u) {
        ctx->pc = 0x1E7BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7BA4u;
        // 0x1e7ba8: 0xae030044  sw          $v1, 0x44($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E7BACu;
        goto label_1e7bac;
    }
    ctx->pc = 0x1E7BA4u;
    {
        const bool branch_taken_0x1e7ba4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E7BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7BA4u;
        // 0x1e7ba8: 0xae030044  sw          $v1, 0x44($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e7ba4) {
            ctx->pc = 0x1E7BB0u;
            goto label_1e7bb0;
        }
    }
    ctx->pc = 0x1E7BACu;
label_1e7bac:
    // 0x1e7bac: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1e7bacu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e7bb0:
    // 0x1e7bb0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1e7bb0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1e7bb4:
    // 0x1e7bb4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1e7bb4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_1e7bb8:
    // 0x1e7bb8: 0x3e00008  jr          $ra
label_1e7bbc:
    if (ctx->pc == 0x1E7BBCu) {
        ctx->pc = 0x1E7BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7BB8u;
        // 0x1e7bbc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E7BC0u;
        goto label_fallthrough_0x1e7bb8;
    }
    ctx->pc = 0x1E7BB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E7BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7BB8u;
        // 0x1e7bbc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E7BB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1e7bb8:
    ctx->pc = 0x1E7BC0u;
}
