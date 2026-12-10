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

// Function: sub_00188E80
// Address: 0x188e80 - 0x189310
void sub_00188E80_0x188e80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00188E80_0x188e80");
#endif

    switch (ctx->pc) {
        case 0x188eacu: goto label_188eac;
        case 0x188eb4u: goto label_188eb4;
        case 0x188ebcu: goto label_188ebc;
        case 0x188ec4u: goto label_188ec4;
        case 0x188eccu: goto label_188ecc;
        case 0x188ed4u: goto label_188ed4;
        case 0x188ee0u: goto label_188ee0;
        case 0x188ef8u: goto label_188ef8;
        case 0x188f10u: goto label_188f10;
        case 0x188f18u: goto label_188f18;
        case 0x188f20u: goto label_188f20;
        case 0x188f58u: goto label_188f58;
        case 0x188fe0u: goto label_188fe0;
        case 0x18904cu: goto label_18904c;
        case 0x189094u: goto label_189094;
        case 0x1890b0u: goto label_1890b0;
        case 0x1892e4u: goto label_1892e4;
        case 0x1892f8u: goto label_1892f8;
        default: break;
    }

    ctx->pc = 0x188e80u;

    // 0x188e80: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x188e80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x188e84: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x188e84u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x188e88: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x188e88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x188e8c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x188e8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x188e90: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x188e90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x188e94: 0x8c63fc90  lw          $v1, -0x370($v1)
    ctx->pc = 0x188e94u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFC90u));
    // 0x188e98: 0x10600117  beqz        $v1, . + 4 + (0x117 << 2)
    ctx->pc = 0x188E98u;
    {
        const bool branch_taken_0x188e98 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x188e98) {
            ctx->pc = 0x1892F8u;
            goto label_1892f8;
        }
    }
    ctx->pc = 0x188EA0u;
    // 0x188ea0: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x188ea0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x188ea4: 0xc071448  jal         func_1C5120
    ctx->pc = 0x188EA4u;
    SET_GPR_U32(ctx, 31, 0x188EACu);
    ctx->pc = 0x188EA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x188EA4u;
    // 0x188ea8: 0x8c44fc98  lw          $a0, -0x368($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294966424)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C5120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C5120u, 0x188EA4u, 0x188EACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188EACu;
label_188eac:
    // 0x188eac: 0xc0713fc  jal         func_1C4FF0
    ctx->pc = 0x188EACu;
    SET_GPR_U32(ctx, 31, 0x188EB4u);
    ctx->pc = 0x1C4FF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4FF0u, 0x188EACu, 0x188EB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188EB4u;
label_188eb4:
    // 0x188eb4: 0xc071424  jal         func_1C5090
    ctx->pc = 0x188EB4u;
    SET_GPR_U32(ctx, 31, 0x188EBCu);
    ctx->pc = 0x1C5090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C5090u, 0x188EB4u, 0x188EBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188EBCu;
label_188ebc:
    // 0x188ebc: 0xc07140c  jal         func_1C5030
    ctx->pc = 0x188EBCu;
    SET_GPR_U32(ctx, 31, 0x188EC4u);
    ctx->pc = 0x188EC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x188EBCu;
    // 0x188ec0: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C5030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C5030u, 0x188EBCu, 0x188EC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188EC4u;
label_188ec4:
    // 0x188ec4: 0xc0713c4  jal         func_1C4F10
    ctx->pc = 0x188EC4u;
    SET_GPR_U32(ctx, 31, 0x188ECCu);
    ctx->pc = 0x1C4F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4F10u, 0x188EC4u, 0x188ECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188ECCu;
label_188ecc:
    // 0x188ecc: 0xc0713b0  jal         func_1C4EC0
    ctx->pc = 0x188ECCu;
    SET_GPR_U32(ctx, 31, 0x188ED4u);
    ctx->pc = 0x188ED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x188ECCu;
    // 0x188ed0: 0x24042b01  addiu       $a0, $zero, 0x2B01 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11009));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C4EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4EC0u, 0x188ECCu, 0x188ED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188ED4u;
label_188ed4:
    // 0x188ed4: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x188ed4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x188ed8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x188ed8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x188edc: 0x8c51fc90  lw          $s1, -0x370($v0)
    ctx->pc = 0x188edcu;
    SET_GPR_S32(ctx, 17, (int32_t)FAST_READ32(0x4FFC90u));
label_188ee0:
    // 0x188ee0: 0xc621000c  lwc1        $f1, 0xC($s1)
    ctx->pc = 0x188ee0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x188ee4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x188ee4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x188ee8: 0x0  nop
    ctx->pc = 0x188ee8u;
    // NOP
    // 0x188eec: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x188eecu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x188ef0: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x188EF0u;
    {
        const bool branch_taken_0x188ef0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x188ef0) {
            ctx->pc = 0x188F18u;
            goto label_188f18;
        }
    }
    ctx->pc = 0x188EF8u;
label_188ef8:
    // 0x188ef8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x188ef8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x188efc: 0x2a02000c  slti        $v0, $s0, 0xC
    ctx->pc = 0x188efcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x188f00: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x188F00u;
    {
        const bool branch_taken_0x188f00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x188F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x188F00u;
        // 0x188f04: 0x26310190  addiu       $s1, $s1, 0x190 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 400));
        ctx->in_delay_slot = false;
        if (branch_taken_0x188f00) {
            ctx->pc = 0x188EE0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_188ee0;
        }
    }
    ctx->pc = 0x188F08u;
    // 0x188f08: 0xc071434  jal         func_1C50D0
    ctx->pc = 0x188F08u;
    SET_GPR_U32(ctx, 31, 0x188F10u);
    ctx->pc = 0x1C50D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C50D0u, 0x188F08u, 0x188F10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188F10u;
label_188f10:
    // 0x188f10: 0x100000f9  b           . + 4 + (0xF9 << 2)
    ctx->pc = 0x188F10u;
    {
        const bool branch_taken_0x188f10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x188f10) {
            ctx->pc = 0x1892F8u;
            goto label_1892f8;
        }
    }
    ctx->pc = 0x188F18u;
label_188f18:
    // 0x188f18: 0xc05fa2c  jal         func_17E8B0
    ctx->pc = 0x188F18u;
    SET_GPR_U32(ctx, 31, 0x188F20u);
    ctx->pc = 0x188F1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x188F18u;
    // 0x188f1c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E8B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E8B0u, 0x188F18u, 0x188F20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188F20u;
label_188f20:
    // 0x188f20: 0xc623000c  lwc1        $f3, 0xC($s1)
    ctx->pc = 0x188f20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x188f24: 0x3c024366  lui         $v0, 0x4366
    ctx->pc = 0x188f24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17254 << 16));
    // 0x188f28: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x188f28u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x188f2c: 0x3c024f00  lui         $v0, 0x4F00
    ctx->pc = 0x188f2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20224 << 16));
    // 0x188f30: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x188f30u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x188f34: 0x0  nop
    ctx->pc = 0x188f34u;
    // NOP
    // 0x188f38: 0x46030842  mul.s       $f1, $f1, $f3
    ctx->pc = 0x188f38u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[3]);
    // 0x188f3c: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x188f3cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x188f40: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x188F40u;
    {
        const bool branch_taken_0x188f40 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x188f40) {
            ctx->pc = 0x188F58u;
            goto label_188f58;
        }
    }
    ctx->pc = 0x188F48u;
    // 0x188f48: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x188f48u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x188f4c: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x188f4cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x188f50: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x188F50u;
    {
        const bool branch_taken_0x188f50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x188F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x188F50u;
        // 0x188f54: 0x306300ff  andi        $v1, $v1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x188f50) {
            ctx->pc = 0x188F74u;
            goto label_188f74;
        }
    }
    ctx->pc = 0x188F58u;
label_188f58:
    // 0x188f58: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x188f58u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x188f5c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x188f5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x188f60: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x188f60u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x188f64: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x188f64u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x188f68: 0x0  nop
    ctx->pc = 0x188f68u;
    // NOP
    // 0x188f6c: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x188f6cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x188f70: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x188f70u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_188f74:
    // 0x188f74: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x188f74u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x188f78: 0x3c023fb3  lui         $v0, 0x3FB3
    ctx->pc = 0x188f78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16307 << 16));
    // 0x188f7c: 0x34433333  ori         $v1, $v0, 0x3333
    ctx->pc = 0x188f7cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)13107);
    // 0x188f80: 0x3c070038  lui         $a3, 0x38
    ctx->pc = 0x188f80u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)56 << 16));
    // 0x188f84: 0x3c023fd9  lui         $v0, 0x3FD9
    ctx->pc = 0x188f84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16345 << 16));
    // 0x188f88: 0x26290040  addiu       $t1, $s1, 0x40
    ctx->pc = 0x188f88u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 17), 64));
    // 0x188f8c: 0x3442999a  ori         $v0, $v0, 0x999A
    ctx->pc = 0x188f8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)39322);
    // 0x188f90: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x188f90u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x188f94: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x188f94u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x188f98: 0x24e79d10  addiu       $a3, $a3, -0x62F0
    ctx->pc = 0x188f98u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294941968));
    // 0x188f9c: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x188f9cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x188fa0: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x188fa0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x188fa4: 0x3c02bf80  lui         $v0, 0xBF80
    ctx->pc = 0x188fa4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49024 << 16));
    // 0x188fa8: 0x30a40001  andi        $a0, $a1, 0x1
    ctx->pc = 0x188fa8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x188fac: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x188facu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x188fb0: 0x3c038000  lui         $v1, 0x8000
    ctx->pc = 0x188fb0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
    // 0x188fb4: 0x44803000  mtc1        $zero, $f6
    ctx->pc = 0x188fb4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[6], &bits, sizeof(bits)); }
    // 0x188fb8: 0x460301c2  mul.s       $f7, $f0, $f3
    ctx->pc = 0x188fb8u;
    ctx->f[7] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x188fbc: 0x3c0242c8  lui         $v0, 0x42C8
    ctx->pc = 0x188fbcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17096 << 16));
    // 0x188fc0: 0x46023018  adda.s      $f6, $f2
    ctx->pc = 0x188fc0u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[6], ctx->f[2]));
    // 0x188fc4: 0x4603181d  msub.s      $f0, $f3, $f3
    ctx->pc = 0x188fc4u;
    ctx->f[0] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[3]));
    // 0x188fc8: 0x46000a02  mul.s       $f8, $f1, $f0
    ctx->pc = 0x188fc8u;
    ctx->f[8] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x188fcc: 0x44822800  mtc1        $v0, $f5
    ctx->pc = 0x188fccu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x188fd0: 0x44851000  mtc1        $a1, $f2
    ctx->pc = 0x188fd0u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x188fd4: 0x3c024f00  lui         $v0, 0x4F00
    ctx->pc = 0x188fd4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20224 << 16));
    // 0x188fd8: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x188fd8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x188fdc: 0x0  nop
    ctx->pc = 0x188fdcu;
    // NOP
label_188fe0:
    // 0x188fe0: 0xc6240010  lwc1        $f4, 0x10($s1)
    ctx->pc = 0x188fe0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x188fe4: 0xc4e30000  lwc1        $f3, 0x0($a3)
    ctx->pc = 0x188fe4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x188fe8: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x188fe8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x188fec: 0x460320c0  add.s       $f3, $f4, $f3
    ctx->pc = 0x188fecu;
    ctx->f[3] = FPU_ADD_S(ctx->f[4], ctx->f[3]);
    // 0x188ff0: 0x46003018  adda.s      $f6, $f0
    ctx->pc = 0x188ff0u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[6], ctx->f[0]));
    // 0x188ff4: 0x46032802  mul.s       $f0, $f5, $f3
    ctx->pc = 0x188ff4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[5], ctx->f[3]);
    // 0x188ff8: 0x4600401c  madd.s      $f0, $f8, $f0
    ctx->pc = 0x188ff8u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[8], ctx->f[0]));
    // 0x188ffc: 0xe5200000  swc1        $f0, 0x0($t1)
    ctx->pc = 0x188ffcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 9), 0), bits); }
    // 0x189000: 0xc6200008  lwc1        $f0, 0x8($s1)
    ctx->pc = 0x189000u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x189004: 0xc6240014  lwc1        $f4, 0x14($s1)
    ctx->pc = 0x189004u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x189008: 0xc4e30004  lwc1        $f3, 0x4($a3)
    ctx->pc = 0x189008u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x18900c: 0x46003018  adda.s      $f6, $f0
    ctx->pc = 0x18900cu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[6], ctx->f[0]));
    // 0x189010: 0x460320c0  add.s       $f3, $f4, $f3
    ctx->pc = 0x189010u;
    ctx->f[3] = FPU_ADD_S(ctx->f[4], ctx->f[3]);
    // 0x189014: 0x46032802  mul.s       $f0, $f5, $f3
    ctx->pc = 0x189014u;
    ctx->f[0] = FPU_MUL_S(ctx->f[5], ctx->f[3]);
    // 0x189018: 0x4600401c  madd.s      $f0, $f8, $f0
    ctx->pc = 0x189018u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[8], ctx->f[0]));
    // 0x18901c: 0xe5200008  swc1        $f0, 0x8($t1)
    ctx->pc = 0x18901cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 9), 8), bits); }
    // 0x189020: 0xc4c00018  lwc1        $f0, 0x18($a2)
    ctx->pc = 0x189020u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x189024: 0x46070002  mul.s       $f0, $f0, $f7
    ctx->pc = 0x189024u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[7]);
    // 0x189028: 0xe5200004  swc1        $f0, 0x4($t1)
    ctx->pc = 0x189028u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 9), 4), bits); }
    // 0x18902c: 0xc4c30018  lwc1        $f3, 0x18($a2)
    ctx->pc = 0x18902cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x189030: 0x46051834  c.lt.s      $f3, $f5
    ctx->pc = 0x189030u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], ctx->f[5])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x189034: 0x450000ae  bc1f        . + 4 + (0xAE << 2)
    ctx->pc = 0x189034u;
    {
        const bool branch_taken_0x189034 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x189034) {
            ctx->pc = 0x1892F0u;
            goto label_1892f0;
        }
    }
    ctx->pc = 0x18903Cu;
    // 0x18903c: 0x4a00003  bltz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x18903Cu;
    {
        const bool branch_taken_0x18903c = (GPR_S64(ctx, 5) < 0);
        if (branch_taken_0x18903c) {
            ctx->pc = 0x18904Cu;
            goto label_18904c;
        }
    }
    ctx->pc = 0x189044u;
    // 0x189044: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x189044u;
    {
        const bool branch_taken_0x189044 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x189048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x189044u;
        // 0x189048: 0x46801020  cvt.s.w     $f0, $f2 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x189044) {
            ctx->pc = 0x189064u;
            goto label_189064;
        }
    }
    ctx->pc = 0x18904Cu;
label_18904c:
    // 0x18904c: 0x51042  srl         $v0, $a1, 1
    ctx->pc = 0x18904cu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 5), 1));
    // 0x189050: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x189050u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x189054: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x189054u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x189058: 0x0  nop
    ctx->pc = 0x189058u;
    // NOP
    // 0x18905c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x18905cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x189060: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x189060u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_189064:
    // 0x189064: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x189064u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x189068: 0x0  nop
    ctx->pc = 0x189068u;
    // NOP
    // 0x18906c: 0x46050003  div.s       $f0, $f0, $f5
    ctx->pc = 0x18906cu;
    { if (ctx->f[5] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[5]); }
    // 0x189070: 0x0  nop
    ctx->pc = 0x189070u;
    // NOP
    // 0x189074: 0x0  nop
    ctx->pc = 0x189074u;
    // NOP
    // 0x189078: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x189078u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x18907c: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x18907Cu;
    {
        const bool branch_taken_0x18907c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x18907c) {
            ctx->pc = 0x189094u;
            goto label_189094;
        }
    }
    ctx->pc = 0x189084u;
    // 0x189084: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x189084u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x189088: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x189088u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x18908c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x18908Cu;
    {
        const bool branch_taken_0x18908c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x189090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18908Cu;
        // 0x189090: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x18908c) {
            ctx->pc = 0x1890ACu;
            goto label_1890ac;
        }
    }
    ctx->pc = 0x189094u;
label_189094:
    // 0x189094: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x189094u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x189098: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x189098u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x18909c: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x18909cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x1890a0: 0x0  nop
    ctx->pc = 0x1890a0u;
    // NOP
    // 0x1890a4: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1890a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1890a8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1890a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1890ac:
    // 0x1890ac: 0xa122000f  sb          $v0, 0xF($t1)
    ctx->pc = 0x1890acu;
    WRITE8(ADD32(GPR_U32(ctx, 9), 15), (uint8_t)GPR_U32(ctx, 2));
label_1890b0:
    // 0x1890b0: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x1890b0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x1890b4: 0x29020006  slti        $v0, $t0, 0x6
    ctx->pc = 0x1890b4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 8) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x1890b8: 0x25290030  addiu       $t1, $t1, 0x30
    ctx->pc = 0x1890b8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 48));
    // 0x1890bc: 0x24e70008  addiu       $a3, $a3, 0x8
    ctx->pc = 0x1890bcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 8));
    // 0x1890c0: 0x1440ffc7  bnez        $v0, . + 4 + (-0x39 << 2)
    ctx->pc = 0x1890C0u;
    {
        const bool branch_taken_0x1890c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1890C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1890C0u;
        // 0x1890c4: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1890c0) {
            ctx->pc = 0x188FE0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_188fe0;
        }
    }
    ctx->pc = 0x1890C8u;
    // 0x1890c8: 0x3c033e6b  lui         $v1, 0x3E6B
    ctx->pc = 0x1890c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15979 << 16));
    // 0x1890cc: 0x3c040038  lui         $a0, 0x38
    ctx->pc = 0x1890ccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)56 << 16));
    // 0x1890d0: 0x3463851f  ori         $v1, $v1, 0x851F
    ctx->pc = 0x1890d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)34079);
    // 0x1890d4: 0x3c0242c8  lui         $v0, 0x42C8
    ctx->pc = 0x1890d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17096 << 16));
    // 0x1890d8: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1890d8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1890dc: 0x3c0d0038  lui         $t5, 0x38
    ctx->pc = 0x1890dcu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)56 << 16));
    // 0x1890e0: 0xc4849d10  lwc1        $f4, -0x62F0($a0)
    ctx->pc = 0x1890e0u;
    { uint32_t bits = FAST_READ32(0x379D10u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x1890e4: 0x3c0c0038  lui         $t4, 0x38
    ctx->pc = 0x1890e4u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)56 << 16));
    // 0x1890e8: 0x46004082  mul.s       $f2, $f8, $f0
    ctx->pc = 0x1890e8u;
    ctx->f[2] = FPU_MUL_S(ctx->f[8], ctx->f[0]);
    // 0x1890ec: 0x3c0b0038  lui         $t3, 0x38
    ctx->pc = 0x1890ecu;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)56 << 16));
    // 0x1890f0: 0x3c0a0038  lui         $t2, 0x38
    ctx->pc = 0x1890f0u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)56 << 16));
    // 0x1890f4: 0x3c090038  lui         $t1, 0x38
    ctx->pc = 0x1890f4u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)56 << 16));
    // 0x1890f8: 0x3c080038  lui         $t0, 0x38
    ctx->pc = 0x1890f8u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)56 << 16));
    // 0x1890fc: 0x3c070038  lui         $a3, 0x38
    ctx->pc = 0x1890fcu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)56 << 16));
    // 0x189100: 0x3c060038  lui         $a2, 0x38
    ctx->pc = 0x189100u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)56 << 16));
    // 0x189104: 0x3c050038  lui         $a1, 0x38
    ctx->pc = 0x189104u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
    // 0x189108: 0x3c030038  lui         $v1, 0x38
    ctx->pc = 0x189108u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)56 << 16));
    // 0x18910c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x18910cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x189110: 0x26240030  addiu       $a0, $s1, 0x30
    ctx->pc = 0x189110u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 48));
    // 0x189114: 0xc6230000  lwc1        $f3, 0x0($s1)
    ctx->pc = 0x189114u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x189118: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x189118u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18911c: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x18911cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x189120: 0x46040902  mul.s       $f4, $f1, $f4
    ctx->pc = 0x189120u;
    ctx->f[4] = FPU_MUL_S(ctx->f[1], ctx->f[4]);
    // 0x189124: 0x46030018  adda.s      $f0, $f3
    ctx->pc = 0x189124u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[0], ctx->f[3]));
    // 0x189128: 0x460410dc  madd.s      $f3, $f2, $f4
    ctx->pc = 0x189128u;
    ctx->f[3] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[4]));
    // 0x18912c: 0xe6230058  swc1        $f3, 0x58($s1)
    ctx->pc = 0x18912cu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 88), bits); }
    // 0x189130: 0xc5a49d14  lwc1        $f4, -0x62EC($t5)
    ctx->pc = 0x189130u;
    { uint32_t bits = FAST_READ32(0x379D14u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x189134: 0xc6230008  lwc1        $f3, 0x8($s1)
    ctx->pc = 0x189134u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x189138: 0x46040902  mul.s       $f4, $f1, $f4
    ctx->pc = 0x189138u;
    ctx->f[4] = FPU_MUL_S(ctx->f[1], ctx->f[4]);
    // 0x18913c: 0x46030018  adda.s      $f0, $f3
    ctx->pc = 0x18913cu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[0], ctx->f[3]));
    // 0x189140: 0x460410dc  madd.s      $f3, $f2, $f4
    ctx->pc = 0x189140u;
    ctx->f[3] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[4]));
    // 0x189144: 0xe6230060  swc1        $f3, 0x60($s1)
    ctx->pc = 0x189144u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 96), bits); }
    // 0x189148: 0xae20005c  sw          $zero, 0x5C($s1)
    ctx->pc = 0x189148u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 92), GPR_U32(ctx, 0));
    // 0x18914c: 0x922d004f  lbu         $t5, 0x4F($s1)
    ctx->pc = 0x18914cu;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 79)));
    // 0x189150: 0xa22d0067  sb          $t5, 0x67($s1)
    ctx->pc = 0x189150u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 103), (uint8_t)GPR_U32(ctx, 13));
    // 0x189154: 0xc5849d18  lwc1        $f4, -0x62E8($t4)
    ctx->pc = 0x189154u;
    { uint32_t bits = FAST_READ32(0x379D18u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x189158: 0xc6230000  lwc1        $f3, 0x0($s1)
    ctx->pc = 0x189158u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x18915c: 0x46040902  mul.s       $f4, $f1, $f4
    ctx->pc = 0x18915cu;
    ctx->f[4] = FPU_MUL_S(ctx->f[1], ctx->f[4]);
    // 0x189160: 0x46030018  adda.s      $f0, $f3
    ctx->pc = 0x189160u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[0], ctx->f[3]));
    // 0x189164: 0x460410dc  madd.s      $f3, $f2, $f4
    ctx->pc = 0x189164u;
    ctx->f[3] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[4]));
    // 0x189168: 0xe6230088  swc1        $f3, 0x88($s1)
    ctx->pc = 0x189168u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 136), bits); }
    // 0x18916c: 0xc5649d1c  lwc1        $f4, -0x62E4($t3)
    ctx->pc = 0x18916cu;
    { uint32_t bits = FAST_READ32(0x379D1Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x189170: 0xc6230008  lwc1        $f3, 0x8($s1)
    ctx->pc = 0x189170u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x189174: 0x46040902  mul.s       $f4, $f1, $f4
    ctx->pc = 0x189174u;
    ctx->f[4] = FPU_MUL_S(ctx->f[1], ctx->f[4]);
    // 0x189178: 0x46030018  adda.s      $f0, $f3
    ctx->pc = 0x189178u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[0], ctx->f[3]));
    // 0x18917c: 0x460410dc  madd.s      $f3, $f2, $f4
    ctx->pc = 0x18917cu;
    ctx->f[3] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[4]));
    // 0x189180: 0xe6230090  swc1        $f3, 0x90($s1)
    ctx->pc = 0x189180u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 144), bits); }
    // 0x189184: 0xae20008c  sw          $zero, 0x8C($s1)
    ctx->pc = 0x189184u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 140), GPR_U32(ctx, 0));
    // 0x189188: 0x922b007f  lbu         $t3, 0x7F($s1)
    ctx->pc = 0x189188u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 127)));
    // 0x18918c: 0xa22b0097  sb          $t3, 0x97($s1)
    ctx->pc = 0x18918cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 151), (uint8_t)GPR_U32(ctx, 11));
    // 0x189190: 0xc5449d20  lwc1        $f4, -0x62E0($t2)
    ctx->pc = 0x189190u;
    { uint32_t bits = FAST_READ32(0x379D20u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x189194: 0xc6230000  lwc1        $f3, 0x0($s1)
    ctx->pc = 0x189194u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x189198: 0x46040902  mul.s       $f4, $f1, $f4
    ctx->pc = 0x189198u;
    ctx->f[4] = FPU_MUL_S(ctx->f[1], ctx->f[4]);
    // 0x18919c: 0x46030018  adda.s      $f0, $f3
    ctx->pc = 0x18919cu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[0], ctx->f[3]));
    // 0x1891a0: 0x460410dc  madd.s      $f3, $f2, $f4
    ctx->pc = 0x1891a0u;
    ctx->f[3] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[4]));
    // 0x1891a4: 0xe62300b8  swc1        $f3, 0xB8($s1)
    ctx->pc = 0x1891a4u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 184), bits); }
    // 0x1891a8: 0xc5249d24  lwc1        $f4, -0x62DC($t1)
    ctx->pc = 0x1891a8u;
    { uint32_t bits = FAST_READ32(0x379D24u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x1891ac: 0xc6230008  lwc1        $f3, 0x8($s1)
    ctx->pc = 0x1891acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1891b0: 0x46040902  mul.s       $f4, $f1, $f4
    ctx->pc = 0x1891b0u;
    ctx->f[4] = FPU_MUL_S(ctx->f[1], ctx->f[4]);
    // 0x1891b4: 0x46030018  adda.s      $f0, $f3
    ctx->pc = 0x1891b4u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[0], ctx->f[3]));
    // 0x1891b8: 0x460410dc  madd.s      $f3, $f2, $f4
    ctx->pc = 0x1891b8u;
    ctx->f[3] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[4]));
    // 0x1891bc: 0xe62300c0  swc1        $f3, 0xC0($s1)
    ctx->pc = 0x1891bcu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 192), bits); }
    // 0x1891c0: 0xae2000bc  sw          $zero, 0xBC($s1)
    ctx->pc = 0x1891c0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 188), GPR_U32(ctx, 0));
    // 0x1891c4: 0x922900af  lbu         $t1, 0xAF($s1)
    ctx->pc = 0x1891c4u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 175)));
    // 0x1891c8: 0xa22900c7  sb          $t1, 0xC7($s1)
    ctx->pc = 0x1891c8u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 199), (uint8_t)GPR_U32(ctx, 9));
    // 0x1891cc: 0xc5049d28  lwc1        $f4, -0x62D8($t0)
    ctx->pc = 0x1891ccu;
    { uint32_t bits = FAST_READ32(0x379D28u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x1891d0: 0xc6230000  lwc1        $f3, 0x0($s1)
    ctx->pc = 0x1891d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1891d4: 0x46040902  mul.s       $f4, $f1, $f4
    ctx->pc = 0x1891d4u;
    ctx->f[4] = FPU_MUL_S(ctx->f[1], ctx->f[4]);
    // 0x1891d8: 0x46030018  adda.s      $f0, $f3
    ctx->pc = 0x1891d8u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[0], ctx->f[3]));
    // 0x1891dc: 0x460410dc  madd.s      $f3, $f2, $f4
    ctx->pc = 0x1891dcu;
    ctx->f[3] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[4]));
    // 0x1891e0: 0xe62300e8  swc1        $f3, 0xE8($s1)
    ctx->pc = 0x1891e0u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 232), bits); }
    // 0x1891e4: 0xc4e49d2c  lwc1        $f4, -0x62D4($a3)
    ctx->pc = 0x1891e4u;
    { uint32_t bits = FAST_READ32(0x379D2Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x1891e8: 0xc6230008  lwc1        $f3, 0x8($s1)
    ctx->pc = 0x1891e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1891ec: 0x46040902  mul.s       $f4, $f1, $f4
    ctx->pc = 0x1891ecu;
    ctx->f[4] = FPU_MUL_S(ctx->f[1], ctx->f[4]);
    // 0x1891f0: 0x46030018  adda.s      $f0, $f3
    ctx->pc = 0x1891f0u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[0], ctx->f[3]));
    // 0x1891f4: 0x460410dc  madd.s      $f3, $f2, $f4
    ctx->pc = 0x1891f4u;
    ctx->f[3] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[4]));
    // 0x1891f8: 0xe62300f0  swc1        $f3, 0xF0($s1)
    ctx->pc = 0x1891f8u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 240), bits); }
    // 0x1891fc: 0xae2000ec  sw          $zero, 0xEC($s1)
    ctx->pc = 0x1891fcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 236), GPR_U32(ctx, 0));
    // 0x189200: 0x922700df  lbu         $a3, 0xDF($s1)
    ctx->pc = 0x189200u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 223)));
    // 0x189204: 0xa22700f7  sb          $a3, 0xF7($s1)
    ctx->pc = 0x189204u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 247), (uint8_t)GPR_U32(ctx, 7));
    // 0x189208: 0xc4c49d30  lwc1        $f4, -0x62D0($a2)
    ctx->pc = 0x189208u;
    { uint32_t bits = FAST_READ32(0x379D30u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x18920c: 0xc6230000  lwc1        $f3, 0x0($s1)
    ctx->pc = 0x18920cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x189210: 0x46040902  mul.s       $f4, $f1, $f4
    ctx->pc = 0x189210u;
    ctx->f[4] = FPU_MUL_S(ctx->f[1], ctx->f[4]);
    // 0x189214: 0x46030018  adda.s      $f0, $f3
    ctx->pc = 0x189214u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[0], ctx->f[3]));
    // 0x189218: 0x460410dc  madd.s      $f3, $f2, $f4
    ctx->pc = 0x189218u;
    ctx->f[3] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[4]));
    // 0x18921c: 0xe6230118  swc1        $f3, 0x118($s1)
    ctx->pc = 0x18921cu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 280), bits); }
    // 0x189220: 0xc4a49d34  lwc1        $f4, -0x62CC($a1)
    ctx->pc = 0x189220u;
    { uint32_t bits = FAST_READ32(0x379D34u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x189224: 0xc6230008  lwc1        $f3, 0x8($s1)
    ctx->pc = 0x189224u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x189228: 0x46040902  mul.s       $f4, $f1, $f4
    ctx->pc = 0x189228u;
    ctx->f[4] = FPU_MUL_S(ctx->f[1], ctx->f[4]);
    // 0x18922c: 0x46030018  adda.s      $f0, $f3
    ctx->pc = 0x18922cu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[0], ctx->f[3]));
    // 0x189230: 0x460410dc  madd.s      $f3, $f2, $f4
    ctx->pc = 0x189230u;
    ctx->f[3] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[4]));
    // 0x189234: 0xe6230120  swc1        $f3, 0x120($s1)
    ctx->pc = 0x189234u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 288), bits); }
    // 0x189238: 0xae20011c  sw          $zero, 0x11C($s1)
    ctx->pc = 0x189238u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 284), GPR_U32(ctx, 0));
    // 0x18923c: 0x9225010f  lbu         $a1, 0x10F($s1)
    ctx->pc = 0x18923cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 271)));
    // 0x189240: 0xa2250127  sb          $a1, 0x127($s1)
    ctx->pc = 0x189240u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 295), (uint8_t)GPR_U32(ctx, 5));
    // 0x189244: 0xc4649d38  lwc1        $f4, -0x62C8($v1)
    ctx->pc = 0x189244u;
    { uint32_t bits = FAST_READ32(0x379D38u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x189248: 0xc6230000  lwc1        $f3, 0x0($s1)
    ctx->pc = 0x189248u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x18924c: 0x46040902  mul.s       $f4, $f1, $f4
    ctx->pc = 0x18924cu;
    ctx->f[4] = FPU_MUL_S(ctx->f[1], ctx->f[4]);
    // 0x189250: 0x46030018  adda.s      $f0, $f3
    ctx->pc = 0x189250u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[0], ctx->f[3]));
    // 0x189254: 0x460410dc  madd.s      $f3, $f2, $f4
    ctx->pc = 0x189254u;
    ctx->f[3] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[4]));
    // 0x189258: 0xe6230148  swc1        $f3, 0x148($s1)
    ctx->pc = 0x189258u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 328), bits); }
    // 0x18925c: 0xc4449d3c  lwc1        $f4, -0x62C4($v0)
    ctx->pc = 0x18925cu;
    { uint32_t bits = FAST_READ32(0x379D3Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x189260: 0xc6230008  lwc1        $f3, 0x8($s1)
    ctx->pc = 0x189260u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x189264: 0x46040842  mul.s       $f1, $f1, $f4
    ctx->pc = 0x189264u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[4]);
    // 0x189268: 0x46030018  adda.s      $f0, $f3
    ctx->pc = 0x189268u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[0], ctx->f[3]));
    // 0x18926c: 0x4601101c  madd.s      $f0, $f2, $f1
    ctx->pc = 0x18926cu;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[1]));
    // 0x189270: 0xe6200150  swc1        $f0, 0x150($s1)
    ctx->pc = 0x189270u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 336), bits); }
    // 0x189274: 0xae20014c  sw          $zero, 0x14C($s1)
    ctx->pc = 0x189274u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 332), GPR_U32(ctx, 0));
    // 0x189278: 0x9222013f  lbu         $v0, 0x13F($s1)
    ctx->pc = 0x189278u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 319)));
    // 0x18927c: 0xa2220157  sb          $v0, 0x157($s1)
    ctx->pc = 0x18927cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 343), (uint8_t)GPR_U32(ctx, 2));
    // 0x189280: 0xc6230040  lwc1        $f3, 0x40($s1)
    ctx->pc = 0x189280u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x189284: 0xc6220044  lwc1        $f2, 0x44($s1)
    ctx->pc = 0x189284u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x189288: 0xc6210048  lwc1        $f1, 0x48($s1)
    ctx->pc = 0x189288u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x18928c: 0xc620004c  lwc1        $f0, 0x4C($s1)
    ctx->pc = 0x18928cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x189290: 0xe6230160  swc1        $f3, 0x160($s1)
    ctx->pc = 0x189290u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 352), bits); }
    // 0x189294: 0xe6220164  swc1        $f2, 0x164($s1)
    ctx->pc = 0x189294u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 356), bits); }
    // 0x189298: 0xe6210168  swc1        $f1, 0x168($s1)
    ctx->pc = 0x189298u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 360), bits); }
    // 0x18929c: 0xe620016c  swc1        $f0, 0x16C($s1)
    ctx->pc = 0x18929cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 364), bits); }
    // 0x1892a0: 0xc6210050  lwc1        $f1, 0x50($s1)
    ctx->pc = 0x1892a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1892a4: 0xc6200054  lwc1        $f0, 0x54($s1)
    ctx->pc = 0x1892a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1892a8: 0xe6210170  swc1        $f1, 0x170($s1)
    ctx->pc = 0x1892a8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 368), bits); }
    // 0x1892ac: 0xe6200174  swc1        $f0, 0x174($s1)
    ctx->pc = 0x1892acu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 372), bits); }
    // 0x1892b0: 0xc6230058  lwc1        $f3, 0x58($s1)
    ctx->pc = 0x1892b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1892b4: 0xc622005c  lwc1        $f2, 0x5C($s1)
    ctx->pc = 0x1892b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 92)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1892b8: 0xc6210060  lwc1        $f1, 0x60($s1)
    ctx->pc = 0x1892b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1892bc: 0xc6200064  lwc1        $f0, 0x64($s1)
    ctx->pc = 0x1892bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1892c0: 0xe6230178  swc1        $f3, 0x178($s1)
    ctx->pc = 0x1892c0u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 376), bits); }
    // 0x1892c4: 0xe622017c  swc1        $f2, 0x17C($s1)
    ctx->pc = 0x1892c4u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 380), bits); }
    // 0x1892c8: 0xe6210180  swc1        $f1, 0x180($s1)
    ctx->pc = 0x1892c8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 384), bits); }
    // 0x1892cc: 0xe6200184  swc1        $f0, 0x184($s1)
    ctx->pc = 0x1892ccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 388), bits); }
    // 0x1892d0: 0xc6210068  lwc1        $f1, 0x68($s1)
    ctx->pc = 0x1892d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1892d4: 0xc620006c  lwc1        $f0, 0x6C($s1)
    ctx->pc = 0x1892d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 108)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1892d8: 0xe6210188  swc1        $f1, 0x188($s1)
    ctx->pc = 0x1892d8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 392), bits); }
    // 0x1892dc: 0xc0725b0  jal         func_1C96C0
    ctx->pc = 0x1892DCu;
    SET_GPR_U32(ctx, 31, 0x1892E4u);
    ctx->pc = 0x1892E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1892DCu;
    // 0x1892e0: 0xe620018c  swc1        $f0, 0x18C($s1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 396), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C96C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C96C0u, 0x1892DCu, 0x1892E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1892E4u;
label_1892e4:
    // 0x1892e4: 0x1000ff04  b           . + 4 + (-0xFC << 2)
    ctx->pc = 0x1892E4u;
    {
        const bool branch_taken_0x1892e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1892e4) {
            ctx->pc = 0x188EF8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_188ef8;
        }
    }
    ctx->pc = 0x1892ECu;
    // 0x1892ec: 0x0  nop
    ctx->pc = 0x1892ecu;
    // NOP
label_1892f0:
    // 0x1892f0: 0x1000ff6f  b           . + 4 + (-0x91 << 2)
    ctx->pc = 0x1892F0u;
    {
        const bool branch_taken_0x1892f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1892F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1892F0u;
        // 0x1892f4: 0xa125000f  sb          $a1, 0xF($t1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 9), 15), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1892f0) {
            ctx->pc = 0x1890B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1890b0;
        }
    }
    ctx->pc = 0x1892F8u;
label_1892f8:
    // 0x1892f8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1892f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1892fc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1892fcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x189300: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x189300u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x189304: 0x3e00008  jr          $ra
    ctx->pc = 0x189304u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x189308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x189304u;
        // 0x189308: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x189304u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18930Cu;
    // 0x18930c: 0x0  nop
    ctx->pc = 0x18930cu;
    // NOP
    ctx->pc = 0x189310u;
}
