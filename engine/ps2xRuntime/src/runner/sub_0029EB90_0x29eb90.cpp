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

// Function: sub_0029EB90
// Address: 0x29eb90 - 0x29eca0
void sub_0029EB90_0x29eb90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0029EB90_0x29eb90");
#endif

    switch (ctx->pc) {
        case 0x29ebf0u: goto label_29ebf0;
        case 0x29ec04u: goto label_29ec04;
        case 0x29ec14u: goto label_29ec14;
        case 0x29ec40u: goto label_29ec40;
        case 0x29ec5cu: goto label_29ec5c;
        case 0x29ec6cu: goto label_29ec6c;
        case 0x29ec7cu: goto label_29ec7c;
        default: break;
    }

    ctx->pc = 0x29eb90u;

    // 0x29eb90: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x29eb90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x29eb94: 0x3c03453b  lui         $v1, 0x453B
    ctx->pc = 0x29eb94u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17723 << 16));
    // 0x29eb98: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x29eb98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x29eb9c: 0x3c04442f  lui         $a0, 0x442F
    ctx->pc = 0x29eb9cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17455 << 16));
    // 0x29eba0: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29eba0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29eba4: 0x34638000  ori         $v1, $v1, 0x8000
    ctx->pc = 0x29eba4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)32768);
    // 0x29eba8: 0xac442088  sw          $a0, 0x2088($v0)
    ctx->pc = 0x29eba8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x5C2088u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C2088u, _value); } while (0);
    // 0x29ebac: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x29ebacu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x29ebb0: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29ebb0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29ebb4: 0xac432084  sw          $v1, 0x2084($v0)
    ctx->pc = 0x29ebb4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x5C2084u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C2084u, _value); } while (0);
    // 0x29ebb8: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x29ebb8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x29ebbc: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29ebbcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29ebc0: 0xc4401720  lwc1        $f0, 0x1720($v0)
    ctx->pc = 0x29ebc0u;
    { uint32_t bits = FAST_READ32(0x5C1720u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x29ebc4: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29ebc4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x29ebc8: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x29ebc8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29ebcc: 0x45000011  bc1f        . + 4 + (0x11 << 2)
    ctx->pc = 0x29EBCCu;
    {
        const bool branch_taken_0x29ebcc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x29EBD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29EBCCu;
        // 0x29ebd0: 0xac602080  sw          $zero, 0x2080($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 8320), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29ebcc) {
            ctx->pc = 0x29EC14u;
            goto label_29ec14;
        }
    }
    ctx->pc = 0x29EBD4u;
    // 0x29ebd4: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29ebd4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29ebd8: 0x90421f20  lbu         $v0, 0x1F20($v0)
    ctx->pc = 0x29ebd8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5C1F20u));
    // 0x29ebdc: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x29ebdcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x29ebe0: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x29EBE0u;
    {
        const bool branch_taken_0x29ebe0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x29ebe0) {
            ctx->pc = 0x29EC14u;
            goto label_29ec14;
        }
    }
    ctx->pc = 0x29EBE8u;
    // 0x29ebe8: 0xc0a7554  jal         func_29D550
    ctx->pc = 0x29EBE8u;
    SET_GPR_U32(ctx, 31, 0x29EBF0u);
    ctx->pc = 0x29D550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29D550u, 0x29EBE8u, 0x29EBF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29EBF0u;
label_29ebf0:
    // 0x29ebf0: 0x3c023e4c  lui         $v0, 0x3E4C
    ctx->pc = 0x29ebf0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15948 << 16));
    // 0x29ebf4: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x29ebf4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x29ebf8: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x29ebf8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x29ebfc: 0xc0a75e4  jal         func_29D790
    ctx->pc = 0x29EBFCu;
    SET_GPR_U32(ctx, 31, 0x29EC04u);
    ctx->pc = 0x29D790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29D790u, 0x29EBFCu, 0x29EC04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29EC04u;
label_29ec04:
    // 0x29ec04: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x29ec04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x29ec08: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29ec08u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x29ec0c: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x29EC0Cu;
    {
        const bool branch_taken_0x29ec0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29EC10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29EC0Cu;
        // 0x29ec10: 0xac642074  sw          $a0, 0x2074($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 8308), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29ec0c) {
            ctx->pc = 0x29EC88u;
            goto label_29ec88;
        }
    }
    ctx->pc = 0x29EC14u;
label_29ec14:
    // 0x29ec14: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29ec14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29ec18: 0x3c0346ea  lui         $v1, 0x46EA
    ctx->pc = 0x29ec18u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)18154 << 16));
    // 0x29ec1c: 0xc4402084  lwc1        $f0, 0x2084($v0)
    ctx->pc = 0x29ec1cu;
    { uint32_t bits = FAST_READ32(0x5C2084u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x29ec20: 0x34626000  ori         $v0, $v1, 0x6000
    ctx->pc = 0x29ec20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)24576);
    // 0x29ec24: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x29ec24u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x29ec28: 0x0  nop
    ctx->pc = 0x29ec28u;
    // NOP
    // 0x29ec2c: 0x460c0036  c.le.s      $f0, $f12
    ctx->pc = 0x29ec2cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29ec30: 0x45030003  bc1tl       . + 4 + (0x3 << 2)
    ctx->pc = 0x29EC30u;
    {
        const bool branch_taken_0x29ec30 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x29ec30) {
            ctx->pc = 0x29EC34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x29EC30u;
            // 0x29ec34: 0x3c024348  lui         $v0, 0x4348 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17224 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x29EC40u;
            goto label_29ec40;
        }
    }
    ctx->pc = 0x29EC38u;
    // 0x29ec38: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x29EC38u;
    {
        const bool branch_taken_0x29ec38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29EC3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29EC38u;
        // 0x29ec3c: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29ec38) {
            ctx->pc = 0x29EC60u;
            goto label_29ec60;
        }
    }
    ctx->pc = 0x29EC40u;
label_29ec40:
    // 0x29ec40: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x29ec40u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x29ec44: 0x0  nop
    ctx->pc = 0x29ec44u;
    // NOP
    // 0x29ec48: 0x460c0034  c.lt.s      $f0, $f12
    ctx->pc = 0x29ec48u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29ec4c: 0x45020003  bc1fl       . + 4 + (0x3 << 2)
    ctx->pc = 0x29EC4Cu;
    {
        const bool branch_taken_0x29ec4c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x29ec4c) {
            ctx->pc = 0x29EC50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x29EC4Cu;
            // 0x29ec50: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
            ctx->f[12] = FPU_MOV_S(ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x29EC5Cu;
            goto label_29ec5c;
        }
    }
    ctx->pc = 0x29EC54u;
    // 0x29ec54: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x29EC54u;
    {
        const bool branch_taken_0x29ec54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x29ec54) {
            ctx->pc = 0x29EC5Cu;
            goto label_29ec5c;
        }
    }
    ctx->pc = 0x29EC5Cu;
label_29ec5c:
    // 0x29ec5c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x29ec5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_29ec60:
    // 0x29ec60: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29ec60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29ec64: 0xc0a7554  jal         func_29D550
    ctx->pc = 0x29EC64u;
    SET_GPR_U32(ctx, 31, 0x29EC6Cu);
    ctx->pc = 0x29EC68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29EC64u;
    // 0x29ec68: 0xac432074  sw          $v1, 0x2074($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 8308), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x29D550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29D550u, 0x29EC64u, 0x29EC6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29EC6Cu;
label_29ec6c:
    // 0x29ec6c: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x29ec6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x29ec70: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x29ec70u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x29ec74: 0xc0a75e4  jal         func_29D790
    ctx->pc = 0x29EC74u;
    SET_GPR_U32(ctx, 31, 0x29EC7Cu);
    ctx->pc = 0x29D790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29D790u, 0x29EC74u, 0x29EC7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29EC7Cu;
label_29ec7c:
    // 0x29ec7c: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x29ec7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x29ec80: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29ec80u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x29ec84: 0xac642074  sw          $a0, 0x2074($v1)
    ctx->pc = 0x29ec84u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x5C2074u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C2074u, _value); } while (0);
label_29ec88:
    // 0x29ec88: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x29ec88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x29ec8c: 0x3e00008  jr          $ra
    ctx->pc = 0x29EC8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x29EC90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29EC8Cu;
        // 0x29ec90: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x29EC8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x29EC94u;
    // 0x29ec94: 0x0  nop
    ctx->pc = 0x29ec94u;
    // NOP
    // 0x29ec98: 0x0  nop
    ctx->pc = 0x29ec98u;
    // NOP
    // 0x29ec9c: 0x0  nop
    ctx->pc = 0x29ec9cu;
    // NOP
    ctx->pc = 0x29eca0u;
}
