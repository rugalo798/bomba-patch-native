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

// Function: sub_0017F900
// Address: 0x17f900 - 0x17fcc0
void sub_0017F900_0x17f900(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017F900_0x17f900");
#endif

    switch (ctx->pc) {
        case 0x17f934u: goto label_17f934;
        case 0x17f93cu: goto label_17f93c;
        case 0x17f9bcu: goto label_17f9bc;
        case 0x17fa38u: goto label_17fa38;
        case 0x17fa50u: goto label_17fa50;
        case 0x17fa70u: goto label_17fa70;
        case 0x17faccu: goto label_17facc;
        case 0x17fae8u: goto label_17fae8;
        case 0x17fb28u: goto label_17fb28;
        case 0x17fb30u: goto label_17fb30;
        case 0x17fbc8u: goto label_17fbc8;
        case 0x17fc00u: goto label_17fc00;
        case 0x17fc28u: goto label_17fc28;
        case 0x17fc40u: goto label_17fc40;
        case 0x17fc48u: goto label_17fc48;
        case 0x17fc90u: goto label_17fc90;
        default: break;
    }

    ctx->pc = 0x17f900u;

    // 0x17f900: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x17f900u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x17f904: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x17f904u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x17f908: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x17f908u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x17f90c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x17f90cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x17f910: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x17f910u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x17f914: 0xe7b60008  swc1        $f22, 0x8($sp)
    ctx->pc = 0x17f914u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x17f918: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x17f918u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x17f91c: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x17f91cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x17f920: 0x8c63fa40  lw          $v1, -0x5C0($v1)
    ctx->pc = 0x17f920u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFA40u));
    // 0x17f924: 0x106000de  beqz        $v1, . + 4 + (0xDE << 2)
    ctx->pc = 0x17F924u;
    {
        const bool branch_taken_0x17f924 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x17f924) {
            ctx->pc = 0x17FCA0u;
            goto label_17fca0;
        }
    }
    ctx->pc = 0x17F92Cu;
    // 0x17f92c: 0xc067b10  jal         func_19EC40
    ctx->pc = 0x17F92Cu;
    SET_GPR_U32(ctx, 31, 0x17F934u);
    ctx->pc = 0x17F930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17F92Cu;
    // 0x17f930: 0x27a40050  addiu       $a0, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19EC40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19EC40u, 0x17F92Cu, 0x17F934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17F934u;
label_17f934:
    // 0x17f934: 0xc067af4  jal         func_19EBD0
    ctx->pc = 0x17F934u;
    SET_GPR_U32(ctx, 31, 0x17F93Cu);
    ctx->pc = 0x17F938u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17F934u;
    // 0x17f938: 0x27a40040  addiu       $a0, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19EBD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19EBD0u, 0x17F934u, 0x17F93Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17F93Cu;
label_17f93c:
    // 0x17f93c: 0xc7a00050  lwc1        $f0, 0x50($sp)
    ctx->pc = 0x17f93cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x17f940: 0x3c034509  lui         $v1, 0x4509
    ctx->pc = 0x17f940u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17673 << 16));
    // 0x17f944: 0x44803800  mtc1        $zero, $f7
    ctx->pc = 0x17f944u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[7], &bits, sizeof(bits)); }
    // 0x17f948: 0x34638000  ori         $v1, $v1, 0x8000
    ctx->pc = 0x17f948u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)32768);
    // 0x17f94c: 0x44834000  mtc1        $v1, $f8
    ctx->pc = 0x17f94cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[8], &bits, sizeof(bits)); }
    // 0x17f950: 0x27a40068  addiu       $a0, $sp, 0x68
    ctx->pc = 0x17f950u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
    // 0x17f954: 0xc7a50040  lwc1        $f5, 0x40($sp)
    ctx->pc = 0x17f954u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x17f958: 0x27a50064  addiu       $a1, $sp, 0x64
    ctx->pc = 0x17f958u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 100));
    // 0x17f95c: 0x3c034448  lui         $v1, 0x4448
    ctx->pc = 0x17f95cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17480 << 16));
    // 0x17f960: 0xc7a30054  lwc1        $f3, 0x54($sp)
    ctx->pc = 0x17f960u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x17f964: 0x46003818  adda.s      $f7, $f0
    ctx->pc = 0x17f964u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[7], ctx->f[0]));
    // 0x17f968: 0xc7a40044  lwc1        $f4, 0x44($sp)
    ctx->pc = 0x17f968u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x17f96c: 0xc7a00058  lwc1        $f0, 0x58($sp)
    ctx->pc = 0x17f96cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x17f970: 0xc7a10048  lwc1        $f1, 0x48($sp)
    ctx->pc = 0x17f970u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x17f974: 0x4605415c  madd.s      $f5, $f8, $f5
    ctx->pc = 0x17f974u;
    ctx->f[5] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[8], ctx->f[5]));
    // 0x17f978: 0x46033818  adda.s      $f7, $f3
    ctx->pc = 0x17f978u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[7], ctx->f[3]));
    // 0x17f97c: 0x44833000  mtc1        $v1, $f6
    ctx->pc = 0x17f97cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[6], &bits, sizeof(bits)); }
    // 0x17f980: 0x460440dc  madd.s      $f3, $f8, $f4
    ctx->pc = 0x17f980u;
    ctx->f[3] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[8], ctx->f[4]));
    // 0x17f984: 0x46003818  adda.s      $f7, $f0
    ctx->pc = 0x17f984u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[7], ctx->f[0]));
    // 0x17f988: 0x3c034396  lui         $v1, 0x4396
    ctx->pc = 0x17f988u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17302 << 16));
    // 0x17f98c: 0x4601401c  madd.s      $f0, $f8, $f1
    ctx->pc = 0x17f98cu;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[8], ctx->f[1]));
    // 0x17f990: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x17f990u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x17f994: 0x46060001  sub.s       $f0, $f0, $f6
    ctx->pc = 0x17f994u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[6]);
    // 0x17f998: 0x3c03c461  lui         $v1, 0xC461
    ctx->pc = 0x17f998u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)50273 << 16));
    // 0x17f99c: 0x46021881  sub.s       $f2, $f3, $f2
    ctx->pc = 0x17f99cu;
    ctx->f[2] = FPU_SUB_S(ctx->f[3], ctx->f[2]);
    // 0x17f9a0: 0xe4800000  swc1        $f0, 0x0($a0)
    ctx->pc = 0x17f9a0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x17f9a4: 0x46062941  sub.s       $f5, $f5, $f6
    ctx->pc = 0x17f9a4u;
    ctx->f[5] = FPU_SUB_S(ctx->f[5], ctx->f[6]);
    // 0x17f9a8: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x17f9a8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x17f9ac: 0xe7a50060  swc1        $f5, 0x60($sp)
    ctx->pc = 0x17f9acu;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x17f9b0: 0x46001036  c.le.s      $f2, $f0
    ctx->pc = 0x17f9b0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x17f9b4: 0x4500005c  bc1f        . + 4 + (0x5C << 2)
    ctx->pc = 0x17F9B4u;
    {
        const bool branch_taken_0x17f9b4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x17F9B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17F9B4u;
        // 0x17f9b8: 0xe4a20000  swc1        $f2, 0x0($a1) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x17f9b4) {
            ctx->pc = 0x17FB28u;
            goto label_17fb28;
        }
    }
    ctx->pc = 0x17F9BCu;
label_17f9bc:
    // 0x17f9bc: 0xc4a70000  lwc1        $f7, 0x0($a1)
    ctx->pc = 0x17f9bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x17f9c0: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x17f9c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x17f9c4: 0xc4850000  lwc1        $f5, 0x0($a0)
    ctx->pc = 0x17f9c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x17f9c8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x17f9c8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17f9cc: 0xc7a20060  lwc1        $f2, 0x60($sp)
    ctx->pc = 0x17f9ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x17f9d0: 0xc7a10064  lwc1        $f1, 0x64($sp)
    ctx->pc = 0x17f9d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x17f9d4: 0xc7a90060  lwc1        $f9, 0x60($sp)
    ctx->pc = 0x17f9d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
    // 0x17f9d8: 0xc7a00068  lwc1        $f0, 0x68($sp)
    ctx->pc = 0x17f9d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x17f9dc: 0x8c65fa40  lw          $a1, -0x5C0($v1)
    ctx->pc = 0x17f9dcu;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x4FFA40u));
    // 0x17f9e0: 0xc4aa0224  lwc1        $f10, 0x224($a1)
    ctx->pc = 0x17f9e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 548)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[10] = f; }
    // 0x17f9e4: 0x3c033e99  lui         $v1, 0x3E99
    ctx->pc = 0x17f9e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16025 << 16));
    // 0x17f9e8: 0xc4a80228  lwc1        $f8, 0x228($a1)
    ctx->pc = 0x17f9e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 552)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x17f9ec: 0x3464999a  ori         $a0, $v1, 0x999A
    ctx->pc = 0x17f9ecu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)39322);
    // 0x17f9f0: 0xc4a6022c  lwc1        $f6, 0x22C($a1)
    ctx->pc = 0x17f9f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 556)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x17f9f4: 0x3c033f19  lui         $v1, 0x3F19
    ctx->pc = 0x17f9f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16153 << 16));
    // 0x17f9f8: 0x3463999a  ori         $v1, $v1, 0x999A
    ctx->pc = 0x17f9f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)39322);
    // 0x17f9fc: 0x44831800  mtc1        $v1, $f3
    ctx->pc = 0x17f9fcu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x17fa00: 0x44842000  mtc1        $a0, $f4
    ctx->pc = 0x17fa00u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x17fa04: 0x46095241  sub.s       $f9, $f10, $f9
    ctx->pc = 0x17fa04u;
    ctx->f[9] = FPU_SUB_S(ctx->f[10], ctx->f[9]);
    // 0x17fa08: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x17fa08u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x17fa0c: 0xe4a20224  swc1        $f2, 0x224($a1)
    ctx->pc = 0x17fa0cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 548), bits); }
    // 0x17fa10: 0xe4a10228  swc1        $f1, 0x228($a1)
    ctx->pc = 0x17fa10u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 552), bits); }
    // 0x17fa14: 0x460741c1  sub.s       $f7, $f8, $f7
    ctx->pc = 0x17fa14u;
    ctx->f[7] = FPU_SUB_S(ctx->f[8], ctx->f[7]);
    // 0x17fa18: 0x46053141  sub.s       $f5, $f6, $f5
    ctx->pc = 0x17fa18u;
    ctx->f[5] = FPU_SUB_S(ctx->f[6], ctx->f[5]);
    // 0x17fa1c: 0xe4a0022c  swc1        $f0, 0x22C($a1)
    ctx->pc = 0x17fa1cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 556), bits); }
    // 0x17fa20: 0xa0a0002a  sb          $zero, 0x2A($a1)
    ctx->pc = 0x17fa20u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 42), (uint8_t)GPR_U32(ctx, 0));
    // 0x17fa24: 0x46033d42  mul.s       $f21, $f7, $f3
    ctx->pc = 0x17fa24u;
    ctx->f[21] = FPU_MUL_S(ctx->f[7], ctx->f[3]);
    // 0x17fa28: 0x8c63fa40  lw          $v1, -0x5C0($v1)
    ctx->pc = 0x17fa28u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFA40u));
    // 0x17fa2c: 0x46044d02  mul.s       $f20, $f9, $f4
    ctx->pc = 0x17fa2cu;
    ctx->f[20] = FPU_MUL_S(ctx->f[9], ctx->f[4]);
    // 0x17fa30: 0x2470002c  addiu       $s0, $v1, 0x2C
    ctx->pc = 0x17fa30u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 44));
    // 0x17fa34: 0x46042d82  mul.s       $f22, $f5, $f4
    ctx->pc = 0x17fa34u;
    ctx->f[22] = FPU_MUL_S(ctx->f[5], ctx->f[4]);
label_17fa38:
    // 0x17fa38: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x17fa38u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x17fa3c: 0x8c65fa40  lw          $a1, -0x5C0($v1)
    ctx->pc = 0x17fa3cu;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x4FFA40u));
    // 0x17fa40: 0xb11821  addu        $v1, $a1, $s1
    ctx->pc = 0x17fa40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 17)));
    // 0x17fa44: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x17fa44u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x17fa48: 0x18600039  blez        $v1, . + 4 + (0x39 << 2)
    ctx->pc = 0x17FA48u;
    {
        const bool branch_taken_0x17fa48 = (GPR_S64(ctx, 3) <= 0);
        if (branch_taken_0x17fa48) {
            ctx->pc = 0x17FB30u;
            goto label_17fb30;
        }
    }
    ctx->pc = 0x17FA50u;
label_17fa50:
    // 0x17fa50: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x17fa50u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x17fa54: 0x2a23002a  slti        $v1, $s1, 0x2A
    ctx->pc = 0x17fa54u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)42) ? 1 : 0);
    // 0x17fa58: 0x1460fff7  bnez        $v1, . + 4 + (-0x9 << 2)
    ctx->pc = 0x17FA58u;
    {
        const bool branch_taken_0x17fa58 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x17FA5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17FA58u;
        // 0x17fa5c: 0x2610000c  addiu       $s0, $s0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17fa58) {
            ctx->pc = 0x17FA38u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17fa38;
        }
    }
    ctx->pc = 0x17FA60u;
    // 0x17fa60: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x17fa60u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x17fa64: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x17fa64u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17fa68: 0x8c63fa40  lw          $v1, -0x5C0($v1)
    ctx->pc = 0x17fa68u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFA40u));
    // 0x17fa6c: 0x2471002c  addiu       $s1, $v1, 0x2C
    ctx->pc = 0x17fa6cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 44));
label_17fa70:
    // 0x17fa70: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x17fa70u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x17fa74: 0x8c63fa40  lw          $v1, -0x5C0($v1)
    ctx->pc = 0x17fa74u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFA40u));
    // 0x17fa78: 0x703021  addu        $a2, $v1, $s0
    ctx->pc = 0x17fa78u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x17fa7c: 0x90c50000  lbu         $a1, 0x0($a2)
    ctx->pc = 0x17fa7cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x17fa80: 0x10a00023  beqz        $a1, . + 4 + (0x23 << 2)
    ctx->pc = 0x17FA80u;
    {
        const bool branch_taken_0x17fa80 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x17fa80) {
            ctx->pc = 0x17FB10u;
            goto label_17fb10;
        }
    }
    ctx->pc = 0x17FA88u;
    // 0x17fa88: 0x9064002a  lbu         $a0, 0x2A($v1)
    ctx->pc = 0x17fa88u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 42)));
    // 0x17fa8c: 0x9063002b  lbu         $v1, 0x2B($v1)
    ctx->pc = 0x17fa8cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 43)));
    // 0x17fa90: 0x83082a  slt         $at, $a0, $v1
    ctx->pc = 0x17fa90u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x17fa94: 0x1020001e  beqz        $at, . + 4 + (0x1E << 2)
    ctx->pc = 0x17FA94u;
    {
        const bool branch_taken_0x17fa94 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x17fa94) {
            ctx->pc = 0x17FB10u;
            goto label_17fb10;
        }
    }
    ctx->pc = 0x17FA9Cu;
    // 0x17fa9c: 0x24a4ffff  addiu       $a0, $a1, -0x1
    ctx->pc = 0x17fa9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x17faa0: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x17faa0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x17faa4: 0xa0c40000  sb          $a0, 0x0($a2)
    ctx->pc = 0x17faa4u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x17faa8: 0x8c63fa40  lw          $v1, -0x5C0($v1)
    ctx->pc = 0x17faa8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFA40u));
    // 0x17faac: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x17faacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x17fab0: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x17fab0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x17fab4: 0x14600016  bnez        $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x17FAB4u;
    {
        const bool branch_taken_0x17fab4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x17fab4) {
            ctx->pc = 0x17FB10u;
            goto label_17fb10;
        }
    }
    ctx->pc = 0x17FABCu;
    // 0x17fabc: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x17fabcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x17fac0: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x17fac0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x17fac4: 0xc05345c  jal         func_14D170
    ctx->pc = 0x17FAC4u;
    SET_GPR_U32(ctx, 31, 0x17FACCu);
    ctx->pc = 0x17FAC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17FAC4u;
    // 0x17fac8: 0xae200004  sw          $zero, 0x4($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D170u, 0x17FAC4u, 0x17FACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17FACCu;
label_17facc:
    // 0x17facc: 0x3c0344c8  lui         $v1, 0x44C8
    ctx->pc = 0x17faccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17608 << 16));
    // 0x17fad0: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x17fad0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x17fad4: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x17fad4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x17fad8: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x17fad8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x17fadc: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x17fadcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x17fae0: 0xc05345c  jal         func_14D170
    ctx->pc = 0x17FAE0u;
    SET_GPR_U32(ctx, 31, 0x17FAE8u);
    ctx->pc = 0x17FAE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17FAE0u;
    // 0x17fae4: 0xe6200000  swc1        $f0, 0x0($s1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D170u, 0x17FAE0u, 0x17FAE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17FAE8u;
label_17fae8:
    // 0x17fae8: 0x3c0444c8  lui         $a0, 0x44C8
    ctx->pc = 0x17fae8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17608 << 16));
    // 0x17faec: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x17faecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x17faf0: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x17faf0u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x17faf4: 0x0  nop
    ctx->pc = 0x17faf4u;
    // NOP
    // 0x17faf8: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x17faf8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x17fafc: 0xe6200008  swc1        $f0, 0x8($s1)
    ctx->pc = 0x17fafcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
    // 0x17fb00: 0x8c64fa40  lw          $a0, -0x5C0($v1)
    ctx->pc = 0x17fb00u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FFA40u));
    // 0x17fb04: 0x9083002a  lbu         $v1, 0x2A($a0)
    ctx->pc = 0x17fb04u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 42)));
    // 0x17fb08: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x17fb08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x17fb0c: 0xa083002a  sb          $v1, 0x2A($a0)
    ctx->pc = 0x17fb0cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 42), (uint8_t)GPR_U32(ctx, 3));
label_17fb10:
    // 0x17fb10: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x17fb10u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x17fb14: 0x2a03002a  slti        $v1, $s0, 0x2A
    ctx->pc = 0x17fb14u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)42) ? 1 : 0);
    // 0x17fb18: 0x1460ffd5  bnez        $v1, . + 4 + (-0x2B << 2)
    ctx->pc = 0x17FB18u;
    {
        const bool branch_taken_0x17fb18 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x17FB1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17FB18u;
        // 0x17fb1c: 0x2631000c  addiu       $s1, $s1, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17fb18) {
            ctx->pc = 0x17FA70u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17fa70;
        }
    }
    ctx->pc = 0x17FB20u;
    // 0x17fb20: 0x1000005f  b           . + 4 + (0x5F << 2)
    ctx->pc = 0x17FB20u;
    {
        const bool branch_taken_0x17fb20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17fb20) {
            ctx->pc = 0x17FCA0u;
            goto label_17fca0;
        }
    }
    ctx->pc = 0x17FB28u;
label_17fb28:
    // 0x17fb28: 0x1000ffa4  b           . + 4 + (-0x5C << 2)
    ctx->pc = 0x17FB28u;
    {
        const bool branch_taken_0x17fb28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17FB2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17FB28u;
        // 0x17fb2c: 0xe4a00000  swc1        $f0, 0x0($a1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x17fb28) {
            ctx->pc = 0x17F9BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17f9bc;
        }
    }
    ctx->pc = 0x17FB30u;
label_17fb30:
    // 0x17fb30: 0x3c034461  lui         $v1, 0x4461
    ctx->pc = 0x17fb30u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17505 << 16));
    // 0x17fb34: 0x32240003  andi        $a0, $s1, 0x3
    ctx->pc = 0x17fb34u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)3);
    // 0x17fb38: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x17fb38u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x17fb3c: 0xc6020000  lwc1        $f2, 0x0($s0)
    ctx->pc = 0x17fb3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x17fb40: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x17fb40u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x17fb44: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x17fb44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x17fb48: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x17fb48u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x17fb4c: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x17fb4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x17fb50: 0xc4600230  lwc1        $f0, 0x230($v1)
    ctx->pc = 0x17fb50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 560)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x17fb54: 0x46001000  add.s       $f0, $f2, $f0
    ctx->pc = 0x17fb54u;
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x17fb58: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x17fb58u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x17fb5c: 0xc4620234  lwc1        $f2, 0x234($v1)
    ctx->pc = 0x17fb5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 564)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x17fb60: 0xc6000004  lwc1        $f0, 0x4($s0)
    ctx->pc = 0x17fb60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x17fb64: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x17fb64u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x17fb68: 0xe6000004  swc1        $f0, 0x4($s0)
    ctx->pc = 0x17fb68u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x17fb6c: 0xc4620238  lwc1        $f2, 0x238($v1)
    ctx->pc = 0x17fb6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 568)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x17fb70: 0xc6000008  lwc1        $f0, 0x8($s0)
    ctx->pc = 0x17fb70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x17fb74: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x17fb74u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x17fb78: 0xe6000008  swc1        $f0, 0x8($s0)
    ctx->pc = 0x17fb78u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
    // 0x17fb7c: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x17fb7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x17fb80: 0x46140000  add.s       $f0, $f0, $f20
    ctx->pc = 0x17fb80u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    // 0x17fb84: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x17fb84u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x17fb88: 0xc6000004  lwc1        $f0, 0x4($s0)
    ctx->pc = 0x17fb88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x17fb8c: 0x46150000  add.s       $f0, $f0, $f21
    ctx->pc = 0x17fb8cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[21]);
    // 0x17fb90: 0xe6000004  swc1        $f0, 0x4($s0)
    ctx->pc = 0x17fb90u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x17fb94: 0xc6000008  lwc1        $f0, 0x8($s0)
    ctx->pc = 0x17fb94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x17fb98: 0x46160000  add.s       $f0, $f0, $f22
    ctx->pc = 0x17fb98u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[22]);
    // 0x17fb9c: 0xe6000008  swc1        $f0, 0x8($s0)
    ctx->pc = 0x17fb9cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
    // 0x17fba0: 0xc6020004  lwc1        $f2, 0x4($s0)
    ctx->pc = 0x17fba0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x17fba4: 0x46011036  c.le.s      $f2, $f1
    ctx->pc = 0x17fba4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x17fba8: 0x45000025  bc1f        . + 4 + (0x25 << 2)
    ctx->pc = 0x17FBA8u;
    {
        const bool branch_taken_0x17fba8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x17fba8) {
            ctx->pc = 0x17FC40u;
            goto label_17fc40;
        }
    }
    ctx->pc = 0x17FBB0u;
    // 0x17fbb0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x17fbb0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x17fbb4: 0x0  nop
    ctx->pc = 0x17fbb4u;
    // NOP
    // 0x17fbb8: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x17fbb8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x17fbbc: 0x4501002a  bc1t        . + 4 + (0x2A << 2)
    ctx->pc = 0x17FBBCu;
    {
        const bool branch_taken_0x17fbbc = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x17fbbc) {
            ctx->pc = 0x17FC68u;
            goto label_17fc68;
        }
    }
    ctx->pc = 0x17FBC4u;
    // 0x17fbc4: 0x0  nop
    ctx->pc = 0x17fbc4u;
    // NOP
label_17fbc8:
    // 0x17fbc8: 0xc6010000  lwc1        $f1, 0x0($s0)
    ctx->pc = 0x17fbc8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x17fbcc: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x17fbccu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x17fbd0: 0x0  nop
    ctx->pc = 0x17fbd0u;
    // NOP
    // 0x17fbd4: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x17fbd4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x17fbd8: 0x45010027  bc1t        . + 4 + (0x27 << 2)
    ctx->pc = 0x17FBD8u;
    {
        const bool branch_taken_0x17fbd8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x17fbd8) {
            ctx->pc = 0x17FC78u;
            goto label_17fc78;
        }
    }
    ctx->pc = 0x17FBE0u;
    // 0x17fbe0: 0x3c0344c8  lui         $v1, 0x44C8
    ctx->pc = 0x17fbe0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17608 << 16));
    // 0x17fbe4: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x17fbe4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x17fbe8: 0x0  nop
    ctx->pc = 0x17fbe8u;
    // NOP
    // 0x17fbec: 0x46020836  c.le.s      $f1, $f2
    ctx->pc = 0x17fbecu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x17fbf0: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x17FBF0u;
    {
        const bool branch_taken_0x17fbf0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x17fbf0) {
            ctx->pc = 0x17FC00u;
            goto label_17fc00;
        }
    }
    ctx->pc = 0x17FBF8u;
    // 0x17fbf8: 0x46020801  sub.s       $f0, $f1, $f2
    ctx->pc = 0x17fbf8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[2]);
    // 0x17fbfc: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x17fbfcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
label_17fc00:
    // 0x17fc00: 0xc6010008  lwc1        $f1, 0x8($s0)
    ctx->pc = 0x17fc00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x17fc04: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x17fc04u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x17fc08: 0x0  nop
    ctx->pc = 0x17fc08u;
    // NOP
    // 0x17fc0c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x17fc0cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x17fc10: 0x4501001f  bc1t        . + 4 + (0x1F << 2)
    ctx->pc = 0x17FC10u;
    {
        const bool branch_taken_0x17fc10 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x17fc10) {
            ctx->pc = 0x17FC90u;
            goto label_17fc90;
        }
    }
    ctx->pc = 0x17FC18u;
    // 0x17fc18: 0x46020836  c.le.s      $f1, $f2
    ctx->pc = 0x17fc18u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x17fc1c: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x17FC1Cu;
    {
        const bool branch_taken_0x17fc1c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x17fc1c) {
            ctx->pc = 0x17FC28u;
            goto label_17fc28;
        }
    }
    ctx->pc = 0x17FC24u;
    // 0x17fc24: 0xe6000008  swc1        $f0, 0x8($s0)
    ctx->pc = 0x17fc24u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
label_17fc28:
    // 0x17fc28: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x17fc28u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x17fc2c: 0x8c64fa40  lw          $a0, -0x5C0($v1)
    ctx->pc = 0x17fc2cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FFA40u));
    // 0x17fc30: 0x9083002a  lbu         $v1, 0x2A($a0)
    ctx->pc = 0x17fc30u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 42)));
    // 0x17fc34: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x17fc34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x17fc38: 0x1000ff85  b           . + 4 + (-0x7B << 2)
    ctx->pc = 0x17FC38u;
    {
        const bool branch_taken_0x17fc38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17FC3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17FC38u;
        // 0x17fc3c: 0xa083002a  sb          $v1, 0x2A($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 42), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17fc38) {
            ctx->pc = 0x17FA50u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17fa50;
        }
    }
    ctx->pc = 0x17FC40u;
label_17fc40:
    // 0x17fc40: 0xc0534c8  jal         func_14D320
    ctx->pc = 0x17FC40u;
    SET_GPR_U32(ctx, 31, 0x17FC48u);
    ctx->pc = 0x17FC44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17FC40u;
    // 0x17fc44: 0x2404003c  addiu       $a0, $zero, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D320u, 0x17FC40u, 0x17FC48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17FC48u;
label_17fc48:
    // 0x17fc48: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x17fc48u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x17fc4c: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x17fc4cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x17fc50: 0x8c63fa40  lw          $v1, -0x5C0($v1)
    ctx->pc = 0x17fc50u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFA40u));
    // 0x17fc54: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x17fc54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x17fc58: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x17fc58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x17fc5c: 0x1000ff7c  b           . + 4 + (-0x84 << 2)
    ctx->pc = 0x17FC5Cu;
    {
        const bool branch_taken_0x17fc5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17FC60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17FC5Cu;
        // 0x17fc60: 0xa0640000  sb          $a0, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17fc5c) {
            ctx->pc = 0x17FA50u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17fa50;
        }
    }
    ctx->pc = 0x17FC64u;
    // 0x17fc64: 0x0  nop
    ctx->pc = 0x17fc64u;
    // NOP
label_17fc68:
    // 0x17fc68: 0x46020800  add.s       $f0, $f1, $f2
    ctx->pc = 0x17fc68u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
    // 0x17fc6c: 0x1000ffd6  b           . + 4 + (-0x2A << 2)
    ctx->pc = 0x17FC6Cu;
    {
        const bool branch_taken_0x17fc6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17FC70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17FC6Cu;
        // 0x17fc70: 0xe6000004  swc1        $f0, 0x4($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x17fc6c) {
            ctx->pc = 0x17FBC8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17fbc8;
        }
    }
    ctx->pc = 0x17FC74u;
    // 0x17fc74: 0x0  nop
    ctx->pc = 0x17fc74u;
    // NOP
label_17fc78:
    // 0x17fc78: 0x3c0344c8  lui         $v1, 0x44C8
    ctx->pc = 0x17fc78u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17608 << 16));
    // 0x17fc7c: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x17fc7cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x17fc80: 0x0  nop
    ctx->pc = 0x17fc80u;
    // NOP
    // 0x17fc84: 0x46011000  add.s       $f0, $f2, $f1
    ctx->pc = 0x17fc84u;
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[1]);
    // 0x17fc88: 0x1000ffdd  b           . + 4 + (-0x23 << 2)
    ctx->pc = 0x17FC88u;
    {
        const bool branch_taken_0x17fc88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17FC8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17FC88u;
        // 0x17fc8c: 0xe6000000  swc1        $f0, 0x0($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x17fc88) {
            ctx->pc = 0x17FC00u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17fc00;
        }
    }
    ctx->pc = 0x17FC90u;
label_17fc90:
    // 0x17fc90: 0x46011000  add.s       $f0, $f2, $f1
    ctx->pc = 0x17fc90u;
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[1]);
    // 0x17fc94: 0x1000ffe4  b           . + 4 + (-0x1C << 2)
    ctx->pc = 0x17FC94u;
    {
        const bool branch_taken_0x17fc94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17FC98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17FC94u;
        // 0x17fc98: 0xe6000008  swc1        $f0, 0x8($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x17fc94) {
            ctx->pc = 0x17FC28u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17fc28;
        }
    }
    ctx->pc = 0x17FC9Cu;
    // 0x17fc9c: 0x0  nop
    ctx->pc = 0x17fc9cu;
    // NOP
label_17fca0:
    // 0x17fca0: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x17fca0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x17fca4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x17fca4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x17fca8: 0xc7b60008  lwc1        $f22, 0x8($sp)
    ctx->pc = 0x17fca8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x17fcac: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x17fcacu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x17fcb0: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x17fcb0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x17fcb4: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x17fcb4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x17fcb8: 0x3e00008  jr          $ra
    ctx->pc = 0x17FCB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17FCBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17FCB8u;
        // 0x17fcbc: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17FCB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17FCC0u;
}
