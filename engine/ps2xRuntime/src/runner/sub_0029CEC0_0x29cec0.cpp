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

// Function: sub_0029CEC0
// Address: 0x29cec0 - 0x29d0d0
void sub_0029CEC0_0x29cec0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0029CEC0_0x29cec0");
#endif

    switch (ctx->pc) {
        case 0x29cec0u: goto label_29cec0;
        case 0x29cec4u: goto label_29cec4;
        case 0x29cec8u: goto label_29cec8;
        case 0x29ceccu: goto label_29cecc;
        case 0x29ced0u: goto label_29ced0;
        case 0x29ced4u: goto label_29ced4;
        case 0x29ced8u: goto label_29ced8;
        case 0x29cedcu: goto label_29cedc;
        case 0x29cee0u: goto label_29cee0;
        case 0x29cee4u: goto label_29cee4;
        case 0x29cee8u: goto label_29cee8;
        case 0x29ceecu: goto label_29ceec;
        case 0x29cef0u: goto label_29cef0;
        case 0x29cef4u: goto label_29cef4;
        case 0x29cef8u: goto label_29cef8;
        case 0x29cefcu: goto label_29cefc;
        case 0x29cf00u: goto label_29cf00;
        case 0x29cf04u: goto label_29cf04;
        case 0x29cf08u: goto label_29cf08;
        case 0x29cf0cu: goto label_29cf0c;
        case 0x29cf10u: goto label_29cf10;
        case 0x29cf14u: goto label_29cf14;
        case 0x29cf18u: goto label_29cf18;
        case 0x29cf1cu: goto label_29cf1c;
        case 0x29cf20u: goto label_29cf20;
        case 0x29cf24u: goto label_29cf24;
        case 0x29cf28u: goto label_29cf28;
        case 0x29cf2cu: goto label_29cf2c;
        case 0x29cf30u: goto label_29cf30;
        case 0x29cf34u: goto label_29cf34;
        case 0x29cf38u: goto label_29cf38;
        case 0x29cf3cu: goto label_29cf3c;
        case 0x29cf40u: goto label_29cf40;
        case 0x29cf44u: goto label_29cf44;
        case 0x29cf48u: goto label_29cf48;
        case 0x29cf4cu: goto label_29cf4c;
        case 0x29cf50u: goto label_29cf50;
        case 0x29cf54u: goto label_29cf54;
        case 0x29cf58u: goto label_29cf58;
        case 0x29cf5cu: goto label_29cf5c;
        case 0x29cf60u: goto label_29cf60;
        case 0x29cf64u: goto label_29cf64;
        case 0x29cf68u: goto label_29cf68;
        case 0x29cf6cu: goto label_29cf6c;
        case 0x29cf70u: goto label_29cf70;
        case 0x29cf74u: goto label_29cf74;
        case 0x29cf78u: goto label_29cf78;
        case 0x29cf7cu: goto label_29cf7c;
        case 0x29cf80u: goto label_29cf80;
        case 0x29cf84u: goto label_29cf84;
        case 0x29cf88u: goto label_29cf88;
        case 0x29cf8cu: goto label_29cf8c;
        case 0x29cf90u: goto label_29cf90;
        case 0x29cf94u: goto label_29cf94;
        case 0x29cf98u: goto label_29cf98;
        case 0x29cf9cu: goto label_29cf9c;
        case 0x29cfa0u: goto label_29cfa0;
        case 0x29cfa4u: goto label_29cfa4;
        case 0x29cfa8u: goto label_29cfa8;
        case 0x29cfacu: goto label_29cfac;
        case 0x29cfb0u: goto label_29cfb0;
        case 0x29cfb4u: goto label_29cfb4;
        case 0x29cfb8u: goto label_29cfb8;
        case 0x29cfbcu: goto label_29cfbc;
        case 0x29cfc0u: goto label_29cfc0;
        case 0x29cfc4u: goto label_29cfc4;
        case 0x29cfc8u: goto label_29cfc8;
        case 0x29cfccu: goto label_29cfcc;
        case 0x29cfd0u: goto label_29cfd0;
        case 0x29cfd4u: goto label_29cfd4;
        case 0x29cfd8u: goto label_29cfd8;
        case 0x29cfdcu: goto label_29cfdc;
        case 0x29cfe0u: goto label_29cfe0;
        case 0x29cfe4u: goto label_29cfe4;
        case 0x29cfe8u: goto label_29cfe8;
        case 0x29cfecu: goto label_29cfec;
        case 0x29cff0u: goto label_29cff0;
        case 0x29cff4u: goto label_29cff4;
        case 0x29cff8u: goto label_29cff8;
        case 0x29cffcu: goto label_29cffc;
        case 0x29d000u: goto label_29d000;
        case 0x29d004u: goto label_29d004;
        case 0x29d008u: goto label_29d008;
        case 0x29d00cu: goto label_29d00c;
        case 0x29d010u: goto label_29d010;
        case 0x29d014u: goto label_29d014;
        case 0x29d018u: goto label_29d018;
        case 0x29d01cu: goto label_29d01c;
        case 0x29d020u: goto label_29d020;
        case 0x29d024u: goto label_29d024;
        case 0x29d028u: goto label_29d028;
        case 0x29d02cu: goto label_29d02c;
        case 0x29d030u: goto label_29d030;
        case 0x29d034u: goto label_29d034;
        case 0x29d038u: goto label_29d038;
        case 0x29d03cu: goto label_29d03c;
        case 0x29d040u: goto label_29d040;
        case 0x29d044u: goto label_29d044;
        case 0x29d048u: goto label_29d048;
        case 0x29d04cu: goto label_29d04c;
        case 0x29d050u: goto label_29d050;
        case 0x29d054u: goto label_29d054;
        case 0x29d058u: goto label_29d058;
        case 0x29d05cu: goto label_29d05c;
        case 0x29d060u: goto label_29d060;
        case 0x29d064u: goto label_29d064;
        case 0x29d068u: goto label_29d068;
        case 0x29d06cu: goto label_29d06c;
        case 0x29d070u: goto label_29d070;
        case 0x29d074u: goto label_29d074;
        case 0x29d078u: goto label_29d078;
        case 0x29d07cu: goto label_29d07c;
        case 0x29d080u: goto label_29d080;
        case 0x29d084u: goto label_29d084;
        case 0x29d088u: goto label_29d088;
        case 0x29d08cu: goto label_29d08c;
        case 0x29d090u: goto label_29d090;
        case 0x29d094u: goto label_29d094;
        case 0x29d098u: goto label_29d098;
        case 0x29d09cu: goto label_29d09c;
        case 0x29d0a0u: goto label_29d0a0;
        case 0x29d0a4u: goto label_29d0a4;
        case 0x29d0a8u: goto label_29d0a8;
        case 0x29d0acu: goto label_29d0ac;
        case 0x29d0b0u: goto label_29d0b0;
        case 0x29d0b4u: goto label_29d0b4;
        case 0x29d0b8u: goto label_29d0b8;
        case 0x29d0bcu: goto label_29d0bc;
        case 0x29d0c0u: goto label_29d0c0;
        case 0x29d0c4u: goto label_29d0c4;
        case 0x29d0c8u: goto label_29d0c8;
        case 0x29d0ccu: goto label_29d0cc;
        default: break;
    }

    ctx->pc = 0x29cec0u;

label_29cec0:
    // 0x29cec0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x29cec0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_29cec4:
    // 0x29cec4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x29cec4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
label_29cec8:
    // 0x29cec8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x29cec8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_29cecc:
    // 0x29cecc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x29ceccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_29ced0:
    // 0x29ced0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x29ced0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_29ced4:
    // 0x29ced4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x29ced4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_29ced8:
    // 0x29ced8: 0x12000072  beqz        $s0, . + 4 + (0x72 << 2)
label_29cedc:
    if (ctx->pc == 0x29CEDCu) {
        ctx->pc = 0x29CEE0u;
        goto label_29cee0;
    }
    ctx->pc = 0x29CED8u;
    {
        const bool branch_taken_0x29ced8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x29ced8) {
            ctx->pc = 0x29D0A4u;
            goto label_29d0a4;
        }
    }
    ctx->pc = 0x29CEE0u;
label_29cee0:
    // 0x29cee0: 0x308200ff  andi        $v0, $a0, 0xFF
    ctx->pc = 0x29cee0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_29cee4:
    // 0x29cee4: 0x3042000f  andi        $v0, $v0, 0xF
    ctx->pc = 0x29cee4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)15);
label_29cee8:
    // 0x29cee8: 0x2c410006  sltiu       $at, $v0, 0x6
    ctx->pc = 0x29cee8u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
label_29ceec:
    // 0x29ceec: 0x1020006a  beqz        $at, . + 4 + (0x6A << 2)
label_29cef0:
    if (ctx->pc == 0x29CEF0u) {
        ctx->pc = 0x29CEF4u;
        goto label_29cef4;
    }
    ctx->pc = 0x29CEECu;
    {
        const bool branch_taken_0x29ceec = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x29ceec) {
            ctx->pc = 0x29D098u;
            goto label_29d098;
        }
    }
    ctx->pc = 0x29CEF4u;
label_29cef4:
    // 0x29cef4: 0x3c03003c  lui         $v1, 0x3C
    ctx->pc = 0x29cef4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
label_29cef8:
    // 0x29cef8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x29cef8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_29cefc:
    // 0x29cefc: 0x2463aec0  addiu       $v1, $v1, -0x5140
    ctx->pc = 0x29cefcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294946496));
label_29cf00:
    // 0x29cf00: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x29cf00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_29cf04:
    // 0x29cf04: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x29cf04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_29cf08:
    // 0x29cf08: 0x400008  jr          $v0
label_29cf0c:
    if (ctx->pc == 0x29CF0Cu) {
        ctx->pc = 0x29CF10u;
        goto label_29cf10;
    }
    ctx->pc = 0x29CF08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x29CF10u: goto label_29cf10;
            case 0x29CF20u: goto label_29cf20;
            case 0x29CF44u: goto label_29cf44;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x29CF08u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x29CF10u;
label_29cf10:
    // 0x29cf10: 0xc0a7434  jal         func_29D0D0
label_29cf14:
    if (ctx->pc == 0x29CF14u) {
        ctx->pc = 0x29CF18u;
        goto label_29cf18;
    }
    ctx->pc = 0x29CF10u;
    SET_GPR_U32(ctx, 31, 0x29CF18u);
    ctx->pc = 0x29D0D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29D0D0u, 0x29CF10u, 0x29CF18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29CF18u;
label_29cf18:
    // 0x29cf18: 0x10000067  b           . + 4 + (0x67 << 2)
label_29cf1c:
    if (ctx->pc == 0x29CF1Cu) {
        ctx->pc = 0x29CF1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29CF18u;
        // 0x29cf1c: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x29CF20u;
        goto label_29cf20;
    }
    ctx->pc = 0x29CF18u;
    {
        const bool branch_taken_0x29cf18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29CF1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29CF18u;
        // 0x29cf1c: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29cf18) {
            ctx->pc = 0x29D0B8u;
            goto label_29d0b8;
        }
    }
    ctx->pc = 0x29CF20u;
label_29cf20:
    // 0x29cf20: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29cf20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
label_29cf24:
    // 0x29cf24: 0xa0441732  sb          $a0, 0x1732($v0)
    ctx->pc = 0x29cf24u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 5938), (uint8_t)GPR_U32(ctx, 4));
label_29cf28:
    // 0x29cf28: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x29cf28u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
label_29cf2c:
    // 0x29cf2c: 0xc067eb0  jal         func_19FAC0
label_29cf30:
    if (ctx->pc == 0x29CF30u) {
        ctx->pc = 0x29CF30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29CF2Cu;
        // 0x29cf30: 0x24841800  addiu       $a0, $a0, 0x1800 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 6144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x29CF34u;
        goto label_29cf34;
    }
    ctx->pc = 0x29CF2Cu;
    SET_GPR_U32(ctx, 31, 0x29CF34u);
    ctx->pc = 0x29CF30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29CF2Cu;
    // 0x29cf30: 0x24841800  addiu       $a0, $a0, 0x1800 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 6144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19FAC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FAC0u, 0x29CF2Cu, 0x29CF34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29CF34u;
label_29cf34:
    // 0x29cf34: 0xc067ec4  jal         func_19FB10
label_29cf38:
    if (ctx->pc == 0x29CF38u) {
        ctx->pc = 0x29CF38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29CF34u;
        // 0x29cf38: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x29CF3Cu;
        goto label_29cf3c;
    }
    ctx->pc = 0x29CF34u;
    SET_GPR_U32(ctx, 31, 0x29CF3Cu);
    ctx->pc = 0x29CF38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29CF34u;
    // 0x29cf38: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19FB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FB10u, 0x29CF34u, 0x29CF3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29CF3Cu;
label_29cf3c:
    // 0x29cf3c: 0x1000005d  b           . + 4 + (0x5D << 2)
label_29cf40:
    if (ctx->pc == 0x29CF40u) {
        ctx->pc = 0x29CF44u;
        goto label_29cf44;
    }
    ctx->pc = 0x29CF3Cu;
    {
        const bool branch_taken_0x29cf3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x29cf3c) {
            ctx->pc = 0x29D0B4u;
            goto label_29d0b4;
        }
    }
    ctx->pc = 0x29CF44u;
label_29cf44:
    // 0x29cf44: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29cf44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
label_29cf48:
    // 0x29cf48: 0x3c06005c  lui         $a2, 0x5C
    ctx->pc = 0x29cf48u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)92 << 16));
label_29cf4c:
    // 0x29cf4c: 0x905213b0  lbu         $s2, 0x13B0($v0)
    ctx->pc = 0x29cf4cu;
    SET_GPR_ZE32(ctx, 18, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5040)));
label_29cf50:
    // 0x29cf50: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29cf50u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
label_29cf54:
    // 0x29cf54: 0x92070000  lbu         $a3, 0x0($s0)
    ctx->pc = 0x29cf54u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
label_29cf58:
    // 0x29cf58: 0x3c05005c  lui         $a1, 0x5C
    ctx->pc = 0x29cf58u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)92 << 16));
label_29cf5c:
    // 0x29cf5c: 0x24c61370  addiu       $a2, $a2, 0x1370
    ctx->pc = 0x29cf5cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4976));
label_29cf60:
    // 0x29cf60: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29cf60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
label_29cf64:
    // 0x29cf64: 0xa4671730  sh          $a3, 0x1730($v1)
    ctx->pc = 0x29cf64u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 5936), (uint16_t)GPR_U32(ctx, 7));
label_29cf68:
    // 0x29cf68: 0x94511730  lhu         $s1, 0x1730($v0)
    ctx->pc = 0x29cf68u;
    SET_GPR_ZE32(ctx, 17, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 5936)));
label_29cf6c:
    // 0x29cf6c: 0xd18021  addu        $s0, $a2, $s1
    ctx->pc = 0x29cf6cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 17)));
label_29cf70:
    // 0x29cf70: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x29cf70u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
label_29cf74:
    // 0x29cf74: 0x10520019  beq         $v0, $s2, . + 4 + (0x19 << 2)
label_29cf78:
    if (ctx->pc == 0x29CF78u) {
        ctx->pc = 0x29CF78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29CF74u;
        // 0x29cf78: 0xa0a41732  sb          $a0, 0x1732($a1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 5), 5938), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x29CF7Cu;
        goto label_29cf7c;
    }
    ctx->pc = 0x29CF74u;
    {
        const bool branch_taken_0x29cf74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 18));
        ctx->pc = 0x29CF78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29CF74u;
        // 0x29cf78: 0xa0a41732  sb          $a0, 0x1732($a1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 5), 5938), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29cf74) {
            ctx->pc = 0x29CFDCu;
            goto label_29cfdc;
        }
    }
    ctx->pc = 0x29CF7Cu;
label_29cf7c:
    // 0x29cf7c: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x29cf7cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
label_29cf80:
    // 0x29cf80: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x29cf80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
label_29cf84:
    // 0x29cf84: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x29cf84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
label_29cf88:
    // 0x29cf88: 0x2442e680  addiu       $v0, $v0, -0x1980
    ctx->pc = 0x29cf88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960768));
label_29cf8c:
    // 0x29cf8c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x29cf8cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_29cf90:
    // 0x29cf90: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x29cf90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_29cf94:
    // 0x29cf94: 0x8c490000  lw          $t1, 0x0($v0)
    ctx->pc = 0x29cf94u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_29cf98:
    // 0x29cf98: 0x11200025  beqz        $t1, . + 4 + (0x25 << 2)
label_29cf9c:
    if (ctx->pc == 0x29CF9Cu) {
        ctx->pc = 0x29CFA0u;
        goto label_29cfa0;
    }
    ctx->pc = 0x29CF98u;
    {
        const bool branch_taken_0x29cf98 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        if (branch_taken_0x29cf98) {
            ctx->pc = 0x29D030u;
            goto label_29d030;
        }
    }
    ctx->pc = 0x29CFA0u;
label_29cfa0:
    // 0x29cfa0: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29cfa0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
label_29cfa4:
    // 0x29cfa4: 0x3c05005c  lui         $a1, 0x5C
    ctx->pc = 0x29cfa4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)92 << 16));
label_29cfa8:
    // 0x29cfa8: 0x111900  sll         $v1, $s1, 4
    ctx->pc = 0x29cfa8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 4));
label_29cfac:
    // 0x29cfac: 0x244210c0  addiu       $v0, $v0, 0x10C0
    ctx->pc = 0x29cfacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4288));
label_29cfb0:
    // 0x29cfb0: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x29cfb0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_29cfb4:
    // 0x29cfb4: 0x3c06005c  lui         $a2, 0x5C
    ctx->pc = 0x29cfb4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)92 << 16));
label_29cfb8:
    // 0x29cfb8: 0x3c02c000  lui         $v0, 0xC000
    ctx->pc = 0x29cfb8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49152 << 16));
label_29cfbc:
    // 0x29cfbc: 0x24a51790  addiu       $a1, $a1, 0x1790
    ctx->pc = 0x29cfbcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6032));
label_29cfc0:
    // 0x29cfc0: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x29cfc0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_29cfc4:
    // 0x29cfc4: 0x24c617a0  addiu       $a2, $a2, 0x17A0
    ctx->pc = 0x29cfc4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 6048));
label_29cfc8:
    // 0x29cfc8: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x29cfc8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_29cfcc:
    // 0x29cfcc: 0x120f809  jalr        $t1
label_29cfd0:
    if (ctx->pc == 0x29CFD0u) {
        ctx->pc = 0x29CFD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29CFCCu;
        // 0x29cfd0: 0x240402d  daddu       $t0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x29CFD4u;
        goto label_29cfd4;
    }
    ctx->pc = 0x29CFCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 9);
        SET_GPR_U32(ctx, 31, 0x29CFD4u);
        ctx->pc = 0x29CFD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29CFCCu;
        // 0x29cfd0: 0x240402d  daddu       $t0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x29CFCCu, 0x29CFD4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x29CFD4u;
label_29cfd4:
    // 0x29cfd4: 0x10000016  b           . + 4 + (0x16 << 2)
label_29cfd8:
    if (ctx->pc == 0x29CFD8u) {
        ctx->pc = 0x29CFDCu;
        goto label_29cfdc;
    }
    ctx->pc = 0x29CFD4u;
    {
        const bool branch_taken_0x29cfd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x29cfd4) {
            ctx->pc = 0x29D030u;
            goto label_29d030;
        }
    }
    ctx->pc = 0x29CFDCu;
label_29cfdc:
    // 0x29cfdc: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x29cfdcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
label_29cfe0:
    // 0x29cfe0: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x29cfe0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
label_29cfe4:
    // 0x29cfe4: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x29cfe4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
label_29cfe8:
    // 0x29cfe8: 0x2442e680  addiu       $v0, $v0, -0x1980
    ctx->pc = 0x29cfe8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960768));
label_29cfec:
    // 0x29cfec: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x29cfecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_29cff0:
    // 0x29cff0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x29cff0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_29cff4:
    // 0x29cff4: 0x8c490000  lw          $t1, 0x0($v0)
    ctx->pc = 0x29cff4u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_29cff8:
    // 0x29cff8: 0x1120000d  beqz        $t1, . + 4 + (0xD << 2)
label_29cffc:
    if (ctx->pc == 0x29CFFCu) {
        ctx->pc = 0x29D000u;
        goto label_29d000;
    }
    ctx->pc = 0x29CFF8u;
    {
        const bool branch_taken_0x29cff8 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        if (branch_taken_0x29cff8) {
            ctx->pc = 0x29D030u;
            goto label_29d030;
        }
    }
    ctx->pc = 0x29D000u;
label_29d000:
    // 0x29d000: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29d000u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
label_29d004:
    // 0x29d004: 0x3c05005c  lui         $a1, 0x5C
    ctx->pc = 0x29d004u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)92 << 16));
label_29d008:
    // 0x29d008: 0x3c06005c  lui         $a2, 0x5C
    ctx->pc = 0x29d008u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)92 << 16));
label_29d00c:
    // 0x29d00c: 0x111900  sll         $v1, $s1, 4
    ctx->pc = 0x29d00cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 4));
label_29d010:
    // 0x29d010: 0x244210c0  addiu       $v0, $v0, 0x10C0
    ctx->pc = 0x29d010u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4288));
label_29d014:
    // 0x29d014: 0x24a51790  addiu       $a1, $a1, 0x1790
    ctx->pc = 0x29d014u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6032));
label_29d018:
    // 0x29d018: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x29d018u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_29d01c:
    // 0x29d01c: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x29d01cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_29d020:
    // 0x29d020: 0x24c617a0  addiu       $a2, $a2, 0x17A0
    ctx->pc = 0x29d020u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 6048));
label_29d024:
    // 0x29d024: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x29d024u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_29d028:
    // 0x29d028: 0x120f809  jalr        $t1
label_29d02c:
    if (ctx->pc == 0x29D02Cu) {
        ctx->pc = 0x29D02Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29D028u;
        // 0x29d02c: 0x240402d  daddu       $t0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x29D030u;
        goto label_29d030;
    }
    ctx->pc = 0x29D028u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 9);
        SET_GPR_U32(ctx, 31, 0x29D030u);
        ctx->pc = 0x29D02Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29D028u;
        // 0x29d02c: 0x240402d  daddu       $t0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x29D028u, 0x29D030u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x29D030u;
label_29d030:
    // 0x29d030: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29d030u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
label_29d034:
    // 0x29d034: 0x112100  sll         $a0, $s1, 4
    ctx->pc = 0x29d034u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 17), 4));
label_29d038:
    // 0x29d038: 0x244210c0  addiu       $v0, $v0, 0x10C0
    ctx->pc = 0x29d038u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4288));
label_29d03c:
    // 0x29d03c: 0xa2120000  sb          $s2, 0x0($s0)
    ctx->pc = 0x29d03cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 18));
label_29d040:
    // 0x29d040: 0x442821  addu        $a1, $v0, $a0
    ctx->pc = 0x29d040u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_29d044:
    // 0x29d044: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29d044u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
label_29d048:
    // 0x29d048: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29d048u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
label_29d04c:
    // 0x29d04c: 0x78a50000  lq          $a1, 0x0($a1)
    ctx->pc = 0x29d04cu;
    SET_GPR_VEC(ctx, 5, READ128(ADD32(GPR_U32(ctx, 5), 0)));
label_29d050:
    // 0x29d050: 0xac401740  sw          $zero, 0x1740($v0)
    ctx->pc = 0x29d050u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 5952), GPR_U32(ctx, 0));
label_29d054:
    // 0x29d054: 0x3c043f80  lui         $a0, 0x3F80
    ctx->pc = 0x29d054u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16256 << 16));
label_29d058:
    // 0x29d058: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29d058u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
label_29d05c:
    // 0x29d05c: 0xac401744  sw          $zero, 0x1744($v0)
    ctx->pc = 0x29d05cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 5956), GPR_U32(ctx, 0));
label_29d060:
    // 0x29d060: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29d060u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
label_29d064:
    // 0x29d064: 0xac401748  sw          $zero, 0x1748($v0)
    ctx->pc = 0x29d064u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 5960), GPR_U32(ctx, 0));
label_29d068:
    // 0x29d068: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29d068u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
label_29d06c:
    // 0x29d06c: 0xac44174c  sw          $a0, 0x174C($v0)
    ctx->pc = 0x29d06cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 5964), GPR_U32(ctx, 4));
label_29d070:
    // 0x29d070: 0x3c0244ab  lui         $v0, 0x44AB
    ctx->pc = 0x29d070u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17579 << 16));
label_29d074:
    // 0x29d074: 0x3444e000  ori         $a0, $v0, 0xE000
    ctx->pc = 0x29d074u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)57344);
label_29d078:
    // 0x29d078: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29d078u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
label_29d07c:
    // 0x29d07c: 0xac4417c0  sw          $a0, 0x17C0($v0)
    ctx->pc = 0x29d07cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 6080), GPR_U32(ctx, 4));
label_29d080:
    // 0x29d080: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29d080u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
label_29d084:
    // 0x29d084: 0xac4017f4  sw          $zero, 0x17F4($v0)
    ctx->pc = 0x29d084u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 6132), GPR_U32(ctx, 0));
label_29d088:
    // 0x29d088: 0x3c024561  lui         $v0, 0x4561
    ctx->pc = 0x29d088u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17761 << 16));
label_29d08c:
    // 0x29d08c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x29d08cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_29d090:
    // 0x29d090: 0x10000008  b           . + 4 + (0x8 << 2)
label_29d094:
    if (ctx->pc == 0x29D094u) {
        ctx->pc = 0x29D094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29D090u;
        // 0x29d094: 0x7c651780  sq          $a1, 0x1780($v1) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 3), 6016), GPR_VEC(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x29D098u;
        goto label_29d098;
    }
    ctx->pc = 0x29D090u;
    {
        const bool branch_taken_0x29d090 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29D094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29D090u;
        // 0x29d094: 0x7c651780  sq          $a1, 0x1780($v1) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 3), 6016), GPR_VEC(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29d090) {
            ctx->pc = 0x29D0B4u;
            goto label_29d0b4;
        }
    }
    ctx->pc = 0x29D098u;
label_29d098:
    // 0x29d098: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29d098u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
label_29d09c:
    // 0x29d09c: 0x10000005  b           . + 4 + (0x5 << 2)
label_29d0a0:
    if (ctx->pc == 0x29D0A0u) {
        ctx->pc = 0x29D0A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29D09Cu;
        // 0x29d0a0: 0xc4401938  lwc1        $f0, 0x1938($v0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 6456)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x29D0A4u;
        goto label_29d0a4;
    }
    ctx->pc = 0x29D09Cu;
    {
        const bool branch_taken_0x29d09c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29D0A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29D09Cu;
        // 0x29d0a0: 0xc4401938  lwc1        $f0, 0x1938($v0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 6456)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x29d09c) {
            ctx->pc = 0x29D0B4u;
            goto label_29d0b4;
        }
    }
    ctx->pc = 0x29D0A4u;
label_29d0a4:
    // 0x29d0a4: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29d0a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
label_29d0a8:
    // 0x29d0a8: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29d0a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
label_29d0ac:
    // 0x29d0ac: 0xc4401938  lwc1        $f0, 0x1938($v0)
    ctx->pc = 0x29d0acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 6456)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_29d0b0:
    // 0x29d0b0: 0xa0641732  sb          $a0, 0x1732($v1)
    ctx->pc = 0x29d0b0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 5938), (uint8_t)GPR_U32(ctx, 4));
label_29d0b4:
    // 0x29d0b4: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x29d0b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_29d0b8:
    // 0x29d0b8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x29d0b8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_29d0bc:
    // 0x29d0bc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x29d0bcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_29d0c0:
    // 0x29d0c0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x29d0c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_29d0c4:
    // 0x29d0c4: 0x3e00008  jr          $ra
label_29d0c8:
    if (ctx->pc == 0x29D0C8u) {
        ctx->pc = 0x29D0C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29D0C4u;
        // 0x29d0c8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x29D0CCu;
        goto label_29d0cc;
    }
    ctx->pc = 0x29D0C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x29D0C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29D0C4u;
        // 0x29d0c8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x29D0C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x29D0CCu;
label_29d0cc:
    // 0x29d0cc: 0x0  nop
    ctx->pc = 0x29d0ccu;
    // NOP
    ctx->pc = 0x29d0d0u;
}
