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

// Function: sub_002A0F20
// Address: 0x2a0f20 - 0x2a10b0
void sub_002A0F20_0x2a0f20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002A0F20_0x2a0f20");
#endif

    switch (ctx->pc) {
        case 0x2a0f58u: goto label_2a0f58;
        case 0x2a0f78u: goto label_2a0f78;
        case 0x2a0fd0u: goto label_2a0fd0;
        case 0x2a0fecu: goto label_2a0fec;
        case 0x2a0ff8u: goto label_2a0ff8;
        case 0x2a1004u: goto label_2a1004;
        case 0x2a103cu: goto label_2a103c;
        case 0x2a107cu: goto label_2a107c;
        case 0x2a1088u: goto label_2a1088;
        default: break;
    }

    ctx->pc = 0x2a0f20u;

    // 0x2a0f20: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x2a0f20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x2a0f24: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x2a0f24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x2a0f28: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x2a0f28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x2a0f2c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2a0f2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2a0f30: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x2a0f30u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0f34: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2a0f34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2a0f38: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x2a0f38u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0f3c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2a0f3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2a0f40: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x2a0f40u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0f44: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2a0f44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2a0f48: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x2a0f48u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0f4c: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x2a0f4cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0f50: 0xc0a85c8  jal         func_2A1720
    ctx->pc = 0x2A0F50u;
    SET_GPR_U32(ctx, 31, 0x2A0F58u);
    ctx->pc = 0x2A0F54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A0F50u;
    // 0x2a0f54: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A1720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A1720u, 0x2A0F50u, 0x2A0F58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A0F58u;
label_2a0f58:
    // 0x2a0f58: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x2a0f58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2a0f5c: 0x12840026  beq         $s4, $a0, . + 4 + (0x26 << 2)
    ctx->pc = 0x2A0F5Cu;
    {
        const bool branch_taken_0x2a0f5c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 4));
        if (branch_taken_0x2a0f5c) {
            ctx->pc = 0x2A0FF8u;
            goto label_2a0ff8;
        }
    }
    ctx->pc = 0x2A0F64u;
    // 0x2a0f64: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2a0f64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2a0f68: 0x12830003  beq         $s4, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2A0F68u;
    {
        const bool branch_taken_0x2a0f68 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 3));
        if (branch_taken_0x2a0f68) {
            ctx->pc = 0x2A0F78u;
            goto label_2a0f78;
        }
    }
    ctx->pc = 0x2A0F70u;
    // 0x2a0f70: 0x10000040  b           . + 4 + (0x40 << 2)
    ctx->pc = 0x2A0F70u;
    {
        const bool branch_taken_0x2a0f70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a0f70) {
            ctx->pc = 0x2A1074u;
            goto label_2a1074;
        }
    }
    ctx->pc = 0x2A0F78u;
label_2a0f78:
    // 0x2a0f78: 0xae600000  sw          $zero, 0x0($s3)
    ctx->pc = 0x2a0f78u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
    // 0x2a0f7c: 0x3c0344fa  lui         $v1, 0x44FA
    ctx->pc = 0x2a0f7cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17658 << 16));
    // 0x2a0f80: 0xae400000  sw          $zero, 0x0($s2)
    ctx->pc = 0x2a0f80u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
    // 0x2a0f84: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x2a0f84u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2a0f88: 0xc6010004  lwc1        $f1, 0x4($s0)
    ctx->pc = 0x2a0f88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2a0f8c: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x2a0f8cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2a0f90: 0x4500003d  bc1f        . + 4 + (0x3D << 2)
    ctx->pc = 0x2A0F90u;
    {
        const bool branch_taken_0x2a0f90 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2a0f90) {
            ctx->pc = 0x2A1088u;
            goto label_2a1088;
        }
    }
    ctx->pc = 0x2A0F98u;
    // 0x2a0f98: 0x3c03447a  lui         $v1, 0x447A
    ctx->pc = 0x2a0f98u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17530 << 16));
    // 0x2a0f9c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x2a0f9cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2a0fa0: 0x0  nop
    ctx->pc = 0x2a0fa0u;
    // NOP
    // 0x2a0fa4: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x2a0fa4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2a0fa8: 0x45000034  bc1f        . + 4 + (0x34 << 2)
    ctx->pc = 0x2A0FA8u;
    {
        const bool branch_taken_0x2a0fa8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2a0fa8) {
            ctx->pc = 0x2A107Cu;
            goto label_2a107c;
        }
    }
    ctx->pc = 0x2A0FB0u;
    // 0x2a0fb0: 0x3c034448  lui         $v1, 0x4448
    ctx->pc = 0x2a0fb0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17480 << 16));
    // 0x2a0fb4: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x2a0fb4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2a0fb8: 0x0  nop
    ctx->pc = 0x2a0fb8u;
    // NOP
    // 0x2a0fbc: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x2a0fbcu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2a0fc0: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x2A0FC0u;
    {
        const bool branch_taken_0x2a0fc0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2a0fc0) {
            ctx->pc = 0x2A0FD0u;
            goto label_2a0fd0;
        }
    }
    ctx->pc = 0x2A0FC8u;
    // 0x2a0fc8: 0x24030320  addiu       $v1, $zero, 0x320
    ctx->pc = 0x2a0fc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 800));
    // 0x2a0fcc: 0xae430000  sw          $v1, 0x0($s2)
    ctx->pc = 0x2a0fccu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
label_2a0fd0:
    // 0x2a0fd0: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x2a0fd0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x2a0fd4: 0x1060002c  beqz        $v1, . + 4 + (0x2C << 2)
    ctx->pc = 0x2A0FD4u;
    {
        const bool branch_taken_0x2a0fd4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a0fd4) {
            ctx->pc = 0x2A1088u;
            goto label_2a1088;
        }
    }
    ctx->pc = 0x2A0FDCu;
    // 0x2a0fdc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2a0fdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2a0fe0: 0x24040014  addiu       $a0, $zero, 0x14
    ctx->pc = 0x2a0fe0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x2a0fe4: 0xc2e1a38  jal         func_B868E0
    ctx->pc = 0x2A0FE4u;
    SET_GPR_U32(ctx, 31, 0x2A0FECu);
    ctx->pc = 0x2A0FE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A0FE4u;
    // 0x2a0fe8: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0xB868E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB868E0u, 0x2A0FE4u, 0x2A0FECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A0FECu;
label_2a0fec:
    // 0x2a0fec: 0x2443000a  addiu       $v1, $v0, 0xA
    ctx->pc = 0x2a0fecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 10));
    // 0x2a0ff0: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x2A0FF0u;
    {
        const bool branch_taken_0x2a0ff0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A0FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A0FF0u;
        // 0x2a0ff4: 0xae230000  sw          $v1, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a0ff0) {
            ctx->pc = 0x2A1074u;
            goto label_2a1074;
        }
    }
    ctx->pc = 0x2A0FF8u;
label_2a0ff8:
    // 0x2a0ff8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2a0ff8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2a0ffc: 0xc2e1a38  jal         func_B868E0
    ctx->pc = 0x2A0FFCu;
    SET_GPR_U32(ctx, 31, 0x2A1004u);
    ctx->pc = 0x2A1000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A0FFCu;
    // 0x2a1000: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0xB868E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB868E0u, 0x2A0FFCu, 0x2A1004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A1004u;
label_2a1004:
    // 0x2a1004: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x2A1004u;
    {
        const bool branch_taken_0x2a1004 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a1004) {
            ctx->pc = 0x2A103Cu;
            goto label_2a103c;
        }
    }
    ctx->pc = 0x2A100Cu;
    // 0x2a100c: 0xc6010004  lwc1        $f1, 0x4($s0)
    ctx->pc = 0x2a100cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2a1010: 0x3c034080  lui         $v1, 0x4080
    ctx->pc = 0x2a1010u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16512 << 16));
    // 0x2a1014: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x2a1014u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2a1018: 0x3c0340a0  lui         $v1, 0x40A0
    ctx->pc = 0x2a1018u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16544 << 16));
    // 0x2a101c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x2a101cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2a1020: 0x0  nop
    ctx->pc = 0x2a1020u;
    // NOP
    // 0x2a1024: 0x46011042  mul.s       $f1, $f2, $f1
    ctx->pc = 0x2a1024u;
    ctx->f[1] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x2a1028: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x2a1028u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x2a102c: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x2a102cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x2a1030: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x2a1030u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x2a1034: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x2A1034u;
    {
        const bool branch_taken_0x2a1034 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A1038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A1034u;
        // 0x2a1038: 0xae430000  sw          $v1, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a1034) {
            ctx->pc = 0x2A106Cu;
            goto label_2a106c;
        }
    }
    ctx->pc = 0x2A103Cu;
label_2a103c:
    // 0x2a103c: 0xc6010004  lwc1        $f1, 0x4($s0)
    ctx->pc = 0x2a103cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2a1040: 0x3c0340c0  lui         $v1, 0x40C0
    ctx->pc = 0x2a1040u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16576 << 16));
    // 0x2a1044: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x2a1044u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2a1048: 0x3c0340a0  lui         $v1, 0x40A0
    ctx->pc = 0x2a1048u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16544 << 16));
    // 0x2a104c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x2a104cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2a1050: 0x0  nop
    ctx->pc = 0x2a1050u;
    // NOP
    // 0x2a1054: 0x46011042  mul.s       $f1, $f2, $f1
    ctx->pc = 0x2a1054u;
    ctx->f[1] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x2a1058: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x2a1058u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x2a105c: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x2a105cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x2a1060: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x2a1060u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x2a1064: 0x0  nop
    ctx->pc = 0x2a1064u;
    // NOP
    // 0x2a1068: 0xae430000  sw          $v1, 0x0($s2)
    ctx->pc = 0x2a1068u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
label_2a106c:
    // 0x2a106c: 0x2403012c  addiu       $v1, $zero, 0x12C
    ctx->pc = 0x2a106cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 300));
    // 0x2a1070: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x2a1070u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
label_2a1074:
    // 0x2a1074: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2A1074u;
    {
        const bool branch_taken_0x2a1074 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A1078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A1074u;
        // 0x2a1078: 0xdfbf0050  ld          $ra, 0x50($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a1074) {
            ctx->pc = 0x2A108Cu;
            goto label_2a108c;
        }
    }
    ctx->pc = 0x2A107Cu;
label_2a107c:
    // 0x2a107c: 0x240303e8  addiu       $v1, $zero, 0x3E8
    ctx->pc = 0x2a107cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
    // 0x2a1080: 0x1000ffd3  b           . + 4 + (-0x2D << 2)
    ctx->pc = 0x2A1080u;
    {
        const bool branch_taken_0x2a1080 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A1084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A1080u;
        // 0x2a1084: 0xae430000  sw          $v1, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a1080) {
            ctx->pc = 0x2A0FD0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2a0fd0;
        }
    }
    ctx->pc = 0x2A1088u;
label_2a1088:
    // 0x2a1088: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x2a1088u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_2a108c:
    // 0x2a108c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x2a108cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2a1090: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2a1090u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2a1094: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2a1094u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2a1098: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2a1098u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2a109c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2a109cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2a10a0: 0x3e00008  jr          $ra
    ctx->pc = 0x2A10A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A10A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A10A0u;
        // 0x2a10a4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A10A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A10A8u;
    // 0x2a10a8: 0x0  nop
    ctx->pc = 0x2a10a8u;
    // NOP
    // 0x2a10ac: 0x0  nop
    ctx->pc = 0x2a10acu;
    // NOP
    ctx->pc = 0x2a10b0u;
}
