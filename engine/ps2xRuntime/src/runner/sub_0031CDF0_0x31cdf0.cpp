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

// Function: sub_0031CDF0
// Address: 0x31cdf0 - 0x31d070
void sub_0031CDF0_0x31cdf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0031CDF0_0x31cdf0");
#endif

    switch (ctx->pc) {
        case 0x31ce18u: goto label_31ce18;
        case 0x31ce30u: goto label_31ce30;
        case 0x31ce38u: goto label_31ce38;
        case 0x31ce4cu: goto label_31ce4c;
        case 0x31ce58u: goto label_31ce58;
        case 0x31ced8u: goto label_31ced8;
        case 0x31cef0u: goto label_31cef0;
        case 0x31cef4u: goto label_31cef4;
        case 0x31cef8u: goto label_31cef8;
        case 0x31cf20u: goto label_31cf20;
        case 0x31cf34u: goto label_31cf34;
        case 0x31cfb4u: goto label_31cfb4;
        case 0x31d018u: goto label_31d018;
        case 0x31d020u: goto label_31d020;
        case 0x31d030u: goto label_31d030;
        case 0x31d04cu: goto label_31d04c;
        default: break;
    }

    ctx->pc = 0x31cdf0u;

    // 0x31cdf0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x31cdf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x31cdf4: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x31cdf4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x31cdf8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x31cdf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x31cdfc: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x31cdfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x31ce00: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x31ce00u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31ce04: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x31ce04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x31ce08: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x31ce08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31ce0c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x31ce0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x31ce10: 0xc0bcbc8  jal         func_2F2F20
    ctx->pc = 0x31CE10u;
    SET_GPR_U32(ctx, 31, 0x31CE18u);
    ctx->pc = 0x31CE14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31CE10u;
    // 0x31ce14: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2F20u, 0x31CE10u, 0x31CE18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31CE18u;
label_31ce18:
    // 0x31ce18: 0x305300ff  andi        $s3, $v0, 0xFF
    ctx->pc = 0x31ce18u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x31ce1c: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x31ce1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x31ce20: 0x56620003  bnel        $s3, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x31CE20u;
    {
        const bool branch_taken_0x31ce20 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        if (branch_taken_0x31ce20) {
            ctx->pc = 0x31CE24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31CE20u;
            // 0x31ce24: 0x27a4006c  addiu       $a0, $sp, 0x6C (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 108));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31CE30u;
            goto label_31ce30;
        }
    }
    ctx->pc = 0x31CE28u;
    // 0x31ce28: 0x10000088  b           . + 4 + (0x88 << 2)
    ctx->pc = 0x31CE28u;
    {
        const bool branch_taken_0x31ce28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31CE2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31CE28u;
        // 0x31ce2c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31ce28) {
            ctx->pc = 0x31D04Cu;
            goto label_31d04c;
        }
    }
    ctx->pc = 0x31CE30u;
label_31ce30:
    // 0x31ce30: 0xc0bcdf8  jal         func_2F37E0
    ctx->pc = 0x31CE30u;
    SET_GPR_U32(ctx, 31, 0x31CE38u);
    ctx->pc = 0x2F37E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F37E0u, 0x31CE30u, 0x31CE38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31CE38u;
label_31ce38:
    // 0x31ce38: 0xc7ac006c  lwc1        $f12, 0x6C($sp)
    ctx->pc = 0x31ce38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 108)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x31ce3c: 0x327000ff  andi        $s0, $s3, 0xFF
    ctx->pc = 0x31ce3cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x31ce40: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x31ce40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31ce44: 0xc0bcd64  jal         func_2F3590
    ctx->pc = 0x31CE44u;
    SET_GPR_U32(ctx, 31, 0x31CE4Cu);
    ctx->pc = 0x31CE48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31CE44u;
    // 0x31ce48: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3590u, 0x31CE44u, 0x31CE4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31CE4Cu;
label_31ce4c:
    // 0x31ce4c: 0xe7a0006c  swc1        $f0, 0x6C($sp)
    ctx->pc = 0x31ce4cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 108), bits); }
    // 0x31ce50: 0xc0bcc28  jal         func_2F30A0
    ctx->pc = 0x31CE50u;
    SET_GPR_U32(ctx, 31, 0x31CE58u);
    ctx->pc = 0x31CE54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31CE50u;
    // 0x31ce54: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F30A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F30A0u, 0x31CE50u, 0x31CE58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31CE58u;
label_31ce58:
    // 0x31ce58: 0xc7a1006c  lwc1        $f1, 0x6C($sp)
    ctx->pc = 0x31ce58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 108)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x31ce5c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x31ce5cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31ce60: 0x3c0245f8  lui         $v0, 0x45F8
    ctx->pc = 0x31ce60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17912 << 16));
    // 0x31ce64: 0x3442c800  ori         $v0, $v0, 0xC800
    ctx->pc = 0x31ce64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)51200);
    // 0x31ce68: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x31ce68u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x31ce6c: 0x0  nop
    ctx->pc = 0x31ce6cu;
    // NOP
    // 0x31ce70: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x31ce70u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x31ce74: 0x45020016  bc1fl       . + 4 + (0x16 << 2)
    ctx->pc = 0x31CE74u;
    {
        const bool branch_taken_0x31ce74 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x31ce74) {
            ctx->pc = 0x31CE78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31CE74u;
            // 0x31ce78: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31CED0u;
            goto label_31ced0;
        }
    }
    ctx->pc = 0x31CE7Cu;
    // 0x31ce7c: 0x3c024520  lui         $v0, 0x4520
    ctx->pc = 0x31ce7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17696 << 16));
    // 0x31ce80: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x31ce80u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x31ce84: 0x0  nop
    ctx->pc = 0x31ce84u;
    // NOP
    // 0x31ce88: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x31ce88u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x31ce8c: 0x45020010  bc1fl       . + 4 + (0x10 << 2)
    ctx->pc = 0x31CE8Cu;
    {
        const bool branch_taken_0x31ce8c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x31ce8c) {
            ctx->pc = 0x31CE90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31CE8Cu;
            // 0x31ce90: 0x24120002  addiu       $s2, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31CED0u;
            goto label_31ced0;
        }
    }
    ctx->pc = 0x31CE94u;
    // 0x31ce94: 0x3c02c5aa  lui         $v0, 0xC5AA
    ctx->pc = 0x31ce94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50602 << 16));
    // 0x31ce98: 0x34426400  ori         $v0, $v0, 0x6400
    ctx->pc = 0x31ce98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25600);
    // 0x31ce9c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x31ce9cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x31cea0: 0x0  nop
    ctx->pc = 0x31cea0u;
    // NOP
    // 0x31cea4: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x31cea4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x31cea8: 0x45020009  bc1fl       . + 4 + (0x9 << 2)
    ctx->pc = 0x31CEA8u;
    {
        const bool branch_taken_0x31cea8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x31cea8) {
            ctx->pc = 0x31CEACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31CEA8u;
            // 0x31ceac: 0x24120003  addiu       $s2, $zero, 0x3 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31CED0u;
            goto label_31ced0;
        }
    }
    ctx->pc = 0x31CEB0u;
    // 0x31ceb0: 0x3c02c620  lui         $v0, 0xC620
    ctx->pc = 0x31ceb0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50720 << 16));
    // 0x31ceb4: 0x34426400  ori         $v0, $v0, 0x6400
    ctx->pc = 0x31ceb4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25600);
    // 0x31ceb8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x31ceb8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x31cebc: 0x0  nop
    ctx->pc = 0x31cebcu;
    // NOP
    // 0x31cec0: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x31cec0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x31cec4: 0x45030002  bc1tl       . + 4 + (0x2 << 2)
    ctx->pc = 0x31CEC4u;
    {
        const bool branch_taken_0x31cec4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x31cec4) {
            ctx->pc = 0x31CEC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31CEC4u;
            // 0x31cec8: 0x24120005  addiu       $s2, $zero, 0x5 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31CED0u;
            goto label_31ced0;
        }
    }
    ctx->pc = 0x31CECCu;
    // 0x31cecc: 0x24120004  addiu       $s2, $zero, 0x4
    ctx->pc = 0x31ceccu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_31ced0:
    // 0x31ced0: 0xc0bcc84  jal         func_2F3210
    ctx->pc = 0x31CED0u;
    SET_GPR_U32(ctx, 31, 0x31CED8u);
    ctx->pc = 0x2F3210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3210u, 0x31CED0u, 0x31CED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31CED8u;
label_31ced8:
    // 0x31ced8: 0x92850005  lbu         $a1, 0x5($s4)
    ctx->pc = 0x31ced8u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 5)));
    // 0x31cedc: 0x10b30054  beq         $a1, $s3, . + 4 + (0x54 << 2)
    ctx->pc = 0x31CEDCu;
    {
        const bool branch_taken_0x31cedc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 19));
        ctx->pc = 0x31CEE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31CEDCu;
        // 0x31cee0: 0x305000ff  andi        $s0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x31cedc) {
            ctx->pc = 0x31D030u;
            goto label_31d030;
        }
    }
    ctx->pc = 0x31CEE4u;
    // 0x31cee4: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x31cee4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x31cee8: 0x54a2004b  bnel        $a1, $v0, . + 4 + (0x4B << 2)
    ctx->pc = 0x31CEE8u;
    {
        const bool branch_taken_0x31cee8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x31cee8) {
            ctx->pc = 0x31CEECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31CEE8u;
            // 0x31ceec: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31D018u;
            goto label_31d018;
        }
    }
    ctx->pc = 0x31CEF0u;
label_31cef0:
    // 0x31cef0: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x31cef0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_31cef4:
    // 0x31cef4: 0xa2930005  sb          $s3, 0x5($s4)
    ctx->pc = 0x31cef4u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 5), (uint8_t)GPR_U32(ctx, 19));
label_31cef8:
    // 0x31cef8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x31cef8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x31cefc: 0x5062002d  beql        $v1, $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x31CEFCu;
    {
        const bool branch_taken_0x31cefc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x31cefc) {
            ctx->pc = 0x31CF00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31CEFCu;
            // 0x31cf00: 0x113100  sll         $a2, $s1, 4 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 17), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31CFB4u;
            goto label_31cfb4;
        }
    }
    ctx->pc = 0x31CF04u;
    // 0x31cf04: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x31cf04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x31cf08: 0x5062000a  beql        $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x31CF08u;
    {
        const bool branch_taken_0x31cf08 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x31cf08) {
            ctx->pc = 0x31CF0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31CF08u;
            // 0x31cf0c: 0x113100  sll         $a2, $s1, 4 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 17), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31CF34u;
            goto label_31cf34;
        }
    }
    ctx->pc = 0x31CF10u;
    // 0x31cf10: 0x50600003  beql        $v1, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x31CF10u;
    {
        const bool branch_taken_0x31cf10 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x31cf10) {
            ctx->pc = 0x31CF14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31CF10u;
            // 0x31cf14: 0x111100  sll         $v0, $s1, 4 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31CF20u;
            goto label_31cf20;
        }
    }
    ctx->pc = 0x31CF18u;
    // 0x31cf18: 0x1000003d  b           . + 4 + (0x3D << 2)
    ctx->pc = 0x31CF18u;
    {
        const bool branch_taken_0x31cf18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31CF1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31CF18u;
        // 0x31cf1c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31cf18) {
            ctx->pc = 0x31D010u;
            goto label_31d010;
        }
    }
    ctx->pc = 0x31CF20u;
label_31cf20:
    // 0x31cf20: 0x541821  addu        $v1, $v0, $s4
    ctx->pc = 0x31cf20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x31cf24: 0x8c620044  lw          $v0, 0x44($v1)
    ctx->pc = 0x31cf24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
    // 0x31cf28: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x31cf28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x31cf2c: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x31CF2Cu;
    {
        const bool branch_taken_0x31cf2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31CF30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31CF2Cu;
        // 0x31cf30: 0xac620044  sw          $v0, 0x44($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 68), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31cf2c) {
            ctx->pc = 0x31D00Cu;
            goto label_31d00c;
        }
    }
    ctx->pc = 0x31CF34u;
label_31cf34:
    // 0x31cf34: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x31cf34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x31cf38: 0xd41821  addu        $v1, $a2, $s4
    ctx->pc = 0x31cf38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 20)));
    // 0x31cf3c: 0xc4610040  lwc1        $f1, 0x40($v1)
    ctx->pc = 0x31cf3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x31cf40: 0x24650040  addiu       $a1, $v1, 0x40
    ctx->pc = 0x31cf40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 64));
    // 0x31cf44: 0xc4600044  lwc1        $f0, 0x44($v1)
    ctx->pc = 0x31cf44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x31cf48: 0xe4610048  swc1        $f1, 0x48($v1)
    ctx->pc = 0x31cf48u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 72), bits); }
    // 0x31cf4c: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x31CF4Cu;
    {
        const bool branch_taken_0x31cf4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x31CF50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31CF4Cu;
        // 0x31cf50: 0xe460004c  swc1        $f0, 0x4C($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 76), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x31cf4c) {
            ctx->pc = 0x31CF80u;
            goto label_31cf80;
        }
    }
    ctx->pc = 0x31CF54u;
    // 0x31cf54: 0x8c620044  lw          $v0, 0x44($v1)
    ctx->pc = 0x31cf54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
    // 0x31cf58: 0x111840  sll         $v1, $s1, 1
    ctx->pc = 0x31cf58u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
    // 0x31cf5c: 0x712021  addu        $a0, $v1, $s1
    ctx->pc = 0x31cf5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x31cf60: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x31cf60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x31cf64: 0x420c0  sll         $a0, $a0, 3
    ctx->pc = 0x31cf64u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x31cf68: 0x942021  addu        $a0, $a0, $s4
    ctx->pc = 0x31cf68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 20)));
    // 0x31cf6c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x31cf6cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x31cf70: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x31cf70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x31cf74: 0x8c83000c  lw          $v1, 0xC($a0)
    ctx->pc = 0x31cf74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x31cf78: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x31cf78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x31cf7c: 0xac82000c  sw          $v0, 0xC($a0)
    ctx->pc = 0x31cf7cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 2));
label_31cf80:
    // 0x31cf80: 0xacb20000  sw          $s2, 0x0($a1)
    ctx->pc = 0x31cf80u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 18));
    // 0x31cf84: 0xd41021  addu        $v0, $a2, $s4
    ctx->pc = 0x31cf84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 20)));
    // 0x31cf88: 0xac400044  sw          $zero, 0x44($v0)
    ctx->pc = 0x31cf88u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 68), GPR_U32(ctx, 0));
    // 0x31cf8c: 0x3a220001  xori        $v0, $s1, 0x1
    ctx->pc = 0x31cf8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)1);
    // 0x31cf90: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x31cf90u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x31cf94: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x31cf94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x31cf98: 0xc4410040  lwc1        $f1, 0x40($v0)
    ctx->pc = 0x31cf98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x31cf9c: 0xc4400044  lwc1        $f0, 0x44($v0)
    ctx->pc = 0x31cf9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x31cfa0: 0xe4410048  swc1        $f1, 0x48($v0)
    ctx->pc = 0x31cfa0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 72), bits); }
    // 0x31cfa4: 0xe440004c  swc1        $f0, 0x4C($v0)
    ctx->pc = 0x31cfa4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 76), bits); }
    // 0x31cfa8: 0xac400040  sw          $zero, 0x40($v0)
    ctx->pc = 0x31cfa8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 64), GPR_U32(ctx, 0));
    // 0x31cfac: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x31CFACu;
    {
        const bool branch_taken_0x31cfac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31CFB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31CFACu;
        // 0x31cfb0: 0xac400044  sw          $zero, 0x44($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 68), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31cfac) {
            ctx->pc = 0x31D00Cu;
            goto label_31d00c;
        }
    }
    ctx->pc = 0x31CFB4u;
label_31cfb4:
    // 0x31cfb4: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x31cfb4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x31cfb8: 0xd41821  addu        $v1, $a2, $s4
    ctx->pc = 0x31cfb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 20)));
    // 0x31cfbc: 0xc4610040  lwc1        $f1, 0x40($v1)
    ctx->pc = 0x31cfbcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x31cfc0: 0x24650040  addiu       $a1, $v1, 0x40
    ctx->pc = 0x31cfc0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 64));
    // 0x31cfc4: 0xc4600044  lwc1        $f0, 0x44($v1)
    ctx->pc = 0x31cfc4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x31cfc8: 0xe4610048  swc1        $f1, 0x48($v1)
    ctx->pc = 0x31cfc8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 72), bits); }
    // 0x31cfcc: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x31CFCCu;
    {
        const bool branch_taken_0x31cfcc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x31CFD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31CFCCu;
        // 0x31cfd0: 0xe460004c  swc1        $f0, 0x4C($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 76), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x31cfcc) {
            ctx->pc = 0x31D000u;
            goto label_31d000;
        }
    }
    ctx->pc = 0x31CFD4u;
    // 0x31cfd4: 0x8c620044  lw          $v0, 0x44($v1)
    ctx->pc = 0x31cfd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
    // 0x31cfd8: 0x111840  sll         $v1, $s1, 1
    ctx->pc = 0x31cfd8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
    // 0x31cfdc: 0x712021  addu        $a0, $v1, $s1
    ctx->pc = 0x31cfdcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x31cfe0: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x31cfe0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x31cfe4: 0x420c0  sll         $a0, $a0, 3
    ctx->pc = 0x31cfe4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x31cfe8: 0x942021  addu        $a0, $a0, $s4
    ctx->pc = 0x31cfe8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 20)));
    // 0x31cfec: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x31cfecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x31cff0: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x31cff0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x31cff4: 0x8c83000c  lw          $v1, 0xC($a0)
    ctx->pc = 0x31cff4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x31cff8: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x31cff8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x31cffc: 0xac82000c  sw          $v0, 0xC($a0)
    ctx->pc = 0x31cffcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 2));
label_31d000:
    // 0x31d000: 0xacb20000  sw          $s2, 0x0($a1)
    ctx->pc = 0x31d000u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 18));
    // 0x31d004: 0xd41021  addu        $v0, $a2, $s4
    ctx->pc = 0x31d004u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 20)));
    // 0x31d008: 0xac400044  sw          $zero, 0x44($v0)
    ctx->pc = 0x31d008u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 68), GPR_U32(ctx, 0));
label_31d00c:
    // 0x31d00c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x31d00cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_31d010:
    // 0x31d010: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x31D010u;
    {
        const bool branch_taken_0x31d010 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31D014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D010u;
        // 0x31d014: 0xdfbf0050  ld          $ra, 0x50($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31d010) {
            ctx->pc = 0x31D050u;
            goto label_31d050;
        }
    }
    ctx->pc = 0x31D018u;
label_31d018:
    // 0x31d018: 0xc0c9344  jal         func_324D10
    ctx->pc = 0x31D018u;
    SET_GPR_U32(ctx, 31, 0x31D020u);
    ctx->pc = 0x324D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324D10u, 0x31D018u, 0x31D020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31D020u;
label_31d020:
    // 0x31d020: 0x1440ffb3  bnez        $v0, . + 4 + (-0x4D << 2)
    ctx->pc = 0x31D020u;
    {
        const bool branch_taken_0x31d020 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x31d020) {
            ctx->pc = 0x31CEF0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_31cef0;
        }
    }
    ctx->pc = 0x31D028u;
    // 0x31d028: 0x1000ffb2  b           . + 4 + (-0x4E << 2)
    ctx->pc = 0x31D028u;
    {
        const bool branch_taken_0x31d028 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31D02Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D028u;
        // 0x31d02c: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31d028) {
            ctx->pc = 0x31CEF4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_31cef4;
        }
    }
    ctx->pc = 0x31D030u;
label_31d030:
    // 0x31d030: 0x111100  sll         $v0, $s1, 4
    ctx->pc = 0x31d030u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 4));
    // 0x31d034: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x31d034u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x31d038: 0x8c420040  lw          $v0, 0x40($v0)
    ctx->pc = 0x31d038u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 64)));
    // 0x31d03c: 0x5242ffae  beql        $s2, $v0, . + 4 + (-0x52 << 2)
    ctx->pc = 0x31D03Cu;
    {
        const bool branch_taken_0x31d03c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        if (branch_taken_0x31d03c) {
            ctx->pc = 0x31D040u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31D03Cu;
            // 0x31d040: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31CEF8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_31cef8;
        }
    }
    ctx->pc = 0x31D044u;
    // 0x31d044: 0x1000ffac  b           . + 4 + (-0x54 << 2)
    ctx->pc = 0x31D044u;
    {
        const bool branch_taken_0x31d044 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31D048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D044u;
        // 0x31d048: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31d044) {
            ctx->pc = 0x31CEF8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_31cef8;
        }
    }
    ctx->pc = 0x31D04Cu;
label_31d04c:
    // 0x31d04c: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x31d04cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_31d050:
    // 0x31d050: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x31d050u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x31d054: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x31d054u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x31d058: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x31d058u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x31d05c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x31d05cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x31d060: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x31d060u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x31d064: 0x3e00008  jr          $ra
    ctx->pc = 0x31D064u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x31D068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D064u;
        // 0x31d068: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31D064u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x31D06Cu;
    // 0x31d06c: 0x0  nop
    ctx->pc = 0x31d06cu;
    // NOP
    ctx->pc = 0x31d070u;
}
