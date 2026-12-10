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

// Function: sub_0011CE68
// Address: 0x11ce68 - 0x11cf40
void sub_0011CE68_0x11ce68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011CE68_0x11ce68");
#endif

    switch (ctx->pc) {
        case 0x11cea8u: goto label_11cea8;
        case 0x11ceb0u: goto label_11ceb0;
        case 0x11ceb8u: goto label_11ceb8;
        case 0x11cee0u: goto label_11cee0;
        case 0x11cef0u: goto label_11cef0;
        case 0x11cef8u: goto label_11cef8;
        case 0x11cf00u: goto label_11cf00;
        case 0x11cf10u: goto label_11cf10;
        case 0x11cf18u: goto label_11cf18;
        case 0x11cf20u: goto label_11cf20;
        case 0x11cf28u: goto label_11cf28;
        case 0x11cf30u: goto label_11cf30;
        default: break;
    }

    ctx->pc = 0x11ce68u;

    // 0x11ce68: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x11ce68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x11ce6c: 0x46006006  mov.s       $f0, $f12
    ctx->pc = 0x11ce6cu;
    ctx->f[0] = FPU_MOV_S(ctx->f[12]);
    // 0x11ce70: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x11ce70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x11ce74: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x11ce74u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x11ce78: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x11ce78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x11ce7c: 0x3c033f49  lui         $v1, 0x3F49
    ctx->pc = 0x11ce7cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16201 << 16));
    // 0x11ce80: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x11ce80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x11ce84: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x11ce84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x11ce88: 0x34630fd8  ori         $v1, $v1, 0xFD8
    ctx->pc = 0x11ce88u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4056);
    // 0x11ce8c: 0x821024  and         $v0, $a0, $v0
    ctx->pc = 0x11ce8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x11ce90: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x11ce90u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x11ce94: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x11CE94u;
    {
        const bool branch_taken_0x11ce94 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x11ce94) {
            ctx->pc = 0x11CEB0u;
            goto label_11ceb0;
        }
    }
    ctx->pc = 0x11CE9Cu;
    // 0x11ce9c: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x11ce9cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x11cea0: 0xc046dce  jal         func_11B738
    ctx->pc = 0x11CEA0u;
    SET_GPR_U32(ctx, 31, 0x11CEA8u);
    ctx->pc = 0x11B738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B738u, 0x11CEA0u, 0x11CEA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11CEA8u;
label_11cea8:
    // 0x11cea8: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x11CEA8u;
    {
        const bool branch_taken_0x11cea8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11CEACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CEA8u;
        // 0x11ceac: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11cea8) {
            ctx->pc = 0x11CF34u;
            goto label_11cf34;
        }
    }
    ctx->pc = 0x11CEB0u;
label_11ceb0:
    // 0x11ceb0: 0xc046896  jal         func_11A258
    ctx->pc = 0x11CEB0u;
    SET_GPR_U32(ctx, 31, 0x11CEB8u);
    ctx->pc = 0x11CEB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11CEB0u;
    // 0x11ceb4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11A258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11A258u, 0x11CEB0u, 0x11CEB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11CEB8u;
label_11ceb8:
    // 0x11ceb8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x11ceb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x11cebc: 0x30440003  andi        $a0, $v0, 0x3
    ctx->pc = 0x11cebcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3);
    // 0x11cec0: 0x1083000f  beq         $a0, $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x11CEC0u;
    {
        const bool branch_taken_0x11cec0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x11CEC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CEC0u;
        // 0x11cec4: 0x28820002  slti        $v0, $a0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11cec0) {
            ctx->pc = 0x11CF00u;
            goto label_11cf00;
        }
    }
    ctx->pc = 0x11CEC8u;
    // 0x11cec8: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x11CEC8u;
    {
        const bool branch_taken_0x11cec8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x11cec8) {
            ctx->pc = 0x11CECCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11CEC8u;
            // 0x11cecc: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11CEE0u;
            goto label_11cee0;
        }
    }
    ctx->pc = 0x11CED0u;
    // 0x11ced0: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x11CED0u;
    {
        const bool branch_taken_0x11ced0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x11CED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CED0u;
        // 0x11ced4: 0xc7ac0000  lwc1        $f12, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x11ced0) {
            ctx->pc = 0x11CEF0u;
            goto label_11cef0;
        }
    }
    ctx->pc = 0x11CED8u;
    // 0x11ced8: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x11CED8u;
    {
        const bool branch_taken_0x11ced8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11CEDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CED8u;
        // 0x11cedc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11ced8) {
            ctx->pc = 0x11CF28u;
            goto label_11cf28;
        }
    }
    ctx->pc = 0x11CEE0u;
label_11cee0:
    // 0x11cee0: 0x1082000d  beq         $a0, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x11CEE0u;
    {
        const bool branch_taken_0x11cee0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x11CEE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CEE0u;
        // 0x11cee4: 0xc7ac0000  lwc1        $f12, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x11cee0) {
            ctx->pc = 0x11CF18u;
            goto label_11cf18;
        }
    }
    ctx->pc = 0x11CEE8u;
    // 0x11cee8: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x11CEE8u;
    {
        const bool branch_taken_0x11cee8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11CEECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CEE8u;
        // 0x11ceec: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11cee8) {
            ctx->pc = 0x11CF28u;
            goto label_11cf28;
        }
    }
    ctx->pc = 0x11CEF0u;
label_11cef0:
    // 0x11cef0: 0xc046dce  jal         func_11B738
    ctx->pc = 0x11CEF0u;
    SET_GPR_U32(ctx, 31, 0x11CEF8u);
    ctx->pc = 0x11CEF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11CEF0u;
    // 0x11cef4: 0xc7ad0004  lwc1        $f13, 0x4($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B738u, 0x11CEF0u, 0x11CEF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11CEF8u;
label_11cef8:
    // 0x11cef8: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x11CEF8u;
    {
        const bool branch_taken_0x11cef8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11CEFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CEF8u;
        // 0x11cefc: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11cef8) {
            ctx->pc = 0x11CF34u;
            goto label_11cf34;
        }
    }
    ctx->pc = 0x11CF00u;
label_11cf00:
    // 0x11cf00: 0xc7ac0000  lwc1        $f12, 0x0($sp)
    ctx->pc = 0x11cf00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x11cf04: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x11cf04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x11cf08: 0xc04703c  jal         func_11C0F0
    ctx->pc = 0x11CF08u;
    SET_GPR_U32(ctx, 31, 0x11CF10u);
    ctx->pc = 0x11CF0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11CF08u;
    // 0x11cf0c: 0xc7ad0004  lwc1        $f13, 0x4($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x11C0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11C0F0u, 0x11CF08u, 0x11CF10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11CF10u;
label_11cf10:
    // 0x11cf10: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x11CF10u;
    {
        const bool branch_taken_0x11cf10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11CF14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CF10u;
        // 0x11cf14: 0x46000007  neg.s       $f0, $f0 (Delay Slot)
        ctx->f[0] = FPU_NEG_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11cf10) {
            ctx->pc = 0x11CF30u;
            goto label_11cf30;
        }
    }
    ctx->pc = 0x11CF18u;
label_11cf18:
    // 0x11cf18: 0xc046dce  jal         func_11B738
    ctx->pc = 0x11CF18u;
    SET_GPR_U32(ctx, 31, 0x11CF20u);
    ctx->pc = 0x11CF1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11CF18u;
    // 0x11cf1c: 0xc7ad0004  lwc1        $f13, 0x4($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B738u, 0x11CF18u, 0x11CF20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11CF20u;
label_11cf20:
    // 0x11cf20: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x11CF20u;
    {
        const bool branch_taken_0x11cf20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11CF24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CF20u;
        // 0x11cf24: 0x46000007  neg.s       $f0, $f0 (Delay Slot)
        ctx->f[0] = FPU_NEG_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11cf20) {
            ctx->pc = 0x11CF30u;
            goto label_11cf30;
        }
    }
    ctx->pc = 0x11CF28u;
label_11cf28:
    // 0x11cf28: 0xc04703c  jal         func_11C0F0
    ctx->pc = 0x11CF28u;
    SET_GPR_U32(ctx, 31, 0x11CF30u);
    ctx->pc = 0x11CF2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11CF28u;
    // 0x11cf2c: 0xc7ad0004  lwc1        $f13, 0x4($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x11C0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11C0F0u, 0x11CF28u, 0x11CF30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11CF30u;
label_11cf30:
    // 0x11cf30: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x11cf30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_11cf34:
    // 0x11cf34: 0x3e00008  jr          $ra
    ctx->pc = 0x11CF34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11CF38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CF34u;
        // 0x11cf38: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11CF34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11CF3Cu;
    // 0x11cf3c: 0x0  nop
    ctx->pc = 0x11cf3cu;
    // NOP
    ctx->pc = 0x11cf40u;
}
