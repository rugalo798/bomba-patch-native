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

// Function: sub_00267B00
// Address: 0x267b00 - 0x267be0
void sub_00267B00_0x267b00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00267B00_0x267b00");
#endif

    switch (ctx->pc) {
        case 0x267b00u: goto label_267b00;
        case 0x267b04u: goto label_267b04;
        case 0x267b08u: goto label_267b08;
        case 0x267b0cu: goto label_267b0c;
        case 0x267b10u: goto label_267b10;
        case 0x267b14u: goto label_267b14;
        case 0x267b18u: goto label_267b18;
        case 0x267b1cu: goto label_267b1c;
        case 0x267b20u: goto label_267b20;
        case 0x267b24u: goto label_267b24;
        case 0x267b28u: goto label_267b28;
        case 0x267b2cu: goto label_267b2c;
        case 0x267b30u: goto label_267b30;
        case 0x267b34u: goto label_267b34;
        case 0x267b38u: goto label_267b38;
        case 0x267b3cu: goto label_267b3c;
        case 0x267b40u: goto label_267b40;
        case 0x267b44u: goto label_267b44;
        case 0x267b48u: goto label_267b48;
        case 0x267b4cu: goto label_267b4c;
        case 0x267b50u: goto label_267b50;
        case 0x267b54u: goto label_267b54;
        case 0x267b58u: goto label_267b58;
        case 0x267b5cu: goto label_267b5c;
        case 0x267b60u: goto label_267b60;
        case 0x267b64u: goto label_267b64;
        case 0x267b68u: goto label_267b68;
        case 0x267b6cu: goto label_267b6c;
        case 0x267b70u: goto label_267b70;
        case 0x267b74u: goto label_267b74;
        case 0x267b78u: goto label_267b78;
        case 0x267b7cu: goto label_267b7c;
        case 0x267b80u: goto label_267b80;
        case 0x267b84u: goto label_267b84;
        case 0x267b88u: goto label_267b88;
        case 0x267b8cu: goto label_267b8c;
        case 0x267b90u: goto label_267b90;
        case 0x267b94u: goto label_267b94;
        case 0x267b98u: goto label_267b98;
        case 0x267b9cu: goto label_267b9c;
        case 0x267ba0u: goto label_267ba0;
        case 0x267ba4u: goto label_267ba4;
        case 0x267ba8u: goto label_267ba8;
        case 0x267bacu: goto label_267bac;
        case 0x267bb0u: goto label_267bb0;
        case 0x267bb4u: goto label_267bb4;
        case 0x267bb8u: goto label_267bb8;
        case 0x267bbcu: goto label_267bbc;
        case 0x267bc0u: goto label_267bc0;
        case 0x267bc4u: goto label_267bc4;
        case 0x267bc8u: goto label_267bc8;
        case 0x267bccu: goto label_267bcc;
        case 0x267bd0u: goto label_267bd0;
        case 0x267bd4u: goto label_267bd4;
        case 0x267bd8u: goto label_267bd8;
        case 0x267bdcu: goto label_267bdc;
        default: break;
    }

    ctx->pc = 0x267b00u;

label_267b00:
    // 0x267b00: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x267b00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_267b04:
    // 0x267b04: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x267b04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_267b08:
    // 0x267b08: 0xc0682b4  jal         func_1A0AD0
label_267b0c:
    if (ctx->pc == 0x267B0Cu) {
        ctx->pc = 0x267B10u;
        goto label_267b10;
    }
    ctx->pc = 0x267B08u;
    SET_GPR_U32(ctx, 31, 0x267B10u);
    ctx->pc = 0x1A0AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0AD0u, 0x267B08u, 0x267B10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267B10u;
label_267b10:
    // 0x267b10: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x267b10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
label_267b14:
    // 0x267b14: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x267b14u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
label_267b18:
    // 0x267b18: 0xa0402132  sb          $zero, 0x2132($v0)
    ctx->pc = 0x267b18u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 8498), (uint8_t)GPR_U32(ctx, 0));
label_267b1c:
    // 0x267b1c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x267b1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
label_267b20:
    // 0x267b20: 0xa0402130  sb          $zero, 0x2130($v0)
    ctx->pc = 0x267b20u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 8496), (uint8_t)GPR_U32(ctx, 0));
label_267b24:
    // 0x267b24: 0x8f829f84  lw          $v0, -0x607C($gp)
    ctx->pc = 0x267b24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942596)));
label_267b28:
    // 0x267b28: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_267b2c:
    if (ctx->pc == 0x267B2Cu) {
        ctx->pc = 0x267B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267B28u;
        // 0x267b2c: 0xa0602131  sb          $zero, 0x2131($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 8497), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x267B30u;
        goto label_267b30;
    }
    ctx->pc = 0x267B28u;
    {
        const bool branch_taken_0x267b28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x267B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267B28u;
        // 0x267b2c: 0xa0602131  sb          $zero, 0x2131($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 8497), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x267b28) {
            ctx->pc = 0x267B38u;
            goto label_267b38;
        }
    }
    ctx->pc = 0x267B30u;
label_267b30:
    // 0x267b30: 0x40f809  jalr        $v0
label_267b34:
    if (ctx->pc == 0x267B34u) {
        ctx->pc = 0x267B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267B30u;
        // 0x267b34: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x267B38u;
        goto label_267b38;
    }
    ctx->pc = 0x267B30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x267B38u);
        ctx->pc = 0x267B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267B30u;
        // 0x267b34: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x267B30u, 0x267B38u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x267B38u;
label_267b38:
    // 0x267b38: 0xc0a7978  jal         func_29E5E0
label_267b3c:
    if (ctx->pc == 0x267B3Cu) {
        ctx->pc = 0x267B40u;
        goto label_267b40;
    }
    ctx->pc = 0x267B38u;
    SET_GPR_U32(ctx, 31, 0x267B40u);
    ctx->pc = 0x29E5E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29E5E0u, 0x267B38u, 0x267B40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267B40u;
label_267b40:
    // 0x267b40: 0x3c034248  lui         $v1, 0x4248
    ctx->pc = 0x267b40u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16968 << 16));
label_267b44:
    // 0x267b44: 0x3c02467a  lui         $v0, 0x467A
    ctx->pc = 0x267b44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18042 << 16));
label_267b48:
    // 0x267b48: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x267b48u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_267b4c:
    // 0x267b4c: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x267b4cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
label_267b50:
    // 0x267b50: 0xc068294  jal         func_1A0A50
label_267b54:
    if (ctx->pc == 0x267B54u) {
        ctx->pc = 0x267B58u;
        goto label_267b58;
    }
    ctx->pc = 0x267B50u;
    SET_GPR_U32(ctx, 31, 0x267B58u);
    ctx->pc = 0x1A0A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0A50u, 0x267B50u, 0x267B58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267B58u;
label_267b58:
    // 0x267b58: 0x3c0244b2  lui         $v0, 0x44B2
    ctx->pc = 0x267b58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17586 << 16));
label_267b5c:
    // 0x267b5c: 0x3442c000  ori         $v0, $v0, 0xC000
    ctx->pc = 0x267b5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49152);
label_267b60:
    // 0x267b60: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x267b60u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_267b64:
    // 0x267b64: 0xc06827c  jal         func_1A09F0
label_267b68:
    if (ctx->pc == 0x267B68u) {
        ctx->pc = 0x267B6Cu;
        goto label_267b6c;
    }
    ctx->pc = 0x267B64u;
    SET_GPR_U32(ctx, 31, 0x267B6Cu);
    ctx->pc = 0x1A09F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A09F0u, 0x267B64u, 0x267B6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267B6Cu;
label_267b6c:
    // 0x267b6c: 0x3c02c61c  lui         $v0, 0xC61C
    ctx->pc = 0x267b6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50716 << 16));
label_267b70:
    // 0x267b70: 0x34434000  ori         $v1, $v0, 0x4000
    ctx->pc = 0x267b70u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
label_267b74:
    // 0x267b74: 0x3c02459c  lui         $v0, 0x459C
    ctx->pc = 0x267b74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17820 << 16));
label_267b78:
    // 0x267b78: 0x34424000  ori         $v0, $v0, 0x4000
    ctx->pc = 0x267b78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
label_267b7c:
    // 0x267b7c: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x267b7cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_267b80:
    // 0x267b80: 0x44836800  mtc1        $v1, $f13
    ctx->pc = 0x267b80u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
label_267b84:
    // 0x267b84: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x267b84u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
label_267b88:
    // 0x267b88: 0xc06825c  jal         func_1A0970
label_267b8c:
    if (ctx->pc == 0x267B8Cu) {
        ctx->pc = 0x267B90u;
        goto label_267b90;
    }
    ctx->pc = 0x267B88u;
    SET_GPR_U32(ctx, 31, 0x267B90u);
    ctx->pc = 0x1A0970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0970u, 0x267B88u, 0x267B90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267B90u;
label_267b90:
    // 0x267b90: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x267b90u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_267b94:
    // 0x267b94: 0x0  nop
    ctx->pc = 0x267b94u;
    // NOP
label_267b98:
    // 0x267b98: 0x46006346  mov.s       $f13, $f12
    ctx->pc = 0x267b98u;
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
label_267b9c:
    // 0x267b9c: 0xc068228  jal         func_1A08A0
label_267ba0:
    if (ctx->pc == 0x267BA0u) {
        ctx->pc = 0x267BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267B9Cu;
        // 0x267ba0: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
        ctx->f[14] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x267BA4u;
        goto label_267ba4;
    }
    ctx->pc = 0x267B9Cu;
    SET_GPR_U32(ctx, 31, 0x267BA4u);
    ctx->pc = 0x267BA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x267B9Cu;
    // 0x267ba0: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A08A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A08A0u, 0x267B9Cu, 0x267BA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267BA4u;
label_267ba4:
    // 0x267ba4: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x267ba4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
label_267ba8:
    // 0x267ba8: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x267ba8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
label_267bac:
    // 0x267bac: 0xa0602141  sb          $zero, 0x2141($v1)
    ctx->pc = 0x267bacu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 8513), (uint8_t)GPR_U32(ctx, 0));
label_267bb0:
    // 0x267bb0: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x267bb0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
label_267bb4:
    // 0x267bb4: 0xa0802140  sb          $zero, 0x2140($a0)
    ctx->pc = 0x267bb4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 8512), (uint8_t)GPR_U32(ctx, 0));
label_267bb8:
    // 0x267bb8: 0xa060214e  sb          $zero, 0x214E($v1)
    ctx->pc = 0x267bb8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 8526), (uint8_t)GPR_U32(ctx, 0));
label_267bbc:
    // 0x267bbc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x267bbcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_267bc0:
    // 0x267bc0: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x267bc0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
label_267bc4:
    // 0x267bc4: 0xa0642134  sb          $a0, 0x2134($v1)
    ctx->pc = 0x267bc4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 8500), (uint8_t)GPR_U32(ctx, 4));
label_267bc8:
    // 0x267bc8: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x267bc8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
label_267bcc:
    // 0x267bcc: 0xa0602154  sb          $zero, 0x2154($v1)
    ctx->pc = 0x267bccu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 8532), (uint8_t)GPR_U32(ctx, 0));
label_267bd0:
    // 0x267bd0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x267bd0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_267bd4:
    // 0x267bd4: 0x3e00008  jr          $ra
label_267bd8:
    if (ctx->pc == 0x267BD8u) {
        ctx->pc = 0x267BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267BD4u;
        // 0x267bd8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x267BDCu;
        goto label_267bdc;
    }
    ctx->pc = 0x267BD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x267BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267BD4u;
        // 0x267bd8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x267BD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x267BDCu;
label_267bdc:
    // 0x267bdc: 0x0  nop
    ctx->pc = 0x267bdcu;
    // NOP
    ctx->pc = 0x267be0u;
}
