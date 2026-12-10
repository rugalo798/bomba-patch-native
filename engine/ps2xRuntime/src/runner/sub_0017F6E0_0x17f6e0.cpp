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

// Function: sub_0017F6E0
// Address: 0x17f6e0 - 0x17f850
void sub_0017F6E0_0x17f6e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017F6E0_0x17f6e0");
#endif

    switch (ctx->pc) {
        case 0x17f708u: goto label_17f708;
        case 0x17f724u: goto label_17f724;
        case 0x17f740u: goto label_17f740;
        case 0x17f75cu: goto label_17f75c;
        case 0x17f794u: goto label_17f794;
        case 0x17f79cu: goto label_17f79c;
        case 0x17f820u: goto label_17f820;
        case 0x17f828u: goto label_17f828;
        case 0x17f830u: goto label_17f830;
        default: break;
    }

    ctx->pc = 0x17f6e0u;

    // 0x17f6e0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x17f6e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x17f6e4: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x17f6e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x17f6e8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x17f6e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x17f6ec: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x17f6ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x17f6f0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x17f6f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x17f6f4: 0x8c63fa40  lw          $v1, -0x5C0($v1)
    ctx->pc = 0x17f6f4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFA40u));
    // 0x17f6f8: 0x1060004d  beqz        $v1, . + 4 + (0x4D << 2)
    ctx->pc = 0x17F6F8u;
    {
        const bool branch_taken_0x17f6f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x17f6f8) {
            ctx->pc = 0x17F830u;
            goto label_17f830;
        }
    }
    ctx->pc = 0x17F700u;
    // 0x17f700: 0x2470002c  addiu       $s0, $v1, 0x2C
    ctx->pc = 0x17f700u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 44));
    // 0x17f704: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x17f704u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_17f708:
    // 0x17f708: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x17f708u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x17f70c: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x17f70cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x17f710: 0x8c42fa40  lw          $v0, -0x5C0($v0)
    ctx->pc = 0x17f710u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4FFA40u));
    // 0x17f714: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x17f714u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x17f718: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x17f718u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x17f71c: 0xc05345c  jal         func_14D170
    ctx->pc = 0x17F71Cu;
    SET_GPR_U32(ctx, 31, 0x17F724u);
    ctx->pc = 0x17F720u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17F71Cu;
    // 0x17f720: 0xa0400000  sb          $zero, 0x0($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D170u, 0x17F71Cu, 0x17F724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17F724u;
label_17f724:
    // 0x17f724: 0x3c034461  lui         $v1, 0x4461
    ctx->pc = 0x17f724u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17505 << 16));
    // 0x17f728: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x17f728u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x17f72c: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x17f72cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x17f730: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x17f730u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x17f734: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x17f734u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x17f738: 0xc05345c  jal         func_14D170
    ctx->pc = 0x17F738u;
    SET_GPR_U32(ctx, 31, 0x17F740u);
    ctx->pc = 0x17F73Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17F738u;
    // 0x17f73c: 0xe6000004  swc1        $f0, 0x4($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D170u, 0x17F738u, 0x17F740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17F740u;
label_17f740:
    // 0x17f740: 0x3c0344c8  lui         $v1, 0x44C8
    ctx->pc = 0x17f740u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17608 << 16));
    // 0x17f744: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x17f744u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x17f748: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x17f748u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x17f74c: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x17f74cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x17f750: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x17f750u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x17f754: 0xc05345c  jal         func_14D170
    ctx->pc = 0x17F754u;
    SET_GPR_U32(ctx, 31, 0x17F75Cu);
    ctx->pc = 0x17F758u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17F754u;
    // 0x17f758: 0xe6000000  swc1        $f0, 0x0($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D170u, 0x17F754u, 0x17F75Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17F75Cu;
label_17f75c:
    // 0x17f75c: 0x3c0244c8  lui         $v0, 0x44C8
    ctx->pc = 0x17f75cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17608 << 16));
    // 0x17f760: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x17f760u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x17f764: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x17f764u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x17f768: 0x0  nop
    ctx->pc = 0x17f768u;
    // NOP
    // 0x17f76c: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x17f76cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x17f770: 0x2a22002a  slti        $v0, $s1, 0x2A
    ctx->pc = 0x17f770u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)42) ? 1 : 0);
    // 0x17f774: 0xe6000008  swc1        $f0, 0x8($s0)
    ctx->pc = 0x17f774u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
    // 0x17f778: 0x1440ffe3  bnez        $v0, . + 4 + (-0x1D << 2)
    ctx->pc = 0x17F778u;
    {
        const bool branch_taken_0x17f778 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x17F77Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17F778u;
        // 0x17f77c: 0x2610000c  addiu       $s0, $s0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17f778) {
            ctx->pc = 0x17F708u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17f708;
        }
    }
    ctx->pc = 0x17F780u;
    // 0x17f780: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x17f780u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x17f784: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x17f784u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x17f788: 0x8c42fa40  lw          $v0, -0x5C0($v0)
    ctx->pc = 0x17f788u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4FFA40u));
    // 0x17f78c: 0xc067b10  jal         func_19EC40
    ctx->pc = 0x17F78Cu;
    SET_GPR_U32(ctx, 31, 0x17F794u);
    ctx->pc = 0x17F790u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17F78Cu;
    // 0x17f790: 0x24500224  addiu       $s0, $v0, 0x224 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 548));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19EC40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19EC40u, 0x17F78Cu, 0x17F794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17F794u;
label_17f794:
    // 0x17f794: 0xc067af4  jal         func_19EBD0
    ctx->pc = 0x17F794u;
    SET_GPR_U32(ctx, 31, 0x17F79Cu);
    ctx->pc = 0x17F798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17F794u;
    // 0x17f798: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19EBD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19EBD0u, 0x17F794u, 0x17F79Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17F79Cu;
label_17f79c:
    // 0x17f79c: 0xc7a60044  lwc1        $f6, 0x44($sp)
    ctx->pc = 0x17f79cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x17f7a0: 0x3c034509  lui         $v1, 0x4509
    ctx->pc = 0x17f7a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17673 << 16));
    // 0x17f7a4: 0xc7a70034  lwc1        $f7, 0x34($sp)
    ctx->pc = 0x17f7a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x17f7a8: 0x34638000  ori         $v1, $v1, 0x8000
    ctx->pc = 0x17f7a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)32768);
    // 0x17f7ac: 0xc7a30048  lwc1        $f3, 0x48($sp)
    ctx->pc = 0x17f7acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x17f7b0: 0x3c044396  lui         $a0, 0x4396
    ctx->pc = 0x17f7b0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17302 << 16));
    // 0x17f7b4: 0xc7a40038  lwc1        $f4, 0x38($sp)
    ctx->pc = 0x17f7b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x17f7b8: 0x44802800  mtc1        $zero, $f5
    ctx->pc = 0x17f7b8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x17f7bc: 0x44834000  mtc1        $v1, $f8
    ctx->pc = 0x17f7bcu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[8], &bits, sizeof(bits)); }
    // 0x17f7c0: 0x46062818  adda.s      $f5, $f6
    ctx->pc = 0x17f7c0u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[5], ctx->f[6]));
    // 0x17f7c4: 0x4607419c  madd.s      $f6, $f8, $f7
    ctx->pc = 0x17f7c4u;
    ctx->f[6] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[8], ctx->f[7]));
    // 0x17f7c8: 0x3c034448  lui         $v1, 0x4448
    ctx->pc = 0x17f7c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17480 << 16));
    // 0x17f7cc: 0x46032818  adda.s      $f5, $f3
    ctx->pc = 0x17f7ccu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[5], ctx->f[3]));
    // 0x17f7d0: 0xc7a00040  lwc1        $f0, 0x40($sp)
    ctx->pc = 0x17f7d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x17f7d4: 0x460440dc  madd.s      $f3, $f8, $f4
    ctx->pc = 0x17f7d4u;
    ctx->f[3] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[8], ctx->f[4]));
    // 0x17f7d8: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x17f7d8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x17f7dc: 0xc7a20030  lwc1        $f2, 0x30($sp)
    ctx->pc = 0x17f7dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x17f7e0: 0x3c03c461  lui         $v1, 0xC461
    ctx->pc = 0x17f7e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)50273 << 16));
    // 0x17f7e4: 0x46002818  adda.s      $f5, $f0
    ctx->pc = 0x17f7e4u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[5], ctx->f[0]));
    // 0x17f7e8: 0x4602401c  madd.s      $f0, $f8, $f2
    ctx->pc = 0x17f7e8u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[8], ctx->f[2]));
    // 0x17f7ec: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x17f7ecu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x17f7f0: 0x44841000  mtc1        $a0, $f2
    ctx->pc = 0x17f7f0u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x17f7f4: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x17f7f4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x17f7f8: 0x46023081  sub.s       $f2, $f6, $f2
    ctx->pc = 0x17f7f8u;
    ctx->f[2] = FPU_SUB_S(ctx->f[6], ctx->f[2]);
    // 0x17f7fc: 0x46011841  sub.s       $f1, $f3, $f1
    ctx->pc = 0x17f7fcu;
    ctx->f[1] = FPU_SUB_S(ctx->f[3], ctx->f[1]);
    // 0x17f800: 0xe6020004  swc1        $f2, 0x4($s0)
    ctx->pc = 0x17f800u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x17f804: 0xe6010008  swc1        $f1, 0x8($s0)
    ctx->pc = 0x17f804u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
    // 0x17f808: 0xc6010004  lwc1        $f1, 0x4($s0)
    ctx->pc = 0x17f808u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x17f80c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x17f80cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x17f810: 0x0  nop
    ctx->pc = 0x17f810u;
    // NOP
    // 0x17f814: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x17f814u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x17f818: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x17F818u;
    {
        const bool branch_taken_0x17f818 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x17f818) {
            ctx->pc = 0x17F828u;
            goto label_17f828;
        }
    }
    ctx->pc = 0x17F820u;
label_17f820:
    // 0x17f820: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x17F820u;
    {
        const bool branch_taken_0x17f820 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17F824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17F820u;
        // 0x17f824: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17f820) {
            ctx->pc = 0x17F834u;
            goto label_17f834;
        }
    }
    ctx->pc = 0x17F828u;
label_17f828:
    // 0x17f828: 0x1000fffd  b           . + 4 + (-0x3 << 2)
    ctx->pc = 0x17F828u;
    {
        const bool branch_taken_0x17f828 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17F82Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17F828u;
        // 0x17f82c: 0xe6000004  swc1        $f0, 0x4($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x17f828) {
            ctx->pc = 0x17F820u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17f820;
        }
    }
    ctx->pc = 0x17F830u;
label_17f830:
    // 0x17f830: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x17f830u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_17f834:
    // 0x17f834: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x17f834u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x17f838: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x17f838u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17f83c: 0x3e00008  jr          $ra
    ctx->pc = 0x17F83Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17F840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17F83Cu;
        // 0x17f840: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17F83Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17F844u;
    // 0x17f844: 0x0  nop
    ctx->pc = 0x17f844u;
    // NOP
    // 0x17f848: 0x0  nop
    ctx->pc = 0x17f848u;
    // NOP
    // 0x17f84c: 0x0  nop
    ctx->pc = 0x17f84cu;
    // NOP
    ctx->pc = 0x17f850u;
}
