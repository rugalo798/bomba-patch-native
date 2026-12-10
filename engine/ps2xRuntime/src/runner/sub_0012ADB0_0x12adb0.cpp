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

// Function: sub_0012ADB0
// Address: 0x12adb0 - 0x12b360
void sub_0012ADB0_0x12adb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012ADB0_0x12adb0");
#endif

    switch (ctx->pc) {
        case 0x12addcu: goto label_12addc;
        case 0x12adf0u: goto label_12adf0;
        case 0x12ae38u: goto label_12ae38;
        case 0x12ae40u: goto label_12ae40;
        case 0x12ae4cu: goto label_12ae4c;
        case 0x12ae70u: goto label_12ae70;
        case 0x12aeb8u: goto label_12aeb8;
        case 0x12aec0u: goto label_12aec0;
        case 0x12aeccu: goto label_12aecc;
        case 0x12aef0u: goto label_12aef0;
        case 0x12af38u: goto label_12af38;
        case 0x12af40u: goto label_12af40;
        case 0x12af4cu: goto label_12af4c;
        case 0x12af70u: goto label_12af70;
        case 0x12afb8u: goto label_12afb8;
        case 0x12afc0u: goto label_12afc0;
        case 0x12afccu: goto label_12afcc;
        case 0x12aff0u: goto label_12aff0;
        case 0x12b038u: goto label_12b038;
        case 0x12b040u: goto label_12b040;
        case 0x12b04cu: goto label_12b04c;
        case 0x12b070u: goto label_12b070;
        case 0x12b0b8u: goto label_12b0b8;
        case 0x12b0c0u: goto label_12b0c0;
        case 0x12b0ccu: goto label_12b0cc;
        case 0x12b0f0u: goto label_12b0f0;
        case 0x12b138u: goto label_12b138;
        case 0x12b17cu: goto label_12b17c;
        case 0x12b1c0u: goto label_12b1c0;
        case 0x12b1c8u: goto label_12b1c8;
        case 0x12b1d4u: goto label_12b1d4;
        case 0x12b1e0u: goto label_12b1e0;
        case 0x12b1ecu: goto label_12b1ec;
        case 0x12b220u: goto label_12b220;
        case 0x12b2b0u: goto label_12b2b0;
        default: break;
    }

    ctx->pc = 0x12adb0u;

    // 0x12adb0: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x12adb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x12adb4: 0x5060000c  beql        $v1, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x12ADB4u;
    {
        const bool branch_taken_0x12adb4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x12adb4) {
            ctx->pc = 0x12ADB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x12ADB4u;
            // 0x12adb8: 0xac800128  sw          $zero, 0x128($a0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 4), 296), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x12ADE8u;
            goto label_12ade8;
        }
    }
    ctx->pc = 0x12ADBCu;
    // 0x12adbc: 0x8c630004  lw          $v1, 0x4($v1)
    ctx->pc = 0x12adbcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x12adc0: 0x30630002  andi        $v1, $v1, 0x2
    ctx->pc = 0x12adc0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x12adc4: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x12ADC4u;
    {
        const bool branch_taken_0x12adc4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x12adc4) {
            ctx->pc = 0x12ADDCu;
            goto label_12addc;
        }
    }
    ctx->pc = 0x12ADCCu;
    // 0x12adcc: 0x3c030036  lui         $v1, 0x36
    ctx->pc = 0x12adccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)54 << 16));
    // 0x12add0: 0x246382c0  addiu       $v1, $v1, -0x7D40
    ctx->pc = 0x12add0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294935232));
    // 0x12add4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x12ADD4u;
    {
        const bool branch_taken_0x12add4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12ADD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12ADD4u;
        // 0x12add8: 0xac830128  sw          $v1, 0x128($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 296), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12add4) {
            ctx->pc = 0x12ADE8u;
            goto label_12ade8;
        }
    }
    ctx->pc = 0x12ADDCu;
label_12addc:
    // 0x12addc: 0x3c030036  lui         $v1, 0x36
    ctx->pc = 0x12addcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)54 << 16));
    // 0x12ade0: 0x246382f0  addiu       $v1, $v1, -0x7D10
    ctx->pc = 0x12ade0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294935280));
    // 0x12ade4: 0xac830128  sw          $v1, 0x128($a0)
    ctx->pc = 0x12ade4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 296), GPR_U32(ctx, 3));
label_12ade8:
    // 0x12ade8: 0x3e00008  jr          $ra
    ctx->pc = 0x12ADE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12ADE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12ADF0u;
label_12adf0:
    // 0x12adf0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x12adf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x12adf4: 0x94a70000  lhu         $a3, 0x0($a1)
    ctx->pc = 0x12adf4u;
    SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x12adf8: 0x10e00011  beqz        $a3, . + 4 + (0x11 << 2)
    ctx->pc = 0x12ADF8u;
    {
        const bool branch_taken_0x12adf8 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x12adf8) {
            ctx->pc = 0x12AE40u;
            goto label_12ae40;
        }
    }
    ctx->pc = 0x12AE00u;
    // 0x12ae00: 0x71bc3  sra         $v1, $a3, 15
    ctx->pc = 0x12ae00u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 7), 15));
    // 0x12ae04: 0x71283  sra         $v0, $a3, 10
    ctx->pc = 0x12ae04u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 7), 10));
    // 0x12ae08: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x12ae08u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x12ae0c: 0x3042001f  andi        $v0, $v0, 0x1F
    ctx->pc = 0x12ae0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)31);
    // 0x12ae10: 0x337c0  sll         $a2, $v1, 31
    ctx->pc = 0x12ae10u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 31));
    // 0x12ae14: 0x24420070  addiu       $v0, $v0, 0x70
    ctx->pc = 0x12ae14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 112));
    // 0x12ae18: 0x21dc0  sll         $v1, $v0, 23
    ctx->pc = 0x12ae18u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 23));
    // 0x12ae1c: 0x30e203ff  andi        $v0, $a3, 0x3FF
    ctx->pc = 0x12ae1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)1023);
    // 0x12ae20: 0xc31825  or          $v1, $a2, $v1
    ctx->pc = 0x12ae20u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) | GPR_U64(ctx, 3));
    // 0x12ae24: 0x21340  sll         $v0, $v0, 13
    ctx->pc = 0x12ae24u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 13));
    // 0x12ae28: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x12ae28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x12ae2c: 0xafa2000c  sw          $v0, 0xC($sp)
    ctx->pc = 0x12ae2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 2));
    // 0x12ae30: 0xc7a0000c  lwc1        $f0, 0xC($sp)
    ctx->pc = 0x12ae30u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12ae34: 0xe4800044  swc1        $f0, 0x44($a0)
    ctx->pc = 0x12ae34u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 68), bits); }
label_12ae38:
    // 0x12ae38: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x12AE38u;
    {
        const bool branch_taken_0x12ae38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12AE3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12AE38u;
        // 0x12ae3c: 0x24a20002  addiu       $v0, $a1, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12ae38) {
            ctx->pc = 0x12AE4Cu;
            goto label_12ae4c;
        }
    }
    ctx->pc = 0x12AE40u;
label_12ae40:
    // 0x12ae40: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x12ae40u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x12ae44: 0x1000fffc  b           . + 4 + (-0x4 << 2)
    ctx->pc = 0x12AE44u;
    {
        const bool branch_taken_0x12ae44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12AE48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12AE44u;
        // 0x12ae48: 0xe4800044  swc1        $f0, 0x44($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 68), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x12ae44) {
            ctx->pc = 0x12AE38u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12ae38;
        }
    }
    ctx->pc = 0x12AE4Cu;
label_12ae4c:
    // 0x12ae4c: 0x3e00008  jr          $ra
    ctx->pc = 0x12AE4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12AE50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12AE4Cu;
        // 0x12ae50: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12AE4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12AE54u;
    // 0x12ae54: 0x0  nop
    ctx->pc = 0x12ae54u;
    // NOP
    // 0x12ae58: 0x0  nop
    ctx->pc = 0x12ae58u;
    // NOP
    // 0x12ae5c: 0x0  nop
    ctx->pc = 0x12ae5cu;
    // NOP
    // 0x12ae60: 0xc4a00000  lwc1        $f0, 0x0($a1)
    ctx->pc = 0x12ae60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12ae64: 0x24a20004  addiu       $v0, $a1, 0x4
    ctx->pc = 0x12ae64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x12ae68: 0x3e00008  jr          $ra
    ctx->pc = 0x12AE68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12AE6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12AE68u;
        // 0x12ae6c: 0xe4800044  swc1        $f0, 0x44($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 68), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12AE68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12AE70u;
label_12ae70:
    // 0x12ae70: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x12ae70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x12ae74: 0x94a70000  lhu         $a3, 0x0($a1)
    ctx->pc = 0x12ae74u;
    SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x12ae78: 0x10e00011  beqz        $a3, . + 4 + (0x11 << 2)
    ctx->pc = 0x12AE78u;
    {
        const bool branch_taken_0x12ae78 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x12ae78) {
            ctx->pc = 0x12AEC0u;
            goto label_12aec0;
        }
    }
    ctx->pc = 0x12AE80u;
    // 0x12ae80: 0x71bc3  sra         $v1, $a3, 15
    ctx->pc = 0x12ae80u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 7), 15));
    // 0x12ae84: 0x71283  sra         $v0, $a3, 10
    ctx->pc = 0x12ae84u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 7), 10));
    // 0x12ae88: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x12ae88u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x12ae8c: 0x3042001f  andi        $v0, $v0, 0x1F
    ctx->pc = 0x12ae8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)31);
    // 0x12ae90: 0x337c0  sll         $a2, $v1, 31
    ctx->pc = 0x12ae90u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 31));
    // 0x12ae94: 0x24420070  addiu       $v0, $v0, 0x70
    ctx->pc = 0x12ae94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 112));
    // 0x12ae98: 0x21dc0  sll         $v1, $v0, 23
    ctx->pc = 0x12ae98u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 23));
    // 0x12ae9c: 0x30e203ff  andi        $v0, $a3, 0x3FF
    ctx->pc = 0x12ae9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)1023);
    // 0x12aea0: 0xc31825  or          $v1, $a2, $v1
    ctx->pc = 0x12aea0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) | GPR_U64(ctx, 3));
    // 0x12aea4: 0x21340  sll         $v0, $v0, 13
    ctx->pc = 0x12aea4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 13));
    // 0x12aea8: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x12aea8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x12aeac: 0xafa2000c  sw          $v0, 0xC($sp)
    ctx->pc = 0x12aeacu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 2));
    // 0x12aeb0: 0xc7a0000c  lwc1        $f0, 0xC($sp)
    ctx->pc = 0x12aeb0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12aeb4: 0xe4800040  swc1        $f0, 0x40($a0)
    ctx->pc = 0x12aeb4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 64), bits); }
label_12aeb8:
    // 0x12aeb8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x12AEB8u;
    {
        const bool branch_taken_0x12aeb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12AEBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12AEB8u;
        // 0x12aebc: 0x24a20002  addiu       $v0, $a1, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12aeb8) {
            ctx->pc = 0x12AECCu;
            goto label_12aecc;
        }
    }
    ctx->pc = 0x12AEC0u;
label_12aec0:
    // 0x12aec0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x12aec0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x12aec4: 0x1000fffc  b           . + 4 + (-0x4 << 2)
    ctx->pc = 0x12AEC4u;
    {
        const bool branch_taken_0x12aec4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12AEC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12AEC4u;
        // 0x12aec8: 0xe4800040  swc1        $f0, 0x40($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 64), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x12aec4) {
            ctx->pc = 0x12AEB8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12aeb8;
        }
    }
    ctx->pc = 0x12AECCu;
label_12aecc:
    // 0x12aecc: 0x3e00008  jr          $ra
    ctx->pc = 0x12AECCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12AED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12AECCu;
        // 0x12aed0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12AECCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12AED4u;
    // 0x12aed4: 0x0  nop
    ctx->pc = 0x12aed4u;
    // NOP
    // 0x12aed8: 0x0  nop
    ctx->pc = 0x12aed8u;
    // NOP
    // 0x12aedc: 0x0  nop
    ctx->pc = 0x12aedcu;
    // NOP
    // 0x12aee0: 0xc4a00000  lwc1        $f0, 0x0($a1)
    ctx->pc = 0x12aee0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12aee4: 0x24a20004  addiu       $v0, $a1, 0x4
    ctx->pc = 0x12aee4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x12aee8: 0x3e00008  jr          $ra
    ctx->pc = 0x12AEE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12AEECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12AEE8u;
        // 0x12aeec: 0xe4800040  swc1        $f0, 0x40($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 64), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12AEE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12AEF0u;
label_12aef0:
    // 0x12aef0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x12aef0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x12aef4: 0x94a70000  lhu         $a3, 0x0($a1)
    ctx->pc = 0x12aef4u;
    SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x12aef8: 0x10e00011  beqz        $a3, . + 4 + (0x11 << 2)
    ctx->pc = 0x12AEF8u;
    {
        const bool branch_taken_0x12aef8 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x12aef8) {
            ctx->pc = 0x12AF40u;
            goto label_12af40;
        }
    }
    ctx->pc = 0x12AF00u;
    // 0x12af00: 0x71bc3  sra         $v1, $a3, 15
    ctx->pc = 0x12af00u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 7), 15));
    // 0x12af04: 0x71283  sra         $v0, $a3, 10
    ctx->pc = 0x12af04u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 7), 10));
    // 0x12af08: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x12af08u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x12af0c: 0x3042001f  andi        $v0, $v0, 0x1F
    ctx->pc = 0x12af0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)31);
    // 0x12af10: 0x337c0  sll         $a2, $v1, 31
    ctx->pc = 0x12af10u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 31));
    // 0x12af14: 0x24420070  addiu       $v0, $v0, 0x70
    ctx->pc = 0x12af14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 112));
    // 0x12af18: 0x21dc0  sll         $v1, $v0, 23
    ctx->pc = 0x12af18u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 23));
    // 0x12af1c: 0x30e203ff  andi        $v0, $a3, 0x3FF
    ctx->pc = 0x12af1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)1023);
    // 0x12af20: 0xc31825  or          $v1, $a2, $v1
    ctx->pc = 0x12af20u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) | GPR_U64(ctx, 3));
    // 0x12af24: 0x21340  sll         $v0, $v0, 13
    ctx->pc = 0x12af24u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 13));
    // 0x12af28: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x12af28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x12af2c: 0xafa2000c  sw          $v0, 0xC($sp)
    ctx->pc = 0x12af2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 2));
    // 0x12af30: 0xc7a0000c  lwc1        $f0, 0xC($sp)
    ctx->pc = 0x12af30u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12af34: 0xe4800034  swc1        $f0, 0x34($a0)
    ctx->pc = 0x12af34u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 52), bits); }
label_12af38:
    // 0x12af38: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x12AF38u;
    {
        const bool branch_taken_0x12af38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12AF3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12AF38u;
        // 0x12af3c: 0x24a20002  addiu       $v0, $a1, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12af38) {
            ctx->pc = 0x12AF4Cu;
            goto label_12af4c;
        }
    }
    ctx->pc = 0x12AF40u;
label_12af40:
    // 0x12af40: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x12af40u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x12af44: 0x1000fffc  b           . + 4 + (-0x4 << 2)
    ctx->pc = 0x12AF44u;
    {
        const bool branch_taken_0x12af44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12AF48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12AF44u;
        // 0x12af48: 0xe4800034  swc1        $f0, 0x34($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 52), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x12af44) {
            ctx->pc = 0x12AF38u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12af38;
        }
    }
    ctx->pc = 0x12AF4Cu;
label_12af4c:
    // 0x12af4c: 0x3e00008  jr          $ra
    ctx->pc = 0x12AF4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12AF50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12AF4Cu;
        // 0x12af50: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12AF4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12AF54u;
    // 0x12af54: 0x0  nop
    ctx->pc = 0x12af54u;
    // NOP
    // 0x12af58: 0x0  nop
    ctx->pc = 0x12af58u;
    // NOP
    // 0x12af5c: 0x0  nop
    ctx->pc = 0x12af5cu;
    // NOP
    // 0x12af60: 0xc4a00000  lwc1        $f0, 0x0($a1)
    ctx->pc = 0x12af60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12af64: 0x24a20004  addiu       $v0, $a1, 0x4
    ctx->pc = 0x12af64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x12af68: 0x3e00008  jr          $ra
    ctx->pc = 0x12AF68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12AF6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12AF68u;
        // 0x12af6c: 0xe4800034  swc1        $f0, 0x34($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 52), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12AF68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12AF70u;
label_12af70:
    // 0x12af70: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x12af70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x12af74: 0x94a70000  lhu         $a3, 0x0($a1)
    ctx->pc = 0x12af74u;
    SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x12af78: 0x10e00011  beqz        $a3, . + 4 + (0x11 << 2)
    ctx->pc = 0x12AF78u;
    {
        const bool branch_taken_0x12af78 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x12af78) {
            ctx->pc = 0x12AFC0u;
            goto label_12afc0;
        }
    }
    ctx->pc = 0x12AF80u;
    // 0x12af80: 0x71bc3  sra         $v1, $a3, 15
    ctx->pc = 0x12af80u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 7), 15));
    // 0x12af84: 0x71283  sra         $v0, $a3, 10
    ctx->pc = 0x12af84u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 7), 10));
    // 0x12af88: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x12af88u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x12af8c: 0x3042001f  andi        $v0, $v0, 0x1F
    ctx->pc = 0x12af8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)31);
    // 0x12af90: 0x337c0  sll         $a2, $v1, 31
    ctx->pc = 0x12af90u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 31));
    // 0x12af94: 0x24420070  addiu       $v0, $v0, 0x70
    ctx->pc = 0x12af94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 112));
    // 0x12af98: 0x21dc0  sll         $v1, $v0, 23
    ctx->pc = 0x12af98u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 23));
    // 0x12af9c: 0x30e203ff  andi        $v0, $a3, 0x3FF
    ctx->pc = 0x12af9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)1023);
    // 0x12afa0: 0xc31825  or          $v1, $a2, $v1
    ctx->pc = 0x12afa0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) | GPR_U64(ctx, 3));
    // 0x12afa4: 0x21340  sll         $v0, $v0, 13
    ctx->pc = 0x12afa4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 13));
    // 0x12afa8: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x12afa8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x12afac: 0xafa2000c  sw          $v0, 0xC($sp)
    ctx->pc = 0x12afacu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 2));
    // 0x12afb0: 0xc7a0000c  lwc1        $f0, 0xC($sp)
    ctx->pc = 0x12afb0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12afb4: 0xe4800030  swc1        $f0, 0x30($a0)
    ctx->pc = 0x12afb4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 48), bits); }
label_12afb8:
    // 0x12afb8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x12AFB8u;
    {
        const bool branch_taken_0x12afb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12AFBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12AFB8u;
        // 0x12afbc: 0x24a20002  addiu       $v0, $a1, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12afb8) {
            ctx->pc = 0x12AFCCu;
            goto label_12afcc;
        }
    }
    ctx->pc = 0x12AFC0u;
label_12afc0:
    // 0x12afc0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x12afc0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x12afc4: 0x1000fffc  b           . + 4 + (-0x4 << 2)
    ctx->pc = 0x12AFC4u;
    {
        const bool branch_taken_0x12afc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12AFC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12AFC4u;
        // 0x12afc8: 0xe4800030  swc1        $f0, 0x30($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 48), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x12afc4) {
            ctx->pc = 0x12AFB8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12afb8;
        }
    }
    ctx->pc = 0x12AFCCu;
label_12afcc:
    // 0x12afcc: 0x3e00008  jr          $ra
    ctx->pc = 0x12AFCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12AFD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12AFCCu;
        // 0x12afd0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12AFCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12AFD4u;
    // 0x12afd4: 0x0  nop
    ctx->pc = 0x12afd4u;
    // NOP
    // 0x12afd8: 0x0  nop
    ctx->pc = 0x12afd8u;
    // NOP
    // 0x12afdc: 0x0  nop
    ctx->pc = 0x12afdcu;
    // NOP
    // 0x12afe0: 0xc4a00000  lwc1        $f0, 0x0($a1)
    ctx->pc = 0x12afe0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12afe4: 0x24a20004  addiu       $v0, $a1, 0x4
    ctx->pc = 0x12afe4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x12afe8: 0x3e00008  jr          $ra
    ctx->pc = 0x12AFE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12AFECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12AFE8u;
        // 0x12afec: 0xe4800030  swc1        $f0, 0x30($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 48), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12AFE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12AFF0u;
label_12aff0:
    // 0x12aff0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x12aff0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x12aff4: 0x94a70000  lhu         $a3, 0x0($a1)
    ctx->pc = 0x12aff4u;
    SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x12aff8: 0x10e00011  beqz        $a3, . + 4 + (0x11 << 2)
    ctx->pc = 0x12AFF8u;
    {
        const bool branch_taken_0x12aff8 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x12aff8) {
            ctx->pc = 0x12B040u;
            goto label_12b040;
        }
    }
    ctx->pc = 0x12B000u;
    // 0x12b000: 0x71bc3  sra         $v1, $a3, 15
    ctx->pc = 0x12b000u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 7), 15));
    // 0x12b004: 0x71283  sra         $v0, $a3, 10
    ctx->pc = 0x12b004u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 7), 10));
    // 0x12b008: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x12b008u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x12b00c: 0x3042001f  andi        $v0, $v0, 0x1F
    ctx->pc = 0x12b00cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)31);
    // 0x12b010: 0x337c0  sll         $a2, $v1, 31
    ctx->pc = 0x12b010u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 31));
    // 0x12b014: 0x24420070  addiu       $v0, $v0, 0x70
    ctx->pc = 0x12b014u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 112));
    // 0x12b018: 0x21dc0  sll         $v1, $v0, 23
    ctx->pc = 0x12b018u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 23));
    // 0x12b01c: 0x30e203ff  andi        $v0, $a3, 0x3FF
    ctx->pc = 0x12b01cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)1023);
    // 0x12b020: 0xc31825  or          $v1, $a2, $v1
    ctx->pc = 0x12b020u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) | GPR_U64(ctx, 3));
    // 0x12b024: 0x21340  sll         $v0, $v0, 13
    ctx->pc = 0x12b024u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 13));
    // 0x12b028: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x12b028u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x12b02c: 0xafa2000c  sw          $v0, 0xC($sp)
    ctx->pc = 0x12b02cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 2));
    // 0x12b030: 0xc7a0000c  lwc1        $f0, 0xC($sp)
    ctx->pc = 0x12b030u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12b034: 0xe480003c  swc1        $f0, 0x3C($a0)
    ctx->pc = 0x12b034u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 60), bits); }
label_12b038:
    // 0x12b038: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x12B038u;
    {
        const bool branch_taken_0x12b038 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12B03Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12B038u;
        // 0x12b03c: 0x24a20002  addiu       $v0, $a1, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12b038) {
            ctx->pc = 0x12B04Cu;
            goto label_12b04c;
        }
    }
    ctx->pc = 0x12B040u;
label_12b040:
    // 0x12b040: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x12b040u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x12b044: 0x1000fffc  b           . + 4 + (-0x4 << 2)
    ctx->pc = 0x12B044u;
    {
        const bool branch_taken_0x12b044 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12B048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12B044u;
        // 0x12b048: 0xe480003c  swc1        $f0, 0x3C($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 60), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x12b044) {
            ctx->pc = 0x12B038u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12b038;
        }
    }
    ctx->pc = 0x12B04Cu;
label_12b04c:
    // 0x12b04c: 0x3e00008  jr          $ra
    ctx->pc = 0x12B04Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12B050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12B04Cu;
        // 0x12b050: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12B04Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12B054u;
    // 0x12b054: 0x0  nop
    ctx->pc = 0x12b054u;
    // NOP
    // 0x12b058: 0x0  nop
    ctx->pc = 0x12b058u;
    // NOP
    // 0x12b05c: 0x0  nop
    ctx->pc = 0x12b05cu;
    // NOP
    // 0x12b060: 0xc4a00000  lwc1        $f0, 0x0($a1)
    ctx->pc = 0x12b060u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12b064: 0x24a20004  addiu       $v0, $a1, 0x4
    ctx->pc = 0x12b064u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x12b068: 0x3e00008  jr          $ra
    ctx->pc = 0x12B068u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12B06Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12B068u;
        // 0x12b06c: 0xe480003c  swc1        $f0, 0x3C($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 60), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12B068u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12B070u;
label_12b070:
    // 0x12b070: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x12b070u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x12b074: 0x94a70000  lhu         $a3, 0x0($a1)
    ctx->pc = 0x12b074u;
    SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x12b078: 0x10e00011  beqz        $a3, . + 4 + (0x11 << 2)
    ctx->pc = 0x12B078u;
    {
        const bool branch_taken_0x12b078 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x12b078) {
            ctx->pc = 0x12B0C0u;
            goto label_12b0c0;
        }
    }
    ctx->pc = 0x12B080u;
    // 0x12b080: 0x71bc3  sra         $v1, $a3, 15
    ctx->pc = 0x12b080u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 7), 15));
    // 0x12b084: 0x71283  sra         $v0, $a3, 10
    ctx->pc = 0x12b084u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 7), 10));
    // 0x12b088: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x12b088u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x12b08c: 0x3042001f  andi        $v0, $v0, 0x1F
    ctx->pc = 0x12b08cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)31);
    // 0x12b090: 0x337c0  sll         $a2, $v1, 31
    ctx->pc = 0x12b090u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 31));
    // 0x12b094: 0x24420070  addiu       $v0, $v0, 0x70
    ctx->pc = 0x12b094u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 112));
    // 0x12b098: 0x21dc0  sll         $v1, $v0, 23
    ctx->pc = 0x12b098u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 23));
    // 0x12b09c: 0x30e203ff  andi        $v0, $a3, 0x3FF
    ctx->pc = 0x12b09cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)1023);
    // 0x12b0a0: 0xc31825  or          $v1, $a2, $v1
    ctx->pc = 0x12b0a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) | GPR_U64(ctx, 3));
    // 0x12b0a4: 0x21340  sll         $v0, $v0, 13
    ctx->pc = 0x12b0a4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 13));
    // 0x12b0a8: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x12b0a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x12b0ac: 0xafa2000c  sw          $v0, 0xC($sp)
    ctx->pc = 0x12b0acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 2));
    // 0x12b0b0: 0xc7a0000c  lwc1        $f0, 0xC($sp)
    ctx->pc = 0x12b0b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12b0b4: 0xe4800038  swc1        $f0, 0x38($a0)
    ctx->pc = 0x12b0b4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 56), bits); }
label_12b0b8:
    // 0x12b0b8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x12B0B8u;
    {
        const bool branch_taken_0x12b0b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12B0BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12B0B8u;
        // 0x12b0bc: 0x24a20002  addiu       $v0, $a1, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12b0b8) {
            ctx->pc = 0x12B0CCu;
            goto label_12b0cc;
        }
    }
    ctx->pc = 0x12B0C0u;
label_12b0c0:
    // 0x12b0c0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x12b0c0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x12b0c4: 0x1000fffc  b           . + 4 + (-0x4 << 2)
    ctx->pc = 0x12B0C4u;
    {
        const bool branch_taken_0x12b0c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12B0C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12B0C4u;
        // 0x12b0c8: 0xe4800038  swc1        $f0, 0x38($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 56), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x12b0c4) {
            ctx->pc = 0x12B0B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12b0b8;
        }
    }
    ctx->pc = 0x12B0CCu;
label_12b0cc:
    // 0x12b0cc: 0x3e00008  jr          $ra
    ctx->pc = 0x12B0CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12B0D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12B0CCu;
        // 0x12b0d0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12B0CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12B0D4u;
    // 0x12b0d4: 0x0  nop
    ctx->pc = 0x12b0d4u;
    // NOP
    // 0x12b0d8: 0x0  nop
    ctx->pc = 0x12b0d8u;
    // NOP
    // 0x12b0dc: 0x0  nop
    ctx->pc = 0x12b0dcu;
    // NOP
    // 0x12b0e0: 0xc4a00000  lwc1        $f0, 0x0($a1)
    ctx->pc = 0x12b0e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12b0e4: 0x24a20004  addiu       $v0, $a1, 0x4
    ctx->pc = 0x12b0e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x12b0e8: 0x3e00008  jr          $ra
    ctx->pc = 0x12B0E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12B0ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12B0E8u;
        // 0x12b0ec: 0xe4800038  swc1        $f0, 0x38($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 56), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12B0E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12B0F0u;
label_12b0f0:
    // 0x12b0f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x12b0f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x12b0f4: 0x94a70000  lhu         $a3, 0x0($a1)
    ctx->pc = 0x12b0f4u;
    SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x12b0f8: 0x10e00033  beqz        $a3, . + 4 + (0x33 << 2)
    ctx->pc = 0x12B0F8u;
    {
        const bool branch_taken_0x12b0f8 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x12b0f8) {
            ctx->pc = 0x12B1C8u;
            goto label_12b1c8;
        }
    }
    ctx->pc = 0x12B100u;
    // 0x12b100: 0x71bc3  sra         $v1, $a3, 15
    ctx->pc = 0x12b100u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 7), 15));
    // 0x12b104: 0x71283  sra         $v0, $a3, 10
    ctx->pc = 0x12b104u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 7), 10));
    // 0x12b108: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x12b108u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x12b10c: 0x3042001f  andi        $v0, $v0, 0x1F
    ctx->pc = 0x12b10cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)31);
    // 0x12b110: 0x337c0  sll         $a2, $v1, 31
    ctx->pc = 0x12b110u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 31));
    // 0x12b114: 0x24420070  addiu       $v0, $v0, 0x70
    ctx->pc = 0x12b114u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 112));
    // 0x12b118: 0x21dc0  sll         $v1, $v0, 23
    ctx->pc = 0x12b118u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 23));
    // 0x12b11c: 0x30e203ff  andi        $v0, $a3, 0x3FF
    ctx->pc = 0x12b11cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)1023);
    // 0x12b120: 0xc31825  or          $v1, $a2, $v1
    ctx->pc = 0x12b120u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) | GPR_U64(ctx, 3));
    // 0x12b124: 0x21340  sll         $v0, $v0, 13
    ctx->pc = 0x12b124u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 13));
    // 0x12b128: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x12b128u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x12b12c: 0xafa2000c  sw          $v0, 0xC($sp)
    ctx->pc = 0x12b12cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 2));
    // 0x12b130: 0xc7a0000c  lwc1        $f0, 0xC($sp)
    ctx->pc = 0x12b130u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12b134: 0xe4800020  swc1        $f0, 0x20($a0)
    ctx->pc = 0x12b134u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 32), bits); }
label_12b138:
    // 0x12b138: 0x94a70002  lhu         $a3, 0x2($a1)
    ctx->pc = 0x12b138u;
    SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 2)));
    // 0x12b13c: 0x10e00025  beqz        $a3, . + 4 + (0x25 << 2)
    ctx->pc = 0x12B13Cu;
    {
        const bool branch_taken_0x12b13c = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x12b13c) {
            ctx->pc = 0x12B1D4u;
            goto label_12b1d4;
        }
    }
    ctx->pc = 0x12B144u;
    // 0x12b144: 0x71bc3  sra         $v1, $a3, 15
    ctx->pc = 0x12b144u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 7), 15));
    // 0x12b148: 0x71283  sra         $v0, $a3, 10
    ctx->pc = 0x12b148u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 7), 10));
    // 0x12b14c: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x12b14cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x12b150: 0x3042001f  andi        $v0, $v0, 0x1F
    ctx->pc = 0x12b150u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)31);
    // 0x12b154: 0x337c0  sll         $a2, $v1, 31
    ctx->pc = 0x12b154u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 31));
    // 0x12b158: 0x24420070  addiu       $v0, $v0, 0x70
    ctx->pc = 0x12b158u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 112));
    // 0x12b15c: 0x21dc0  sll         $v1, $v0, 23
    ctx->pc = 0x12b15cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 23));
    // 0x12b160: 0x30e203ff  andi        $v0, $a3, 0x3FF
    ctx->pc = 0x12b160u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)1023);
    // 0x12b164: 0xc31825  or          $v1, $a2, $v1
    ctx->pc = 0x12b164u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) | GPR_U64(ctx, 3));
    // 0x12b168: 0x21340  sll         $v0, $v0, 13
    ctx->pc = 0x12b168u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 13));
    // 0x12b16c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x12b16cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x12b170: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x12b170u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x12b174: 0xc7a00008  lwc1        $f0, 0x8($sp)
    ctx->pc = 0x12b174u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12b178: 0xe4800024  swc1        $f0, 0x24($a0)
    ctx->pc = 0x12b178u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 36), bits); }
label_12b17c:
    // 0x12b17c: 0x94a70004  lhu         $a3, 0x4($a1)
    ctx->pc = 0x12b17cu;
    SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x12b180: 0x10e00017  beqz        $a3, . + 4 + (0x17 << 2)
    ctx->pc = 0x12B180u;
    {
        const bool branch_taken_0x12b180 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x12b180) {
            ctx->pc = 0x12B1E0u;
            goto label_12b1e0;
        }
    }
    ctx->pc = 0x12B188u;
    // 0x12b188: 0x71bc3  sra         $v1, $a3, 15
    ctx->pc = 0x12b188u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 7), 15));
    // 0x12b18c: 0x71283  sra         $v0, $a3, 10
    ctx->pc = 0x12b18cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 7), 10));
    // 0x12b190: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x12b190u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x12b194: 0x3042001f  andi        $v0, $v0, 0x1F
    ctx->pc = 0x12b194u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)31);
    // 0x12b198: 0x337c0  sll         $a2, $v1, 31
    ctx->pc = 0x12b198u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 31));
    // 0x12b19c: 0x24420070  addiu       $v0, $v0, 0x70
    ctx->pc = 0x12b19cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 112));
    // 0x12b1a0: 0x21dc0  sll         $v1, $v0, 23
    ctx->pc = 0x12b1a0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 23));
    // 0x12b1a4: 0x30e203ff  andi        $v0, $a3, 0x3FF
    ctx->pc = 0x12b1a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)1023);
    // 0x12b1a8: 0xc31825  or          $v1, $a2, $v1
    ctx->pc = 0x12b1a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) | GPR_U64(ctx, 3));
    // 0x12b1ac: 0x21340  sll         $v0, $v0, 13
    ctx->pc = 0x12b1acu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 13));
    // 0x12b1b0: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x12b1b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x12b1b4: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x12b1b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x12b1b8: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x12b1b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12b1bc: 0xe4800028  swc1        $f0, 0x28($a0)
    ctx->pc = 0x12b1bcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 40), bits); }
label_12b1c0:
    // 0x12b1c0: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x12B1C0u;
    {
        const bool branch_taken_0x12b1c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12B1C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12B1C0u;
        // 0x12b1c4: 0x24a20006  addiu       $v0, $a1, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12b1c0) {
            ctx->pc = 0x12B1ECu;
            goto label_12b1ec;
        }
    }
    ctx->pc = 0x12B1C8u;
label_12b1c8:
    // 0x12b1c8: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x12b1c8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x12b1cc: 0x1000ffda  b           . + 4 + (-0x26 << 2)
    ctx->pc = 0x12B1CCu;
    {
        const bool branch_taken_0x12b1cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12B1D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12B1CCu;
        // 0x12b1d0: 0xe4800020  swc1        $f0, 0x20($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 32), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x12b1cc) {
            ctx->pc = 0x12B138u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12b138;
        }
    }
    ctx->pc = 0x12B1D4u;
label_12b1d4:
    // 0x12b1d4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x12b1d4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x12b1d8: 0x1000ffe8  b           . + 4 + (-0x18 << 2)
    ctx->pc = 0x12B1D8u;
    {
        const bool branch_taken_0x12b1d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12B1DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12B1D8u;
        // 0x12b1dc: 0xe4800024  swc1        $f0, 0x24($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 36), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x12b1d8) {
            ctx->pc = 0x12B17Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12b17c;
        }
    }
    ctx->pc = 0x12B1E0u;
label_12b1e0:
    // 0x12b1e0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x12b1e0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x12b1e4: 0x1000fff6  b           . + 4 + (-0xA << 2)
    ctx->pc = 0x12B1E4u;
    {
        const bool branch_taken_0x12b1e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12B1E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12B1E4u;
        // 0x12b1e8: 0xe4800028  swc1        $f0, 0x28($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 40), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x12b1e4) {
            ctx->pc = 0x12B1C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12b1c0;
        }
    }
    ctx->pc = 0x12B1ECu;
label_12b1ec:
    // 0x12b1ec: 0x3e00008  jr          $ra
    ctx->pc = 0x12B1ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12B1F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12B1ECu;
        // 0x12b1f0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12B1ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12B1F4u;
    // 0x12b1f4: 0x0  nop
    ctx->pc = 0x12b1f4u;
    // NOP
    // 0x12b1f8: 0x0  nop
    ctx->pc = 0x12b1f8u;
    // NOP
    // 0x12b1fc: 0x0  nop
    ctx->pc = 0x12b1fcu;
    // NOP
    // 0x12b200: 0xc4a00000  lwc1        $f0, 0x0($a1)
    ctx->pc = 0x12b200u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12b204: 0x24a2000c  addiu       $v0, $a1, 0xC
    ctx->pc = 0x12b204u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 12));
    // 0x12b208: 0xe4800020  swc1        $f0, 0x20($a0)
    ctx->pc = 0x12b208u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 32), bits); }
    // 0x12b20c: 0xc4a00004  lwc1        $f0, 0x4($a1)
    ctx->pc = 0x12b20cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12b210: 0xe4800024  swc1        $f0, 0x24($a0)
    ctx->pc = 0x12b210u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 36), bits); }
    // 0x12b214: 0xc4a00008  lwc1        $f0, 0x8($a1)
    ctx->pc = 0x12b214u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12b218: 0x3e00008  jr          $ra
    ctx->pc = 0x12B218u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12B21Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12B218u;
        // 0x12b21c: 0xe4800028  swc1        $f0, 0x28($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 40), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12B218u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12B220u;
label_12b220:
    // 0x12b220: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x12b220u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x12b224: 0x94a60002  lhu         $a2, 0x2($a1)
    ctx->pc = 0x12b224u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 2)));
    // 0x12b228: 0x94a30000  lhu         $v1, 0x0($a1)
    ctx->pc = 0x12b228u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x12b22c: 0x24a2000c  addiu       $v0, $a1, 0xC
    ctx->pc = 0x12b22cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 12));
    // 0x12b230: 0x63400  sll         $a2, $a2, 16
    ctx->pc = 0x12b230u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 16));
    // 0x12b234: 0x661825  or          $v1, $v1, $a2
    ctx->pc = 0x12b234u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 6));
    // 0x12b238: 0xafa3000c  sw          $v1, 0xC($sp)
    ctx->pc = 0x12b238u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 3));
    // 0x12b23c: 0xc7a0000c  lwc1        $f0, 0xC($sp)
    ctx->pc = 0x12b23cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12b240: 0xe4800010  swc1        $f0, 0x10($a0)
    ctx->pc = 0x12b240u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 16), bits); }
    // 0x12b244: 0x94a60006  lhu         $a2, 0x6($a1)
    ctx->pc = 0x12b244u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 6)));
    // 0x12b248: 0x94a30004  lhu         $v1, 0x4($a1)
    ctx->pc = 0x12b248u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x12b24c: 0x63400  sll         $a2, $a2, 16
    ctx->pc = 0x12b24cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 16));
    // 0x12b250: 0x661825  or          $v1, $v1, $a2
    ctx->pc = 0x12b250u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 6));
    // 0x12b254: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x12b254u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x12b258: 0xc7a00008  lwc1        $f0, 0x8($sp)
    ctx->pc = 0x12b258u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12b25c: 0xe4800014  swc1        $f0, 0x14($a0)
    ctx->pc = 0x12b25cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 20), bits); }
    // 0x12b260: 0x94a6000a  lhu         $a2, 0xA($a1)
    ctx->pc = 0x12b260u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 10)));
    // 0x12b264: 0x94a30008  lhu         $v1, 0x8($a1)
    ctx->pc = 0x12b264u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x12b268: 0x62c00  sll         $a1, $a2, 16
    ctx->pc = 0x12b268u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 16));
    // 0x12b26c: 0x651825  or          $v1, $v1, $a1
    ctx->pc = 0x12b26cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    // 0x12b270: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x12b270u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
    // 0x12b274: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x12b274u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12b278: 0xe4800018  swc1        $f0, 0x18($a0)
    ctx->pc = 0x12b278u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 24), bits); }
    // 0x12b27c: 0x3e00008  jr          $ra
    ctx->pc = 0x12B27Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12B280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12B27Cu;
        // 0x12b280: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12B27Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12B284u;
    // 0x12b284: 0x0  nop
    ctx->pc = 0x12b284u;
    // NOP
    // 0x12b288: 0x0  nop
    ctx->pc = 0x12b288u;
    // NOP
    // 0x12b28c: 0x0  nop
    ctx->pc = 0x12b28cu;
    // NOP
    // 0x12b290: 0xc4a00000  lwc1        $f0, 0x0($a1)
    ctx->pc = 0x12b290u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12b294: 0x24a2000c  addiu       $v0, $a1, 0xC
    ctx->pc = 0x12b294u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 12));
    // 0x12b298: 0xe4800010  swc1        $f0, 0x10($a0)
    ctx->pc = 0x12b298u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 16), bits); }
    // 0x12b29c: 0xc4a00004  lwc1        $f0, 0x4($a1)
    ctx->pc = 0x12b29cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12b2a0: 0xe4800014  swc1        $f0, 0x14($a0)
    ctx->pc = 0x12b2a0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 20), bits); }
    // 0x12b2a4: 0xc4a00008  lwc1        $f0, 0x8($a1)
    ctx->pc = 0x12b2a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12b2a8: 0x3e00008  jr          $ra
    ctx->pc = 0x12B2A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12B2ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12B2A8u;
        // 0x12b2ac: 0xe4800018  swc1        $f0, 0x18($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 24), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12B2A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12B2B0u;
label_12b2b0:
    // 0x12b2b0: 0x84a60000  lh          $a2, 0x0($a1)
    ctx->pc = 0x12b2b0u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x12b2b4: 0x3c033800  lui         $v1, 0x3800
    ctx->pc = 0x12b2b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)14336 << 16));
    // 0x12b2b8: 0x34630100  ori         $v1, $v1, 0x100
    ctx->pc = 0x12b2b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)256);
    // 0x12b2bc: 0x24a20008  addiu       $v0, $a1, 0x8
    ctx->pc = 0x12b2bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    // 0x12b2c0: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x12b2c0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x12b2c4: 0x44860000  mtc1        $a2, $f0
    ctx->pc = 0x12b2c4u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x12b2c8: 0x0  nop
    ctx->pc = 0x12b2c8u;
    // NOP
    // 0x12b2cc: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x12b2ccu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x12b2d0: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x12b2d0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x12b2d4: 0xe4800000  swc1        $f0, 0x0($a0)
    ctx->pc = 0x12b2d4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x12b2d8: 0x84a30002  lh          $v1, 0x2($a1)
    ctx->pc = 0x12b2d8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 2)));
    // 0x12b2dc: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x12b2dcu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x12b2e0: 0x0  nop
    ctx->pc = 0x12b2e0u;
    // NOP
    // 0x12b2e4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x12b2e4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x12b2e8: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x12b2e8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x12b2ec: 0xe4800004  swc1        $f0, 0x4($a0)
    ctx->pc = 0x12b2ecu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4), bits); }
    // 0x12b2f0: 0x84a30004  lh          $v1, 0x4($a1)
    ctx->pc = 0x12b2f0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x12b2f4: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x12b2f4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x12b2f8: 0x0  nop
    ctx->pc = 0x12b2f8u;
    // NOP
    // 0x12b2fc: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x12b2fcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x12b300: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x12b300u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x12b304: 0xe4800008  swc1        $f0, 0x8($a0)
    ctx->pc = 0x12b304u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 8), bits); }
    // 0x12b308: 0x84a30006  lh          $v1, 0x6($a1)
    ctx->pc = 0x12b308u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 6)));
    // 0x12b30c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x12b30cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x12b310: 0x0  nop
    ctx->pc = 0x12b310u;
    // NOP
    // 0x12b314: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x12b314u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x12b318: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x12b318u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x12b31c: 0x3e00008  jr          $ra
    ctx->pc = 0x12B31Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12B320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12B31Cu;
        // 0x12b320: 0xe480000c  swc1        $f0, 0xC($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 12), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12B31Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12B324u;
    // 0x12b324: 0x0  nop
    ctx->pc = 0x12b324u;
    // NOP
    // 0x12b328: 0x0  nop
    ctx->pc = 0x12b328u;
    // NOP
    // 0x12b32c: 0x0  nop
    ctx->pc = 0x12b32cu;
    // NOP
    // 0x12b330: 0xc4a00000  lwc1        $f0, 0x0($a1)
    ctx->pc = 0x12b330u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12b334: 0x24a20010  addiu       $v0, $a1, 0x10
    ctx->pc = 0x12b334u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
    // 0x12b338: 0xe4800000  swc1        $f0, 0x0($a0)
    ctx->pc = 0x12b338u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x12b33c: 0xc4a00004  lwc1        $f0, 0x4($a1)
    ctx->pc = 0x12b33cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12b340: 0xe4800004  swc1        $f0, 0x4($a0)
    ctx->pc = 0x12b340u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4), bits); }
    // 0x12b344: 0xc4a00008  lwc1        $f0, 0x8($a1)
    ctx->pc = 0x12b344u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12b348: 0xe4800008  swc1        $f0, 0x8($a0)
    ctx->pc = 0x12b348u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 8), bits); }
    // 0x12b34c: 0xc4a0000c  lwc1        $f0, 0xC($a1)
    ctx->pc = 0x12b34cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12b350: 0x3e00008  jr          $ra
    ctx->pc = 0x12B350u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12B354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12B350u;
        // 0x12b354: 0xe480000c  swc1        $f0, 0xC($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 12), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12B350u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12B358u;
    // 0x12b358: 0x0  nop
    ctx->pc = 0x12b358u;
    // NOP
    // 0x12b35c: 0x0  nop
    ctx->pc = 0x12b35cu;
    // NOP
    ctx->pc = 0x12b360u;
}
