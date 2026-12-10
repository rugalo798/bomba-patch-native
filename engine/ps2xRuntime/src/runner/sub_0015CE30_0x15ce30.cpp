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

// Function: sub_0015CE30
// Address: 0x15ce30 - 0x15d138
void sub_0015CE30_0x15ce30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015CE30_0x15ce30");
#endif

    switch (ctx->pc) {
        case 0x15ce30u: goto label_15ce30;
        case 0x15ce34u: goto label_15ce34;
        case 0x15ce38u: goto label_15ce38;
        case 0x15ce3cu: goto label_15ce3c;
        case 0x15ce40u: goto label_15ce40;
        case 0x15ce44u: goto label_15ce44;
        case 0x15ce48u: goto label_15ce48;
        case 0x15ce4cu: goto label_15ce4c;
        case 0x15ce50u: goto label_15ce50;
        case 0x15ce54u: goto label_15ce54;
        case 0x15ce58u: goto label_15ce58;
        case 0x15ce5cu: goto label_15ce5c;
        case 0x15ce60u: goto label_15ce60;
        case 0x15ce64u: goto label_15ce64;
        case 0x15ce68u: goto label_15ce68;
        case 0x15ce6cu: goto label_15ce6c;
        case 0x15ce70u: goto label_15ce70;
        case 0x15ce74u: goto label_15ce74;
        case 0x15ce78u: goto label_15ce78;
        case 0x15ce7cu: goto label_15ce7c;
        case 0x15ce80u: goto label_15ce80;
        case 0x15ce84u: goto label_15ce84;
        case 0x15ce88u: goto label_15ce88;
        case 0x15ce8cu: goto label_15ce8c;
        case 0x15ce90u: goto label_15ce90;
        case 0x15ce94u: goto label_15ce94;
        case 0x15ce98u: goto label_15ce98;
        case 0x15ce9cu: goto label_15ce9c;
        case 0x15cea0u: goto label_15cea0;
        case 0x15cea4u: goto label_15cea4;
        case 0x15cea8u: goto label_15cea8;
        case 0x15ceacu: goto label_15ceac;
        case 0x15ceb0u: goto label_15ceb0;
        case 0x15ceb4u: goto label_15ceb4;
        case 0x15ceb8u: goto label_15ceb8;
        case 0x15cebcu: goto label_15cebc;
        case 0x15cec0u: goto label_15cec0;
        case 0x15cec4u: goto label_15cec4;
        case 0x15cec8u: goto label_15cec8;
        case 0x15ceccu: goto label_15cecc;
        case 0x15ced0u: goto label_15ced0;
        case 0x15ced4u: goto label_15ced4;
        case 0x15ced8u: goto label_15ced8;
        case 0x15cedcu: goto label_15cedc;
        case 0x15cee0u: goto label_15cee0;
        case 0x15cee4u: goto label_15cee4;
        case 0x15cee8u: goto label_15cee8;
        case 0x15ceecu: goto label_15ceec;
        case 0x15cef0u: goto label_15cef0;
        case 0x15cef4u: goto label_15cef4;
        case 0x15cef8u: goto label_15cef8;
        case 0x15cefcu: goto label_15cefc;
        case 0x15cf00u: goto label_15cf00;
        case 0x15cf04u: goto label_15cf04;
        case 0x15cf08u: goto label_15cf08;
        case 0x15cf0cu: goto label_15cf0c;
        case 0x15cf10u: goto label_15cf10;
        case 0x15cf14u: goto label_15cf14;
        case 0x15cf18u: goto label_15cf18;
        case 0x15cf1cu: goto label_15cf1c;
        case 0x15cf20u: goto label_15cf20;
        case 0x15cf24u: goto label_15cf24;
        case 0x15cf28u: goto label_15cf28;
        case 0x15cf2cu: goto label_15cf2c;
        case 0x15cf30u: goto label_15cf30;
        case 0x15cf34u: goto label_15cf34;
        case 0x15cf38u: goto label_15cf38;
        case 0x15cf3cu: goto label_15cf3c;
        case 0x15cf40u: goto label_15cf40;
        case 0x15cf44u: goto label_15cf44;
        case 0x15cf48u: goto label_15cf48;
        case 0x15cf4cu: goto label_15cf4c;
        case 0x15cf50u: goto label_15cf50;
        case 0x15cf54u: goto label_15cf54;
        case 0x15cf58u: goto label_15cf58;
        case 0x15cf5cu: goto label_15cf5c;
        case 0x15cf60u: goto label_15cf60;
        case 0x15cf64u: goto label_15cf64;
        case 0x15cf68u: goto label_15cf68;
        case 0x15cf6cu: goto label_15cf6c;
        case 0x15cf70u: goto label_15cf70;
        case 0x15cf74u: goto label_15cf74;
        case 0x15cf78u: goto label_15cf78;
        case 0x15cf7cu: goto label_15cf7c;
        case 0x15cf80u: goto label_15cf80;
        case 0x15cf84u: goto label_15cf84;
        case 0x15cf88u: goto label_15cf88;
        case 0x15cf8cu: goto label_15cf8c;
        case 0x15cf90u: goto label_15cf90;
        case 0x15cf94u: goto label_15cf94;
        case 0x15cf98u: goto label_15cf98;
        case 0x15cf9cu: goto label_15cf9c;
        case 0x15cfa0u: goto label_15cfa0;
        case 0x15cfa4u: goto label_15cfa4;
        case 0x15cfa8u: goto label_15cfa8;
        case 0x15cfacu: goto label_15cfac;
        case 0x15cfb0u: goto label_15cfb0;
        case 0x15cfb4u: goto label_15cfb4;
        case 0x15cfb8u: goto label_15cfb8;
        case 0x15cfbcu: goto label_15cfbc;
        case 0x15cfc0u: goto label_15cfc0;
        case 0x15cfc4u: goto label_15cfc4;
        case 0x15cfc8u: goto label_15cfc8;
        case 0x15cfccu: goto label_15cfcc;
        case 0x15cfd0u: goto label_15cfd0;
        case 0x15cfd4u: goto label_15cfd4;
        case 0x15cfd8u: goto label_15cfd8;
        case 0x15cfdcu: goto label_15cfdc;
        case 0x15cfe0u: goto label_15cfe0;
        case 0x15cfe4u: goto label_15cfe4;
        case 0x15cfe8u: goto label_15cfe8;
        case 0x15cfecu: goto label_15cfec;
        case 0x15cff0u: goto label_15cff0;
        case 0x15cff4u: goto label_15cff4;
        case 0x15cff8u: goto label_15cff8;
        case 0x15cffcu: goto label_15cffc;
        case 0x15d000u: goto label_15d000;
        case 0x15d004u: goto label_15d004;
        case 0x15d008u: goto label_15d008;
        case 0x15d00cu: goto label_15d00c;
        case 0x15d010u: goto label_15d010;
        case 0x15d014u: goto label_15d014;
        case 0x15d018u: goto label_15d018;
        case 0x15d01cu: goto label_15d01c;
        case 0x15d020u: goto label_15d020;
        case 0x15d024u: goto label_15d024;
        case 0x15d028u: goto label_15d028;
        case 0x15d02cu: goto label_15d02c;
        case 0x15d030u: goto label_15d030;
        case 0x15d034u: goto label_15d034;
        case 0x15d038u: goto label_15d038;
        case 0x15d03cu: goto label_15d03c;
        case 0x15d040u: goto label_15d040;
        case 0x15d044u: goto label_15d044;
        case 0x15d048u: goto label_15d048;
        case 0x15d04cu: goto label_15d04c;
        case 0x15d050u: goto label_15d050;
        case 0x15d054u: goto label_15d054;
        case 0x15d058u: goto label_15d058;
        case 0x15d05cu: goto label_15d05c;
        case 0x15d060u: goto label_15d060;
        case 0x15d064u: goto label_15d064;
        case 0x15d068u: goto label_15d068;
        case 0x15d06cu: goto label_15d06c;
        case 0x15d070u: goto label_15d070;
        case 0x15d074u: goto label_15d074;
        case 0x15d078u: goto label_15d078;
        case 0x15d07cu: goto label_15d07c;
        case 0x15d080u: goto label_15d080;
        case 0x15d084u: goto label_15d084;
        case 0x15d088u: goto label_15d088;
        case 0x15d08cu: goto label_15d08c;
        case 0x15d090u: goto label_15d090;
        case 0x15d094u: goto label_15d094;
        case 0x15d098u: goto label_15d098;
        case 0x15d09cu: goto label_15d09c;
        case 0x15d0a0u: goto label_15d0a0;
        case 0x15d0a4u: goto label_15d0a4;
        case 0x15d0a8u: goto label_15d0a8;
        case 0x15d0acu: goto label_15d0ac;
        case 0x15d0b0u: goto label_15d0b0;
        case 0x15d0b4u: goto label_15d0b4;
        case 0x15d0b8u: goto label_15d0b8;
        case 0x15d0bcu: goto label_15d0bc;
        case 0x15d0c0u: goto label_15d0c0;
        case 0x15d0c4u: goto label_15d0c4;
        case 0x15d0c8u: goto label_15d0c8;
        case 0x15d0ccu: goto label_15d0cc;
        case 0x15d0d0u: goto label_15d0d0;
        case 0x15d0d4u: goto label_15d0d4;
        case 0x15d0d8u: goto label_15d0d8;
        case 0x15d0dcu: goto label_15d0dc;
        case 0x15d0e0u: goto label_15d0e0;
        case 0x15d0e4u: goto label_15d0e4;
        case 0x15d0e8u: goto label_15d0e8;
        case 0x15d0ecu: goto label_15d0ec;
        case 0x15d0f0u: goto label_15d0f0;
        case 0x15d0f4u: goto label_15d0f4;
        case 0x15d0f8u: goto label_15d0f8;
        case 0x15d0fcu: goto label_15d0fc;
        case 0x15d100u: goto label_15d100;
        case 0x15d104u: goto label_15d104;
        case 0x15d108u: goto label_15d108;
        case 0x15d10cu: goto label_15d10c;
        case 0x15d110u: goto label_15d110;
        case 0x15d114u: goto label_15d114;
        case 0x15d118u: goto label_15d118;
        case 0x15d11cu: goto label_15d11c;
        case 0x15d120u: goto label_15d120;
        case 0x15d124u: goto label_15d124;
        case 0x15d128u: goto label_15d128;
        case 0x15d12cu: goto label_15d12c;
        case 0x15d130u: goto label_15d130;
        case 0x15d134u: goto label_15d134;
        default: break;
    }

    ctx->pc = 0x15ce30u;

label_15ce30:
    // 0x15ce30: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x15ce30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_15ce34:
    // 0x15ce34: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x15ce34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_15ce38:
    // 0x15ce38: 0xffb30038  sd          $s3, 0x38($sp)
    ctx->pc = 0x15ce38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 19));
label_15ce3c:
    // 0x15ce3c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x15ce3cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_15ce40:
    // 0x15ce40: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x15ce40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
label_15ce44:
    // 0x15ce44: 0x3406c800  ori         $a2, $zero, 0xC800
    ctx->pc = 0x15ce44u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)51200);
label_15ce48:
    // 0x15ce48: 0xffb10028  sd          $s1, 0x28($sp)
    ctx->pc = 0x15ce48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 17));
label_15ce4c:
    // 0x15ce4c: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x15ce4cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_15ce50:
    // 0x15ce50: 0xffb20030  sd          $s2, 0x30($sp)
    ctx->pc = 0x15ce50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 18));
label_15ce54:
    // 0x15ce54: 0xffb40040  sd          $s4, 0x40($sp)
    ctx->pc = 0x15ce54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 20));
label_15ce58:
    // 0x15ce58: 0xffbf0048  sd          $ra, 0x48($sp)
    ctx->pc = 0x15ce58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 31));
label_15ce5c:
    // 0x15ce5c: 0x8e700008  lw          $s0, 0x8($s3)
    ctx->pc = 0x15ce5cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_15ce60:
    // 0x15ce60: 0x8e720004  lw          $s2, 0x4($s3)
    ctx->pc = 0x15ce60u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_15ce64:
    // 0x15ce64: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x15ce64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_15ce68:
    // 0x15ce68: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x15ce68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
label_15ce6c:
    // 0x15ce6c: 0x40f809  jalr        $v0
label_15ce70:
    if (ctx->pc == 0x15CE70u) {
        ctx->pc = 0x15CE70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15CE6Cu;
        // 0x15ce70: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15CE74u;
        goto label_15ce74;
    }
    ctx->pc = 0x15CE6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x15CE74u);
        ctx->pc = 0x15CE70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15CE6Cu;
        // 0x15ce70: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15CE6Cu, 0x15CE74u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x15CE74u;
label_15ce74:
    // 0x15ce74: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x15ce74u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_15ce78:
    // 0x15ce78: 0x18800012  blez        $a0, . + 4 + (0x12 << 2)
label_15ce7c:
    if (ctx->pc == 0x15CE7Cu) {
        ctx->pc = 0x15CE7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15CE78u;
        // 0x15ce7c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15CE80u;
        goto label_15ce80;
    }
    ctx->pc = 0x15CE78u;
    {
        const bool branch_taken_0x15ce78 = (GPR_S64(ctx, 4) <= 0);
        ctx->pc = 0x15CE7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15CE78u;
        // 0x15ce7c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15ce78) {
            ctx->pc = 0x15CEC4u;
            goto label_15cec4;
        }
    }
    ctx->pc = 0x15CE80u;
label_15ce80:
    // 0x15ce80: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x15ce80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_15ce84:
    // 0x15ce84: 0x80620000  lb          $v0, 0x0($v1)
    ctx->pc = 0x15ce84u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
label_15ce88:
    // 0x15ce88: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
label_15ce8c:
    if (ctx->pc == 0x15CE8Cu) {
        ctx->pc = 0x15CE8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15CE88u;
        // 0x15ce8c: 0x517c2  srl         $v0, $a1, 31 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 5), 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15CE90u;
        goto label_15ce90;
    }
    ctx->pc = 0x15CE88u;
    {
        const bool branch_taken_0x15ce88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x15CE8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15CE88u;
        // 0x15ce8c: 0x517c2  srl         $v0, $a1, 31 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 5), 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15ce88) {
            ctx->pc = 0x15CEC8u;
            goto label_15cec8;
        }
    }
    ctx->pc = 0x15CE90u;
label_15ce90:
    // 0x15ce90: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x15ce90u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_15ce94:
    // 0x15ce94: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x15ce94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_15ce98:
    // 0x15ce98: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x15ce98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_15ce9c:
    // 0x15ce9c: 0x0  nop
    ctx->pc = 0x15ce9cu;
    // NOP
label_15cea0:
    // 0x15cea0: 0xa6102a  slt         $v0, $a1, $a2
    ctx->pc = 0x15cea0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
label_15cea4:
    // 0x15cea4: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_15cea8:
    if (ctx->pc == 0x15CEA8u) {
        ctx->pc = 0x15CEA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15CEA4u;
        // 0x15cea8: 0x851821  addu        $v1, $a0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15CEACu;
        goto label_15ceac;
    }
    ctx->pc = 0x15CEA4u;
    {
        const bool branch_taken_0x15cea4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x15CEA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15CEA4u;
        // 0x15cea8: 0x851821  addu        $v1, $a0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15cea4) {
            ctx->pc = 0x15CEC4u;
            goto label_15cec4;
        }
    }
    ctx->pc = 0x15CEACu;
label_15ceac:
    // 0x15ceac: 0x80620000  lb          $v0, 0x0($v1)
    ctx->pc = 0x15ceacu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
label_15ceb0:
    // 0x15ceb0: 0x0  nop
    ctx->pc = 0x15ceb0u;
    // NOP
label_15ceb4:
    // 0x15ceb4: 0x0  nop
    ctx->pc = 0x15ceb4u;
    // NOP
label_15ceb8:
    // 0x15ceb8: 0x0  nop
    ctx->pc = 0x15ceb8u;
    // NOP
label_15cebc:
    // 0x15cebc: 0x5040fff8  beql        $v0, $zero, . + 4 + (-0x8 << 2)
label_15cec0:
    if (ctx->pc == 0x15CEC0u) {
        ctx->pc = 0x15CEC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15CEBCu;
        // 0x15cec0: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15CEC4u;
        goto label_15cec4;
    }
    ctx->pc = 0x15CEBCu;
    {
        const bool branch_taken_0x15cebc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x15cebc) {
            ctx->pc = 0x15CEC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x15CEBCu;
            // 0x15cec0: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x15CEA0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15cea0;
        }
    }
    ctx->pc = 0x15CEC4u;
label_15cec4:
    // 0x15cec4: 0x517c2  srl         $v0, $a1, 31
    ctx->pc = 0x15cec4u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 5), 31));
label_15cec8:
    // 0x15cec8: 0x24a3ffff  addiu       $v1, $a1, -0x1
    ctx->pc = 0x15cec8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
label_15cecc:
    // 0x15cecc: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x15ceccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
label_15ced0:
    // 0x15ced0: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x15ced0u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
label_15ced4:
    // 0x15ced4: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x15ced4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
label_15ced8:
    // 0x15ced8: 0x14430013  bne         $v0, $v1, . + 4 + (0x13 << 2)
label_15cedc:
    if (ctx->pc == 0x15CEDCu) {
        ctx->pc = 0x15CEDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15CED8u;
        // 0x15cedc: 0x27b40010  addiu       $s4, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15CEE0u;
        goto label_15cee0;
    }
    ctx->pc = 0x15CED8u;
    {
        const bool branch_taken_0x15ced8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x15CEDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15CED8u;
        // 0x15cedc: 0x27b40010  addiu       $s4, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15ced8) {
            ctx->pc = 0x15CF28u;
            goto label_15cf28;
        }
    }
    ctx->pc = 0x15CEE0u;
label_15cee0:
    // 0x15cee0: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x15cee0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_15cee4:
    // 0x15cee4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x15cee4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_15cee8:
    // 0x15cee8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x15cee8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_15ceec:
    // 0x15ceec: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x15ceecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_15cef0:
    // 0x15cef0: 0x40f809  jalr        $v0
label_15cef4:
    if (ctx->pc == 0x15CEF4u) {
        ctx->pc = 0x15CEF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15CEF0u;
        // 0x15cef4: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15CEF8u;
        goto label_15cef8;
    }
    ctx->pc = 0x15CEF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x15CEF8u);
        ctx->pc = 0x15CEF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15CEF0u;
        // 0x15cef4: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15CEF0u, 0x15CEF8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x15CEF8u;
label_15cef8:
    // 0x15cef8: 0xc054c74  jal         func_1531D0
label_15cefc:
    if (ctx->pc == 0x15CEFCu) {
        ctx->pc = 0x15CF00u;
        goto label_15cf00;
    }
    ctx->pc = 0x15CEF8u;
    SET_GPR_U32(ctx, 31, 0x15CF00u);
    ctx->pc = 0x1531D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1531D0u, 0x15CEF8u, 0x15CF00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15CF00u;
label_15cf00:
    // 0x15cf00: 0x54400084  bnel        $v0, $zero, . + 4 + (0x84 << 2)
label_15cf04:
    if (ctx->pc == 0x15CF04u) {
        ctx->pc = 0x15CF04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15CF00u;
        // 0x15cf04: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15CF08u;
        goto label_15cf08;
    }
    ctx->pc = 0x15CF00u;
    {
        const bool branch_taken_0x15cf00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x15cf00) {
            ctx->pc = 0x15CF04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x15CF00u;
            // 0x15cf04: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x15D114u;
            goto label_15d114;
        }
    }
    ctx->pc = 0x15CF08u;
label_15cf08:
    // 0x15cf08: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x15cf08u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
label_15cf0c:
    // 0x15cf0c: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x15cf0cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
label_15cf10:
    // 0x15cf10: 0x2484a8c0  addiu       $a0, $a0, -0x5740
    ctx->pc = 0x15cf10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944960));
label_15cf14:
    // 0x15cf14: 0xc055a2c  jal         func_1568B0
label_15cf18:
    if (ctx->pc == 0x15CF18u) {
        ctx->pc = 0x15CF18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15CF14u;
        // 0x15cf18: 0x24a5a8e0  addiu       $a1, $a1, -0x5720 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944992));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15CF1Cu;
        goto label_15cf1c;
    }
    ctx->pc = 0x15CF14u;
    SET_GPR_U32(ctx, 31, 0x15CF1Cu);
    ctx->pc = 0x15CF18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15CF14u;
    // 0x15cf18: 0x24a5a8e0  addiu       $a1, $a1, -0x5720 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944992));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1568B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1568B0u, 0x15CF14u, 0x15CF1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15CF1Cu;
label_15cf1c:
    // 0x15cf1c: 0x1000007d  b           . + 4 + (0x7D << 2)
label_15cf20:
    if (ctx->pc == 0x15CF20u) {
        ctx->pc = 0x15CF20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15CF1Cu;
        // 0x15cf20: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15CF24u;
        goto label_15cf24;
    }
    ctx->pc = 0x15CF1Cu;
    {
        const bool branch_taken_0x15cf1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15CF20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15CF1Cu;
        // 0x15cf20: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15cf1c) {
            ctx->pc = 0x15D114u;
            goto label_15d114;
        }
    }
    ctx->pc = 0x15CF24u;
label_15cf24:
    // 0x15cf24: 0x0  nop
    ctx->pc = 0x15cf24u;
    // NOP
label_15cf28:
    // 0x15cf28: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x15cf28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_15cf2c:
    // 0x15cf2c: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x15cf2cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_15cf30:
    // 0x15cf30: 0xc05cf10  jal         func_173C40
label_15cf34:
    if (ctx->pc == 0x15CF34u) {
        ctx->pc = 0x15CF34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15CF30u;
        // 0x15cf34: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15CF38u;
        goto label_15cf38;
    }
    ctx->pc = 0x15CF30u;
    SET_GPR_U32(ctx, 31, 0x15CF38u);
    ctx->pc = 0x15CF34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15CF30u;
    // 0x15cf34: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x173C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x173C40u, 0x15CF30u, 0x15CF38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15CF38u;
label_15cf38:
    // 0x15cf38: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x15cf38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_15cf3c:
    // 0x15cf3c: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x15cf3cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_15cf40:
    // 0x15cf40: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x15cf40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_15cf44:
    // 0x15cf44: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x15cf44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_15cf48:
    // 0x15cf48: 0x40f809  jalr        $v0
label_15cf4c:
    if (ctx->pc == 0x15CF4Cu) {
        ctx->pc = 0x15CF4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15CF48u;
        // 0x15cf4c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15CF50u;
        goto label_15cf50;
    }
    ctx->pc = 0x15CF48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x15CF50u);
        ctx->pc = 0x15CF4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15CF48u;
        // 0x15cf4c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15CF48u, 0x15CF50u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x15CF50u;
label_15cf50:
    // 0x15cf50: 0x8fa60004  lw          $a2, 0x4($sp)
    ctx->pc = 0x15cf50u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_15cf54:
    // 0x15cf54: 0x28c20010  slti        $v0, $a2, 0x10
    ctx->pc = 0x15cf54u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)16) ? 1 : 0);
label_15cf58:
    // 0x15cf58: 0x5440000b  bnel        $v0, $zero, . + 4 + (0xB << 2)
label_15cf5c:
    if (ctx->pc == 0x15CF5Cu) {
        ctx->pc = 0x15CF5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15CF58u;
        // 0x15cf5c: 0x8e030000  lw          $v1, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15CF60u;
        goto label_15cf60;
    }
    ctx->pc = 0x15CF58u;
    {
        const bool branch_taken_0x15cf58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x15cf58) {
            ctx->pc = 0x15CF5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x15CF58u;
            // 0x15cf5c: 0x8e030000  lw          $v1, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x15CF88u;
            goto label_15cf88;
        }
    }
    ctx->pc = 0x15CF60u;
label_15cf60:
    // 0x15cf60: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x15cf60u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_15cf64:
    // 0x15cf64: 0xc054df8  jal         func_1537E0
label_15cf68:
    if (ctx->pc == 0x15CF68u) {
        ctx->pc = 0x15CF68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15CF64u;
        // 0x15cf68: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15CF6Cu;
        goto label_15cf6c;
    }
    ctx->pc = 0x15CF64u;
    SET_GPR_U32(ctx, 31, 0x15CF6Cu);
    ctx->pc = 0x15CF68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15CF64u;
    // 0x15cf68: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1537E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1537E0u, 0x15CF64u, 0x15CF6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15CF6Cu;
label_15cf6c:
    // 0x15cf6c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x15cf6cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_15cf70:
    // 0x15cf70: 0x12200004  beqz        $s1, . + 4 + (0x4 << 2)
label_15cf74:
    if (ctx->pc == 0x15CF74u) {
        ctx->pc = 0x15CF74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15CF70u;
        // 0x15cf74: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15CF78u;
        goto label_15cf78;
    }
    ctx->pc = 0x15CF70u;
    {
        const bool branch_taken_0x15cf70 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x15CF74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15CF70u;
        // 0x15cf74: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15cf70) {
            ctx->pc = 0x15CF84u;
            goto label_15cf84;
        }
    }
    ctx->pc = 0x15CF78u;
label_15cf78:
    // 0x15cf78: 0x51102a  slt         $v0, $v0, $s1
    ctx->pc = 0x15cf78u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
label_15cf7c:
    // 0x15cf7c: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_15cf80:
    if (ctx->pc == 0x15CF80u) {
        ctx->pc = 0x15CF84u;
        goto label_15cf84;
    }
    ctx->pc = 0x15CF7Cu;
    {
        const bool branch_taken_0x15cf7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x15cf7c) {
            ctx->pc = 0x15CFA8u;
            goto label_15cfa8;
        }
    }
    ctx->pc = 0x15CF84u;
label_15cf84:
    // 0x15cf84: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x15cf84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_15cf88:
    // 0x15cf88: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x15cf88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_15cf8c:
    // 0x15cf8c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x15cf8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_15cf90:
    // 0x15cf90: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x15cf90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_15cf94:
    // 0x15cf94: 0x40f809  jalr        $v0
label_15cf98:
    if (ctx->pc == 0x15CF98u) {
        ctx->pc = 0x15CF98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15CF94u;
        // 0x15cf98: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15CF9Cu;
        goto label_15cf9c;
    }
    ctx->pc = 0x15CF94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x15CF9Cu);
        ctx->pc = 0x15CF98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15CF94u;
        // 0x15cf98: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15CF94u, 0x15CF9Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x15CF9Cu;
label_15cf9c:
    // 0x15cf9c: 0x1000005f  b           . + 4 + (0x5F << 2)
label_15cfa0:
    if (ctx->pc == 0x15CFA0u) {
        ctx->pc = 0x15CFA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15CF9Cu;
        // 0x15cfa0: 0xdfb00020  ld          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15CFA4u;
        goto label_15cfa4;
    }
    ctx->pc = 0x15CF9Cu;
    {
        const bool branch_taken_0x15cf9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15CFA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15CF9Cu;
        // 0x15cfa0: 0xdfb00020  ld          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15cf9c) {
            ctx->pc = 0x15D11Cu;
            goto label_15d11c;
        }
    }
    ctx->pc = 0x15CFA4u;
label_15cfa4:
    // 0x15cfa4: 0x0  nop
    ctx->pc = 0x15cfa4u;
    // NOP
label_15cfa8:
    // 0x15cfa8: 0x623001b  bgezl       $s1, . + 4 + (0x1B << 2)
label_15cfac:
    if (ctx->pc == 0x15CFACu) {
        ctx->pc = 0x15CFACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15CFA8u;
        // 0x15cfac: 0xae710098  sw          $s1, 0x98($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 152), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15CFB0u;
        goto label_15cfb0;
    }
    ctx->pc = 0x15CFA8u;
    {
        const bool branch_taken_0x15cfa8 = (GPR_S64(ctx, 17) >= 0);
        if (branch_taken_0x15cfa8) {
            ctx->pc = 0x15CFACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x15CFA8u;
            // 0x15cfac: 0xae710098  sw          $s1, 0x98($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 152), GPR_U32(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x15D018u;
            goto label_15d018;
        }
    }
    ctx->pc = 0x15CFB0u;
label_15cfb0:
    // 0x15cfb0: 0x8642009a  lh          $v0, 0x9A($s2)
    ctx->pc = 0x15cfb0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 154)));
label_15cfb4:
    // 0x15cfb4: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_15cfb8:
    if (ctx->pc == 0x15CFB8u) {
        ctx->pc = 0x15CFB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15CFB4u;
        // 0x15cfb8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15CFBCu;
        goto label_15cfbc;
    }
    ctx->pc = 0x15CFB4u;
    {
        const bool branch_taken_0x15cfb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x15CFB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15CFB4u;
        // 0x15cfb8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15cfb4) {
            ctx->pc = 0x15CFD0u;
            goto label_15cfd0;
        }
    }
    ctx->pc = 0x15CFBCu;
label_15cfbc:
    // 0x15cfbc: 0xc054dd0  jal         func_153740
label_15cfc0:
    if (ctx->pc == 0x15CFC0u) {
        ctx->pc = 0x15CFC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15CFBCu;
        // 0x15cfc0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15CFC4u;
        goto label_15cfc4;
    }
    ctx->pc = 0x15CFBCu;
    SET_GPR_U32(ctx, 31, 0x15CFC4u);
    ctx->pc = 0x15CFC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15CFBCu;
    // 0x15cfc0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x153740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x153740u, 0x15CFBCu, 0x15CFC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15CFC4u;
label_15cfc4:
    // 0x15cfc4: 0x10000014  b           . + 4 + (0x14 << 2)
label_15cfc8:
    if (ctx->pc == 0x15CFC8u) {
        ctx->pc = 0x15CFC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15CFC4u;
        // 0x15cfc8: 0xae710098  sw          $s1, 0x98($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 152), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15CFCCu;
        goto label_15cfcc;
    }
    ctx->pc = 0x15CFC4u;
    {
        const bool branch_taken_0x15cfc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15CFC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15CFC4u;
        // 0x15cfc8: 0xae710098  sw          $s1, 0x98($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 152), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15cfc4) {
            ctx->pc = 0x15D018u;
            goto label_15d018;
        }
    }
    ctx->pc = 0x15CFCCu;
label_15cfcc:
    // 0x15cfcc: 0x0  nop
    ctx->pc = 0x15cfccu;
    // NOP
label_15cfd0:
    // 0x15cfd0: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x15cfd0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_15cfd4:
    // 0x15cfd4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x15cfd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_15cfd8:
    // 0x15cfd8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x15cfd8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_15cfdc:
    // 0x15cfdc: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x15cfdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_15cfe0:
    // 0x15cfe0: 0x40f809  jalr        $v0
label_15cfe4:
    if (ctx->pc == 0x15CFE4u) {
        ctx->pc = 0x15CFE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15CFE0u;
        // 0x15cfe4: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15CFE8u;
        goto label_15cfe8;
    }
    ctx->pc = 0x15CFE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x15CFE8u);
        ctx->pc = 0x15CFE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15CFE0u;
        // 0x15cfe4: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15CFE0u, 0x15CFE8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x15CFE8u;
label_15cfe8:
    // 0x15cfe8: 0xc054c74  jal         func_1531D0
label_15cfec:
    if (ctx->pc == 0x15CFECu) {
        ctx->pc = 0x15CFF0u;
        goto label_15cff0;
    }
    ctx->pc = 0x15CFE8u;
    SET_GPR_U32(ctx, 31, 0x15CFF0u);
    ctx->pc = 0x1531D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1531D0u, 0x15CFE8u, 0x15CFF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15CFF0u;
label_15cff0:
    // 0x15cff0: 0x54400048  bnel        $v0, $zero, . + 4 + (0x48 << 2)
label_15cff4:
    if (ctx->pc == 0x15CFF4u) {
        ctx->pc = 0x15CFF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15CFF0u;
        // 0x15cff4: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15CFF8u;
        goto label_15cff8;
    }
    ctx->pc = 0x15CFF0u;
    {
        const bool branch_taken_0x15cff0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x15cff0) {
            ctx->pc = 0x15CFF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x15CFF0u;
            // 0x15cff4: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x15D114u;
            goto label_15d114;
        }
    }
    ctx->pc = 0x15CFF8u;
label_15cff8:
    // 0x15cff8: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x15cff8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
label_15cffc:
    // 0x15cffc: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x15cffcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
label_15d000:
    // 0x15d000: 0x2484a900  addiu       $a0, $a0, -0x5700
    ctx->pc = 0x15d000u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294945024));
label_15d004:
    // 0x15d004: 0xc055a2c  jal         func_1568B0
label_15d008:
    if (ctx->pc == 0x15D008u) {
        ctx->pc = 0x15D008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D004u;
        // 0x15d008: 0x24a5a920  addiu       $a1, $a1, -0x56E0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945056));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15D00Cu;
        goto label_15d00c;
    }
    ctx->pc = 0x15D004u;
    SET_GPR_U32(ctx, 31, 0x15D00Cu);
    ctx->pc = 0x15D008u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15D004u;
    // 0x15d008: 0x24a5a920  addiu       $a1, $a1, -0x56E0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945056));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1568B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1568B0u, 0x15D004u, 0x15D00Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15D00Cu;
label_15d00c:
    // 0x15d00c: 0x10000041  b           . + 4 + (0x41 << 2)
label_15d010:
    if (ctx->pc == 0x15D010u) {
        ctx->pc = 0x15D010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D00Cu;
        // 0x15d010: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15D014u;
        goto label_15d014;
    }
    ctx->pc = 0x15D00Cu;
    {
        const bool branch_taken_0x15d00c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15D010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D00Cu;
        // 0x15d010: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15d00c) {
            ctx->pc = 0x15D114u;
            goto label_15d114;
        }
    }
    ctx->pc = 0x15D014u;
label_15d014:
    // 0x15d014: 0x0  nop
    ctx->pc = 0x15d014u;
    // NOP
label_15d018:
    // 0x15d018: 0xc054e60  jal         func_153980
label_15d01c:
    if (ctx->pc == 0x15D01Cu) {
        ctx->pc = 0x15D01Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D018u;
        // 0x15d01c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15D020u;
        goto label_15d020;
    }
    ctx->pc = 0x15D018u;
    SET_GPR_U32(ctx, 31, 0x15D020u);
    ctx->pc = 0x15D01Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15D018u;
    // 0x15d01c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x153980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x153980u, 0x15D018u, 0x15D020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15D020u;
label_15d020:
    // 0x15d020: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x15d020u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_15d024:
    // 0x15d024: 0x14430002  bne         $v0, $v1, . + 4 + (0x2 << 2)
label_15d028:
    if (ctx->pc == 0x15D028u) {
        ctx->pc = 0x15D028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D024u;
        // 0x15d028: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15D02Cu;
        goto label_15d02c;
    }
    ctx->pc = 0x15D024u;
    {
        const bool branch_taken_0x15d024 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x15D028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D024u;
        // 0x15d028: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15d024) {
            ctx->pc = 0x15D030u;
            goto label_15d030;
        }
    }
    ctx->pc = 0x15D02Cu;
label_15d02c:
    // 0x15d02c: 0xa2620003  sb          $v0, 0x3($s3)
    ctx->pc = 0x15d02cu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 3), (uint8_t)GPR_U32(ctx, 2));
label_15d030:
    // 0x15d030: 0xc054e60  jal         func_153980
label_15d034:
    if (ctx->pc == 0x15D034u) {
        ctx->pc = 0x15D034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D030u;
        // 0x15d034: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15D038u;
        goto label_15d038;
    }
    ctx->pc = 0x15D030u;
    SET_GPR_U32(ctx, 31, 0x15D038u);
    ctx->pc = 0x15D034u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15D030u;
    // 0x15d034: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x153980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x153980u, 0x15D030u, 0x15D038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15D038u;
label_15d038:
    // 0x15d038: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x15d038u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_15d03c:
    // 0x15d03c: 0x14430007  bne         $v0, $v1, . + 4 + (0x7 << 2)
label_15d040:
    if (ctx->pc == 0x15D040u) {
        ctx->pc = 0x15D040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D03Cu;
        // 0x15d040: 0x24030040  addiu       $v1, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15D044u;
        goto label_15d044;
    }
    ctx->pc = 0x15D03Cu;
    {
        const bool branch_taken_0x15d03c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x15D040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D03Cu;
        // 0x15d040: 0x24030040  addiu       $v1, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15d03c) {
            ctx->pc = 0x15D05Cu;
            goto label_15d05c;
        }
    }
    ctx->pc = 0x15D044u;
label_15d044:
    // 0x15d044: 0x8fa60004  lw          $a2, 0x4($sp)
    ctx->pc = 0x15d044u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_15d048:
    // 0x15d048: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x15d048u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_15d04c:
    // 0x15d04c: 0x26640058  addiu       $a0, $s3, 0x58
    ctx->pc = 0x15d04cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 88));
label_15d050:
    // 0x15d050: 0x28c20041  slti        $v0, $a2, 0x41
    ctx->pc = 0x15d050u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)65) ? 1 : 0);
label_15d054:
    // 0x15d054: 0xc06fb52  jal         func_1BED48
label_15d058:
    if (ctx->pc == 0x15D058u) {
        ctx->pc = 0x15D058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D054u;
        // 0x15d058: 0x62300a  movz        $a2, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15D05Cu;
        goto label_15d05c;
    }
    ctx->pc = 0x15D054u;
    SET_GPR_U32(ctx, 31, 0x15D05Cu);
    ctx->pc = 0x15D058u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15D054u;
    // 0x15d058: 0x62300a  movz        $a2, $v1, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x15D054u, 0x15D05Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15D05Cu;
label_15d05c:
    // 0x15d05c: 0xc054e60  jal         func_153980
label_15d060:
    if (ctx->pc == 0x15D060u) {
        ctx->pc = 0x15D060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D05Cu;
        // 0x15d060: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15D064u;
        goto label_15d064;
    }
    ctx->pc = 0x15D05Cu;
    SET_GPR_U32(ctx, 31, 0x15D064u);
    ctx->pc = 0x15D060u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15D05Cu;
    // 0x15d060: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x153980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x153980u, 0x15D05Cu, 0x15D064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15D064u;
label_15d064:
    // 0x15d064: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x15d064u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_15d068:
    // 0x15d068: 0x2462fff6  addiu       $v0, $v1, -0xA
    ctx->pc = 0x15d068u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967286));
label_15d06c:
    // 0x15d06c: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x15d06cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
label_15d070:
    // 0x15d070: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
label_15d074:
    if (ctx->pc == 0x15D074u) {
        ctx->pc = 0x15D074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D070u;
        // 0x15d074: 0x8e030000  lw          $v1, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15D078u;
        goto label_15d078;
    }
    ctx->pc = 0x15D070u;
    {
        const bool branch_taken_0x15d070 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x15d070) {
            ctx->pc = 0x15D074u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x15D070u;
            // 0x15d074: 0x8e030000  lw          $v1, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x15D090u;
            goto label_15d090;
        }
    }
    ctx->pc = 0x15D078u;
label_15d078:
    // 0x15d078: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x15d078u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_15d07c:
    // 0x15d07c: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
label_15d080:
    if (ctx->pc == 0x15D080u) {
        ctx->pc = 0x15D080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D07Cu;
        // 0x15d080: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15D084u;
        goto label_15d084;
    }
    ctx->pc = 0x15D07Cu;
    {
        const bool branch_taken_0x15d07c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x15D080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D07Cu;
        // 0x15d080: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15d07c) {
            ctx->pc = 0x15D08Cu;
            goto label_15d08c;
        }
    }
    ctx->pc = 0x15D084u;
label_15d084:
    // 0x15d084: 0x1462000a  bne         $v1, $v0, . + 4 + (0xA << 2)
label_15d088:
    if (ctx->pc == 0x15D088u) {
        ctx->pc = 0x15D088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D084u;
        // 0x15d088: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15D08Cu;
        goto label_15d08c;
    }
    ctx->pc = 0x15D084u;
    {
        const bool branch_taken_0x15d084 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x15D088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D084u;
        // 0x15d088: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15d084) {
            ctx->pc = 0x15D0B0u;
            goto label_15d0b0;
        }
    }
    ctx->pc = 0x15D08Cu;
label_15d08c:
    // 0x15d08c: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x15d08cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_15d090:
    // 0x15d090: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x15d090u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_15d094:
    // 0x15d094: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x15d094u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_15d098:
    // 0x15d098: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x15d098u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_15d09c:
    // 0x15d09c: 0x40f809  jalr        $v0
label_15d0a0:
    if (ctx->pc == 0x15D0A0u) {
        ctx->pc = 0x15D0A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D09Cu;
        // 0x15d0a0: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15D0A4u;
        goto label_15d0a4;
    }
    ctx->pc = 0x15D09Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x15D0A4u);
        ctx->pc = 0x15D0A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D09Cu;
        // 0x15d0a0: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15D09Cu, 0x15D0A4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x15D0A4u;
label_15d0a4:
    // 0x15d0a4: 0x10000013  b           . + 4 + (0x13 << 2)
label_15d0a8:
    if (ctx->pc == 0x15D0A8u) {
        ctx->pc = 0x15D0A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D0A4u;
        // 0x15d0a8: 0x8e4200e8  lw          $v0, 0xE8($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 232)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15D0ACu;
        goto label_15d0ac;
    }
    ctx->pc = 0x15D0A4u;
    {
        const bool branch_taken_0x15d0a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15D0A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D0A4u;
        // 0x15d0a8: 0x8e4200e8  lw          $v0, 0xE8($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 232)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15d0a4) {
            ctx->pc = 0x15D0F4u;
            goto label_15d0f4;
        }
    }
    ctx->pc = 0x15D0ACu;
label_15d0ac:
    // 0x15d0ac: 0x0  nop
    ctx->pc = 0x15d0acu;
    // NOP
label_15d0b0:
    // 0x15d0b0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x15d0b0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_15d0b4:
    // 0x15d0b4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x15d0b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_15d0b8:
    // 0x15d0b8: 0xc05cf10  jal         func_173C40
label_15d0bc:
    if (ctx->pc == 0x15D0BCu) {
        ctx->pc = 0x15D0BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D0B8u;
        // 0x15d0bc: 0x280382d  daddu       $a3, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15D0C0u;
        goto label_15d0c0;
    }
    ctx->pc = 0x15D0B8u;
    SET_GPR_U32(ctx, 31, 0x15D0C0u);
    ctx->pc = 0x15D0BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15D0B8u;
    // 0x15d0bc: 0x280382d  daddu       $a3, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x173C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x173C40u, 0x15D0B8u, 0x15D0C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15D0C0u;
label_15d0c0:
    // 0x15d0c0: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x15d0c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_15d0c4:
    // 0x15d0c4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x15d0c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_15d0c8:
    // 0x15d0c8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x15d0c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_15d0cc:
    // 0x15d0cc: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x15d0ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_15d0d0:
    // 0x15d0d0: 0x40f809  jalr        $v0
label_15d0d4:
    if (ctx->pc == 0x15D0D4u) {
        ctx->pc = 0x15D0D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D0D0u;
        // 0x15d0d4: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15D0D8u;
        goto label_15d0d8;
    }
    ctx->pc = 0x15D0D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x15D0D8u);
        ctx->pc = 0x15D0D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D0D0u;
        // 0x15d0d4: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15D0D0u, 0x15D0D8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x15D0D8u;
label_15d0d8:
    // 0x15d0d8: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x15d0d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_15d0dc:
    // 0x15d0dc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x15d0dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_15d0e0:
    // 0x15d0e0: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x15d0e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_15d0e4:
    // 0x15d0e4: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x15d0e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_15d0e8:
    // 0x15d0e8: 0x40f809  jalr        $v0
label_15d0ec:
    if (ctx->pc == 0x15D0ECu) {
        ctx->pc = 0x15D0ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D0E8u;
        // 0x15d0ec: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15D0F0u;
        goto label_15d0f0;
    }
    ctx->pc = 0x15D0E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x15D0F0u);
        ctx->pc = 0x15D0ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D0E8u;
        // 0x15d0ec: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15D0E8u, 0x15D0F0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x15D0F0u;
label_15d0f0:
    // 0x15d0f0: 0x8e4200e8  lw          $v0, 0xE8($s2)
    ctx->pc = 0x15d0f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 232)));
label_15d0f4:
    // 0x15d0f4: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_15d0f8:
    if (ctx->pc == 0x15D0F8u) {
        ctx->pc = 0x15D0F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D0F4u;
        // 0x15d0f8: 0x3c020036  lui         $v0, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15D0FCu;
        goto label_15d0fc;
    }
    ctx->pc = 0x15D0F4u;
    {
        const bool branch_taken_0x15d0f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x15D0F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D0F4u;
        // 0x15d0f8: 0x3c020036  lui         $v0, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15d0f4) {
            ctx->pc = 0x15D110u;
            goto label_15d110;
        }
    }
    ctx->pc = 0x15D0FCu;
label_15d0fc:
    // 0x15d0fc: 0x8c4259bc  lw          $v0, 0x59BC($v0)
    ctx->pc = 0x15d0fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 22972)));
label_15d100:
    // 0x15d100: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_15d104:
    if (ctx->pc == 0x15D104u) {
        ctx->pc = 0x15D104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D100u;
        // 0x15d104: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15D108u;
        goto label_15d108;
    }
    ctx->pc = 0x15D100u;
    {
        const bool branch_taken_0x15d100 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x15D104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D100u;
        // 0x15d104: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15d100) {
            ctx->pc = 0x15D110u;
            goto label_15d110;
        }
    }
    ctx->pc = 0x15D108u;
label_15d108:
    // 0x15d108: 0x40f809  jalr        $v0
label_15d10c:
    if (ctx->pc == 0x15D10Cu) {
        ctx->pc = 0x15D10Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D108u;
        // 0x15d10c: 0x8c850014  lw          $a1, 0x14($a0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15D110u;
        goto label_15d110;
    }
    ctx->pc = 0x15D108u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x15D110u);
        ctx->pc = 0x15D10Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D108u;
        // 0x15d10c: 0x8c850014  lw          $a1, 0x14($a0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15D108u, 0x15D110u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x15D110u;
label_15d110:
    // 0x15d110: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x15d110u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_15d114:
    // 0x15d114: 0xa2620001  sb          $v0, 0x1($s3)
    ctx->pc = 0x15d114u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 1), (uint8_t)GPR_U32(ctx, 2));
label_15d118:
    // 0x15d118: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x15d118u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_15d11c:
    // 0x15d11c: 0xdfb10028  ld          $s1, 0x28($sp)
    ctx->pc = 0x15d11cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_15d120:
    // 0x15d120: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x15d120u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_15d124:
    // 0x15d124: 0xdfb30038  ld          $s3, 0x38($sp)
    ctx->pc = 0x15d124u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 56)));
label_15d128:
    // 0x15d128: 0xdfb40040  ld          $s4, 0x40($sp)
    ctx->pc = 0x15d128u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_15d12c:
    // 0x15d12c: 0xdfbf0048  ld          $ra, 0x48($sp)
    ctx->pc = 0x15d12cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 72)));
label_15d130:
    // 0x15d130: 0x3e00008  jr          $ra
label_15d134:
    if (ctx->pc == 0x15D134u) {
        ctx->pc = 0x15D134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D130u;
        // 0x15d134: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15D138u;
        goto label_fallthrough_0x15d130;
    }
    ctx->pc = 0x15D130u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15D134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D130u;
        // 0x15d134: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15D130u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x15d130:
    ctx->pc = 0x15D138u;
}
