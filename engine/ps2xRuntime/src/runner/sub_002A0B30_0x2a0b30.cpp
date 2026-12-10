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

// Function: sub_002A0B30
// Address: 0x2a0b30 - 0x2a0c40
void sub_002A0B30_0x2a0b30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002A0B30_0x2a0b30");
#endif

    switch (ctx->pc) {
        case 0x2a0b40u: goto label_2a0b40;
        case 0x2a0b7cu: goto label_2a0b7c;
        case 0x2a0bb8u: goto label_2a0bb8;
        case 0x2a0bf4u: goto label_2a0bf4;
        case 0x2a0c18u: goto label_2a0c18;
        case 0x2a0c2cu: goto label_2a0c2c;
        default: break;
    }

    ctx->pc = 0x2a0b30u;

    // 0x2a0b30: 0xac800048  sw          $zero, 0x48($a0)
    ctx->pc = 0x2a0b30u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 72), GPR_U32(ctx, 0));
    // 0x2a0b34: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2a0b34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0b38: 0x806fbc0  j           func_1BEF00
    ctx->pc = 0x2A0B38u;
    ctx->pc = 0x2A0B3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A0B38u;
    // 0x2a0b3c: 0x24060048  addiu       $a2, $zero, 0x48 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    sub_001BEF00_0x1bef00(rdram, ctx, runtime); return;
    ctx->pc = 0x2A0B40u;
label_2a0b40:
    // 0x2a0b40: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2a0b40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2a0b44: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2a0b44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2a0b48: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2a0b48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2a0b4c: 0x24060048  addiu       $a2, $zero, 0x48
    ctx->pc = 0x2a0b4cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    // 0x2a0b50: 0xa0401f20  sb          $zero, 0x1F20($v0)
    ctx->pc = 0x2a0b50u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C1F20u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5C1F20u, _value); } while (0);
    // 0x2a0b54: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2a0b54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2a0b58: 0xa0441f21  sb          $a0, 0x1F21($v0)
    ctx->pc = 0x2a0b58u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x5C1F21u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5C1F21u, _value); } while (0);
    // 0x2a0b5c: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2a0b5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2a0b60: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x2a0b60u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x2a0b64: 0xa0451f22  sb          $a1, 0x1F22($v0)
    ctx->pc = 0x2a0b64u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x5C1F22u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5C1F22u, _value); } while (0);
    // 0x2a0b68: 0x24841f24  addiu       $a0, $a0, 0x1F24
    ctx->pc = 0x2a0b68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 7972));
    // 0x2a0b6c: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2a0b6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2a0b70: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2a0b70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0b74: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x2A0B74u;
    SET_GPR_U32(ctx, 31, 0x2A0B7Cu);
    ctx->pc = 0x2A0B78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A0B74u;
    // 0x2a0b78: 0xac401f6c  sw          $zero, 0x1F6C($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 8044), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x2A0B74u, 0x2A0B7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A0B7Cu;
label_2a0b7c:
    // 0x2a0b7c: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2a0b7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2a0b80: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2a0b80u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2a0b84: 0xac402028  sw          $zero, 0x2028($v0)
    ctx->pc = 0x2a0b84u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C2028u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C2028u, _value); } while (0);
    // 0x2a0b88: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2a0b88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2a0b8c: 0xac60202c  sw          $zero, 0x202C($v1)
    ctx->pc = 0x2a0b8cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C202Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C202Cu, _value); } while (0);
    // 0x2a0b90: 0xac402074  sw          $zero, 0x2074($v0)
    ctx->pc = 0x2a0b90u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C2074u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C2074u, _value); } while (0);
    // 0x2a0b94: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2a0b94u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2a0b98: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2a0b98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2a0b9c: 0xac602078  sw          $zero, 0x2078($v1)
    ctx->pc = 0x2a0b9cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C2078u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C2078u, _value); } while (0);
    // 0x2a0ba0: 0xac40207c  sw          $zero, 0x207C($v0)
    ctx->pc = 0x2a0ba0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C207Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C207Cu, _value); } while (0);
    // 0x2a0ba4: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2a0ba4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2a0ba8: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2a0ba8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2a0bac: 0xac602090  sw          $zero, 0x2090($v1)
    ctx->pc = 0x2a0bacu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C2090u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C2090u, _value); } while (0);
    // 0x2a0bb0: 0xc0a7814  jal         func_29E050
    ctx->pc = 0x2A0BB0u;
    SET_GPR_U32(ctx, 31, 0x2A0BB8u);
    ctx->pc = 0x2A0BB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A0BB0u;
    // 0x2a0bb4: 0xac40208c  sw          $zero, 0x208C($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 8332), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x29E050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29E050u, 0x2A0BB0u, 0x2A0BB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A0BB8u;
label_2a0bb8:
    // 0x2a0bb8: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x2a0bb8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2a0bbc: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x2a0bbcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x2a0bc0: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x2a0bc0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2a0bc4: 0x3c033e4c  lui         $v1, 0x3E4C
    ctx->pc = 0x2a0bc4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15948 << 16));
    // 0x2a0bc8: 0x46001001  sub.s       $f0, $f2, $f0
    ctx->pc = 0x2a0bc8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x2a0bcc: 0x3463cccd  ori         $v1, $v1, 0xCCCD
    ctx->pc = 0x2a0bccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)52429);
    // 0x2a0bd0: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2a0bd0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2a0bd4: 0x46010043  div.s       $f1, $f0, $f1
    ctx->pc = 0x2a0bd4u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x2a0bd8: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x2a0bd8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2a0bdc: 0x0  nop
    ctx->pc = 0x2a0bdcu;
    // NOP
    // 0x2a0be0: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x2a0be0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2a0be4: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x2A0BE4u;
    {
        const bool branch_taken_0x2a0be4 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x2A0BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A0BE4u;
        // 0x2a0be8: 0xe4412090  swc1        $f1, 0x2090($v0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 8336), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a0be4) {
            ctx->pc = 0x2A0BF4u;
            goto label_2a0bf4;
        }
    }
    ctx->pc = 0x2A0BECu;
    // 0x2a0bec: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x2A0BECu;
    {
        const bool branch_taken_0x2a0bec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a0bec) {
            ctx->pc = 0x2A0C18u;
            goto label_2a0c18;
        }
    }
    ctx->pc = 0x2A0BF4u;
label_2a0bf4:
    // 0x2a0bf4: 0x3c02be4c  lui         $v0, 0xBE4C
    ctx->pc = 0x2a0bf4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48716 << 16));
    // 0x2a0bf8: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x2a0bf8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x2a0bfc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2a0bfcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2a0c00: 0x0  nop
    ctx->pc = 0x2a0c00u;
    // NOP
    // 0x2a0c04: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x2a0c04u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2a0c08: 0x45020003  bc1fl       . + 4 + (0x3 << 2)
    ctx->pc = 0x2A0C08u;
    {
        const bool branch_taken_0x2a0c08 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2a0c08) {
            ctx->pc = 0x2A0C0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A0C08u;
            // 0x2a0c0c: 0x46000806  mov.s       $f0, $f1 (Delay Slot)
            ctx->f[0] = FPU_MOV_S(ctx->f[1]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A0C18u;
            goto label_2a0c18;
        }
    }
    ctx->pc = 0x2A0C10u;
    // 0x2a0c10: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x2A0C10u;
    {
        const bool branch_taken_0x2a0c10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a0c10) {
            ctx->pc = 0x2A0C18u;
            goto label_2a0c18;
        }
    }
    ctx->pc = 0x2A0C18u;
label_2a0c18:
    // 0x2a0c18: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2a0c18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2a0c1c: 0x3c04002a  lui         $a0, 0x2A
    ctx->pc = 0x2a0c1cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)42 << 16));
    // 0x2a0c20: 0x2484e790  addiu       $a0, $a0, -0x1870
    ctx->pc = 0x2a0c20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294961040));
    // 0x2a0c24: 0xc0a74f0  jal         func_29D3C0
    ctx->pc = 0x2A0C24u;
    SET_GPR_U32(ctx, 31, 0x2A0C2Cu);
    ctx->pc = 0x2A0C28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A0C24u;
    // 0x2a0c28: 0xe4402090  swc1        $f0, 0x2090($v0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 8336), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x29D3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29D3C0u, 0x2A0C24u, 0x2A0C2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A0C2Cu;
label_2a0c2c:
    // 0x2a0c2c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2a0c2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2a0c30: 0x3e00008  jr          $ra
    ctx->pc = 0x2A0C30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A0C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A0C30u;
        // 0x2a0c34: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A0C30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A0C38u;
    // 0x2a0c38: 0x0  nop
    ctx->pc = 0x2a0c38u;
    // NOP
    // 0x2a0c3c: 0x0  nop
    ctx->pc = 0x2a0c3cu;
    // NOP
    ctx->pc = 0x2a0c40u;
}
