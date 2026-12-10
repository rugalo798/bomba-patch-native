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

// Function: sub_00289E60
// Address: 0x289e60 - 0x289fd0
void sub_00289E60_0x289e60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00289E60_0x289e60");
#endif

    switch (ctx->pc) {
        case 0x289ea8u: goto label_289ea8;
        case 0x289ee8u: goto label_289ee8;
        case 0x289f0cu: goto label_289f0c;
        case 0x289f1cu: goto label_289f1c;
        case 0x289f4cu: goto label_289f4c;
        case 0x289f80u: goto label_289f80;
        case 0x289fa0u: goto label_289fa0;
        default: break;
    }

    ctx->pc = 0x289e60u;

    // 0x289e60: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x289e60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x289e64: 0x3c040058  lui         $a0, 0x58
    ctx->pc = 0x289e64u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)88 << 16));
    // 0x289e68: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x289e68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x289e6c: 0x24841eb0  addiu       $a0, $a0, 0x1EB0
    ctx->pc = 0x289e6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 7856));
    // 0x289e70: 0xc4820004  lwc1        $f2, 0x4($a0)
    ctx->pc = 0x289e70u;
    { uint32_t bits = FAST_READ32(0x581EB4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x289e74: 0x3c03c47a  lui         $v1, 0xC47A
    ctx->pc = 0x289e74u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)50298 << 16));
    // 0x289e78: 0xc4800000  lwc1        $f0, 0x0($a0)
    ctx->pc = 0x289e78u;
    { uint32_t bits = FAST_READ32(0x581EB0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x289e7c: 0x3c02447a  lui         $v0, 0x447A
    ctx->pc = 0x289e7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17530 << 16));
    // 0x289e80: 0x44831800  mtc1        $v1, $f3
    ctx->pc = 0x289e80u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x289e84: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x289e84u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x289e88: 0x46021882  mul.s       $f2, $f3, $f2
    ctx->pc = 0x289e88u;
    ctx->f[2] = FPU_MUL_S(ctx->f[3], ctx->f[2]);
    // 0x289e8c: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x289e8cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x289e90: 0x46001064  .word       0x46001064                   # cvt.w.s     $f1, $f2 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x289e90u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[2]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x289e94: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x289e94u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x289e98: 0x44040800  mfc1        $a0, $f1
    ctx->pc = 0x289e98u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x289e9c: 0x44050000  mfc1        $a1, $f0
    ctx->pc = 0x289e9cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x289ea0: 0xc070ef0  jal         func_1C3BC0
    ctx->pc = 0x289EA0u;
    SET_GPR_U32(ctx, 31, 0x289EA8u);
    ctx->pc = 0x1C3BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3BC0u, 0x289EA0u, 0x289EA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x289EA8u;
label_289ea8:
    // 0x289ea8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x289ea8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x289eac: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x289eacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x289eb0: 0x3e00008  jr          $ra
    ctx->pc = 0x289EB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x289EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x289EB0u;
        // 0x289eb4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x289EB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x289EB8u;
    // 0x289eb8: 0x0  nop
    ctx->pc = 0x289eb8u;
    // NOP
    // 0x289ebc: 0x0  nop
    ctx->pc = 0x289ebcu;
    // NOP
    // 0x289ec0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x289ec0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x289ec4: 0x3c023f96  lui         $v0, 0x3F96
    ctx->pc = 0x289ec4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16278 << 16));
    // 0x289ec8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x289ec8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x289ecc: 0x3442cbe4  ori         $v0, $v0, 0xCBE4
    ctx->pc = 0x289eccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52196);
    // 0x289ed0: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x289ed0u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x289ed4: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x289ed4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x289ed8: 0xc4940004  lwc1        $f20, 0x4($a0)
    ctx->pc = 0x289ed8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x289edc: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x289edcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x289ee0: 0xc047466  jal         func_11D198
    ctx->pc = 0x289EE0u;
    SET_GPR_U32(ctx, 31, 0x289EE8u);
    ctx->pc = 0x289EE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x289EE0u;
    // 0x289ee4: 0xc4950000  lwc1        $f21, 0x0($a0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D198u, 0x289EE0u, 0x289EE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x289EE8u;
label_289ee8:
    // 0x289ee8: 0x46000047  neg.s       $f1, $f0
    ctx->pc = 0x289ee8u;
    ctx->f[1] = FPU_NEG_S(ctx->f[0]);
    // 0x289eec: 0x4601a034  c.lt.s      $f20, $f1
    ctx->pc = 0x289eecu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x289ef0: 0x4503002c  bc1tl       . + 4 + (0x2C << 2)
    ctx->pc = 0x289EF0u;
    {
        const bool branch_taken_0x289ef0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x289ef0) {
            ctx->pc = 0x289EF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x289EF0u;
            // 0x289ef4: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x289FA4u;
            goto label_289fa4;
        }
    }
    ctx->pc = 0x289EF8u;
    // 0x289ef8: 0x4600a036  c.le.s      $f20, $f0
    ctx->pc = 0x289ef8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x289efc: 0x45030003  bc1tl       . + 4 + (0x3 << 2)
    ctx->pc = 0x289EFCu;
    {
        const bool branch_taken_0x289efc = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x289efc) {
            ctx->pc = 0x289F00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x289EFCu;
            // 0x289f00: 0x3c023ffb  lui         $v0, 0x3FFB (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16379 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x289F0Cu;
            goto label_289f0c;
        }
    }
    ctx->pc = 0x289F04u;
    // 0x289f04: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x289F04u;
    {
        const bool branch_taken_0x289f04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x289F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x289F04u;
        // 0x289f08: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x289f04) {
            ctx->pc = 0x289FA4u;
            goto label_289fa4;
        }
    }
    ctx->pc = 0x289F0Cu;
label_289f0c:
    // 0x289f0c: 0x344253d2  ori         $v0, $v0, 0x53D2
    ctx->pc = 0x289f0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21458);
    // 0x289f10: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x289f10u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x289f14: 0xc047466  jal         func_11D198
    ctx->pc = 0x289F14u;
    SET_GPR_U32(ctx, 31, 0x289F1Cu);
    ctx->pc = 0x11D198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D198u, 0x289F14u, 0x289F1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x289F1Cu;
label_289f1c:
    // 0x289f1c: 0x4600a836  c.le.s      $f21, $f0
    ctx->pc = 0x289f1cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x289f20: 0x45020020  bc1fl       . + 4 + (0x20 << 2)
    ctx->pc = 0x289F20u;
    {
        const bool branch_taken_0x289f20 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x289f20) {
            ctx->pc = 0x289F24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x289F20u;
            // 0x289f24: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x289FA4u;
            goto label_289fa4;
        }
    }
    ctx->pc = 0x289F28u;
    // 0x289f28: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x289f28u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x289f2c: 0x4600a834  c.lt.s      $f21, $f0
    ctx->pc = 0x289f2cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x289f30: 0x4503001c  bc1tl       . + 4 + (0x1C << 2)
    ctx->pc = 0x289F30u;
    {
        const bool branch_taken_0x289f30 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x289f30) {
            ctx->pc = 0x289F34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x289F30u;
            // 0x289f34: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
            ctx->in_delay_slot = false;
            ctx->pc = 0x289FA4u;
            goto label_289fa4;
        }
    }
    ctx->pc = 0x289F38u;
    // 0x289f38: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x289f38u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x289f3c: 0x0  nop
    ctx->pc = 0x289f3cu;
    // NOP
    // 0x289f40: 0x4600a036  c.le.s      $f20, $f0
    ctx->pc = 0x289f40u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x289f44: 0x4500000e  bc1f        . + 4 + (0xE << 2)
    ctx->pc = 0x289F44u;
    {
        const bool branch_taken_0x289f44 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x289f44) {
            ctx->pc = 0x289F80u;
            goto label_289f80;
        }
    }
    ctx->pc = 0x289F4Cu;
label_289f4c:
    // 0x289f4c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x289f4cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x289f50: 0x0  nop
    ctx->pc = 0x289f50u;
    // NOP
    // 0x289f54: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x289f54u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x289f58: 0x45000011  bc1f        . + 4 + (0x11 << 2)
    ctx->pc = 0x289F58u;
    {
        const bool branch_taken_0x289f58 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x289f58) {
            ctx->pc = 0x289FA0u;
            goto label_289fa0;
        }
    }
    ctx->pc = 0x289F60u;
    // 0x289f60: 0x4600a836  c.le.s      $f21, $f0
    ctx->pc = 0x289f60u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x289f64: 0x4502000f  bc1fl       . + 4 + (0xF << 2)
    ctx->pc = 0x289F64u;
    {
        const bool branch_taken_0x289f64 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x289f64) {
            ctx->pc = 0x289F68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x289F64u;
            // 0x289f68: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x289FA4u;
            goto label_289fa4;
        }
    }
    ctx->pc = 0x289F6Cu;
    // 0x289f6c: 0x4600a834  c.lt.s      $f21, $f0
    ctx->pc = 0x289f6cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x289f70: 0x4500000b  bc1f        . + 4 + (0xB << 2)
    ctx->pc = 0x289F70u;
    {
        const bool branch_taken_0x289f70 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x289f70) {
            ctx->pc = 0x289FA0u;
            goto label_289fa0;
        }
    }
    ctx->pc = 0x289F78u;
    // 0x289f78: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x289F78u;
    {
        const bool branch_taken_0x289f78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x289F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x289F78u;
        // 0x289f7c: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x289f78) {
            ctx->pc = 0x289FA4u;
            goto label_289fa4;
        }
    }
    ctx->pc = 0x289F80u;
label_289f80:
    // 0x289f80: 0x4600a836  c.le.s      $f21, $f0
    ctx->pc = 0x289f80u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x289f84: 0x45020007  bc1fl       . + 4 + (0x7 << 2)
    ctx->pc = 0x289F84u;
    {
        const bool branch_taken_0x289f84 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x289f84) {
            ctx->pc = 0x289F88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x289F84u;
            // 0x289f88: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x289FA4u;
            goto label_289fa4;
        }
    }
    ctx->pc = 0x289F8Cu;
    // 0x289f8c: 0x4600a834  c.lt.s      $f21, $f0
    ctx->pc = 0x289f8cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x289f90: 0x4500ffee  bc1f        . + 4 + (-0x12 << 2)
    ctx->pc = 0x289F90u;
    {
        const bool branch_taken_0x289f90 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x289f90) {
            ctx->pc = 0x289F4Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_289f4c;
        }
    }
    ctx->pc = 0x289F98u;
    // 0x289f98: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x289F98u;
    {
        const bool branch_taken_0x289f98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x289F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x289F98u;
        // 0x289f9c: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x289f98) {
            ctx->pc = 0x289FA4u;
            goto label_289fa4;
        }
    }
    ctx->pc = 0x289FA0u;
label_289fa0:
    // 0x289fa0: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x289fa0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_289fa4:
    // 0x289fa4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x289fa4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x289fa8: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x289fa8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x289fac: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x289facu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x289fb0: 0x3e00008  jr          $ra
    ctx->pc = 0x289FB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x289FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x289FB0u;
        // 0x289fb4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x289FB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x289FB8u;
    // 0x289fb8: 0x0  nop
    ctx->pc = 0x289fb8u;
    // NOP
    // 0x289fbc: 0x0  nop
    ctx->pc = 0x289fbcu;
    // NOP
    // 0x289fc0: 0x3c020058  lui         $v0, 0x58
    ctx->pc = 0x289fc0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)88 << 16));
    // 0x289fc4: 0x3e00008  jr          $ra
    ctx->pc = 0x289FC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x289FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x289FC4u;
        // 0x289fc8: 0x24421eb0  addiu       $v0, $v0, 0x1EB0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7856));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x289FC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x289FCCu;
    // 0x289fcc: 0x0  nop
    ctx->pc = 0x289fccu;
    // NOP
    ctx->pc = 0x289fd0u;
}
