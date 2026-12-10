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

// Function: sub_0028F250
// Address: 0x28f250 - 0x28f5b0
void sub_0028F250_0x28f250(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0028F250_0x28f250");
#endif

    switch (ctx->pc) {
        case 0x28f2e0u: goto label_28f2e0;
        case 0x28f304u: goto label_28f304;
        case 0x28f308u: goto label_28f308;
        case 0x28f358u: goto label_28f358;
        case 0x28f3a0u: goto label_28f3a0;
        case 0x28f3c4u: goto label_28f3c4;
        case 0x28f3c8u: goto label_28f3c8;
        case 0x28f414u: goto label_28f414;
        case 0x28f41cu: goto label_28f41c;
        case 0x28f438u: goto label_28f438;
        case 0x28f458u: goto label_28f458;
        case 0x28f4acu: goto label_28f4ac;
        case 0x28f4d0u: goto label_28f4d0;
        case 0x28f4f4u: goto label_28f4f4;
        case 0x28f4fcu: goto label_28f4fc;
        case 0x28f520u: goto label_28f520;
        case 0x28f544u: goto label_28f544;
        case 0x28f54cu: goto label_28f54c;
        case 0x28f56cu: goto label_28f56c;
        case 0x28f590u: goto label_28f590;
        case 0x28f598u: goto label_28f598;
        default: break;
    }

    ctx->pc = 0x28f250u;

    // 0x28f250: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x28f250u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x28f254: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x28f254u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x28f258: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x28f258u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x28f25c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x28f25cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x28f260: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x28f260u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x28f264: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x28f264u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x28f268: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x28f268u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x28f26c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x28f26cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28f270: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x28f270u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x28f274: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x28f274u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x28f278: 0x4600a064  .word       0x4600A064                   # cvt.w.s     $f1, $f20 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x28f278u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[20]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x28f27c: 0x44040800  mfc1        $a0, $f1
    ctx->pc = 0x28f27cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x28f280: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x28f280u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x28f284: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x28f284u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x28f288: 0x45010064  bc1t        . + 4 + (0x64 << 2)
    ctx->pc = 0x28F288u;
    {
        const bool branch_taken_0x28f288 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x28F28Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28F288u;
        // 0x28f28c: 0xc0802d  daddu       $s0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28f288) {
            ctx->pc = 0x28F41Cu;
            goto label_28f41c;
        }
    }
    ctx->pc = 0x28F290u;
    // 0x28f290: 0x24a3fffe  addiu       $v1, $a1, -0x2
    ctx->pc = 0x28f290u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967294));
    // 0x28f294: 0x83102a  slt         $v0, $a0, $v1
    ctx->pc = 0x28f294u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x28f298: 0x5440002f  bnel        $v0, $zero, . + 4 + (0x2F << 2)
    ctx->pc = 0x28F298u;
    {
        const bool branch_taken_0x28f298 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x28f298) {
            ctx->pc = 0x28F29Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x28F298u;
            // 0x28f29c: 0x2482ffff  addiu       $v0, $a0, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x28F358u;
            goto label_28f358;
        }
    }
    ctx->pc = 0x28F2A0u;
    // 0x28f2a0: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x28f2a0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x28f2a4: 0x24a2fffd  addiu       $v0, $a1, -0x3
    ctx->pc = 0x28f2a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967293));
    // 0x28f2a8: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x28f2a8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x28f2ac: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x28f2acu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x28f2b0: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x28f2b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x28f2b4: 0x1040007d  beqz        $v0, . + 4 + (0x7D << 2)
    ctx->pc = 0x28F2B4u;
    {
        const bool branch_taken_0x28f2b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x28F2B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28F2B4u;
        // 0x28f2b8: 0x4600a501  sub.s       $f20, $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x28f2b4) {
            ctx->pc = 0x28F4ACu;
            goto label_28f4ac;
        }
    }
    ctx->pc = 0x28F2BCu;
    // 0x28f2bc: 0x590c0  sll         $s2, $a1, 3
    ctx->pc = 0x28f2bcu;
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x28f2c0: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x28f2c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x28f2c4: 0x2511021  addu        $v0, $s2, $s1
    ctx->pc = 0x28f2c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
    // 0x28f2c8: 0xc44cffe8  lwc1        $f12, -0x18($v0)
    ctx->pc = 0x28f2c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4294967272)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x28f2cc: 0xc44dfff0  lwc1        $f13, -0x10($v0)
    ctx->pc = 0x28f2ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4294967280)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x28f2d0: 0xc44efff8  lwc1        $f14, -0x8($v0)
    ctx->pc = 0x28f2d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4294967288)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x28f2d4: 0x44807800  mtc1        $zero, $f15
    ctx->pc = 0x28f2d4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x28f2d8: 0xc0a3d6c  jal         func_28F5B0
    ctx->pc = 0x28F2D8u;
    SET_GPR_U32(ctx, 31, 0x28F2E0u);
    ctx->pc = 0x28F2DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28F2D8u;
    // 0x28f2dc: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28F5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28F5B0u, 0x28F2D8u, 0x28F2E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28F2E0u;
label_28f2e0:
    // 0x28f2e0: 0x2511021  addu        $v0, $s2, $s1
    ctx->pc = 0x28f2e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
    // 0x28f2e4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x28f2e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x28f2e8: 0xc44cffec  lwc1        $f12, -0x14($v0)
    ctx->pc = 0x28f2e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4294967276)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x28f2ec: 0x27b10060  addiu       $s1, $sp, 0x60
    ctx->pc = 0x28f2ecu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x28f2f0: 0xc44dfff4  lwc1        $f13, -0xC($v0)
    ctx->pc = 0x28f2f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4294967284)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x28f2f4: 0xc44efffc  lwc1        $f14, -0x4($v0)
    ctx->pc = 0x28f2f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4294967292)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x28f2f8: 0x44807800  mtc1        $zero, $f15
    ctx->pc = 0x28f2f8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x28f2fc: 0xc0a3d6c  jal         func_28F5B0
    ctx->pc = 0x28F2FCu;
    SET_GPR_U32(ctx, 31, 0x28F304u);
    ctx->pc = 0x28F300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28F2FCu;
    // 0x28f300: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28F5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28F5B0u, 0x28F2FCu, 0x28F304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28F304u;
label_28f304:
    // 0x28f304: 0x4614a142  mul.s       $f5, $f20, $f20
    ctx->pc = 0x28f304u;
    ctx->f[5] = FPU_MUL_S(ctx->f[20], ctx->f[20]);
label_28f308:
    // 0x28f308: 0xc7a10054  lwc1        $f1, 0x54($sp)
    ctx->pc = 0x28f308u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x28f30c: 0xc7a20050  lwc1        $f2, 0x50($sp)
    ctx->pc = 0x28f30cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x28f310: 0xc7a30058  lwc1        $f3, 0x58($sp)
    ctx->pc = 0x28f310u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x28f314: 0x46142902  mul.s       $f4, $f5, $f20
    ctx->pc = 0x28f314u;
    ctx->f[4] = FPU_MUL_S(ctx->f[5], ctx->f[20]);
    // 0x28f318: 0x4605081a  mula.s      $f1, $f5
    ctx->pc = 0x28f318u;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[1], ctx->f[5]));
    // 0x28f31c: 0x4604101e  madda.s     $f2, $f4
    ctx->pc = 0x28f31cu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[4])));
    // 0x28f320: 0xc7a0005c  lwc1        $f0, 0x5C($sp)
    ctx->pc = 0x28f320u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 92)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x28f324: 0x4614185c  madd.s      $f1, $f3, $f20
    ctx->pc = 0x28f324u;
    ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[20]));
    // 0x28f328: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x28f328u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x28f32c: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x28f32cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x28f330: 0xc7a10064  lwc1        $f1, 0x64($sp)
    ctx->pc = 0x28f330u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x28f334: 0xc6220000  lwc1        $f2, 0x0($s1)
    ctx->pc = 0x28f334u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x28f338: 0xc7a30068  lwc1        $f3, 0x68($sp)
    ctx->pc = 0x28f338u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x28f33c: 0xc7a0006c  lwc1        $f0, 0x6C($sp)
    ctx->pc = 0x28f33cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 108)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x28f340: 0x4605081a  mula.s      $f1, $f5
    ctx->pc = 0x28f340u;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[1], ctx->f[5]));
    // 0x28f344: 0x4604101e  madda.s     $f2, $f4
    ctx->pc = 0x28f344u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[4])));
    // 0x28f348: 0x4614185c  madd.s      $f1, $f3, $f20
    ctx->pc = 0x28f348u;
    ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[20]));
    // 0x28f34c: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x28f34cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x28f350: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x28F350u;
    {
        const bool branch_taken_0x28f350 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28F354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28F350u;
        // 0x28f354: 0xe6000004  swc1        $f0, 0x4($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x28f350) {
            ctx->pc = 0x28F414u;
            goto label_28f414;
        }
    }
    ctx->pc = 0x28F358u;
label_28f358:
    // 0x28f358: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x28f358u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x28f35c: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x28f35cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x28f360: 0x10400066  beqz        $v0, . + 4 + (0x66 << 2)
    ctx->pc = 0x28F360u;
    {
        const bool branch_taken_0x28f360 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x28F364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28F360u;
        // 0x28f364: 0x4601a501  sub.s       $f20, $f20, $f1 (Delay Slot)
        ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x28f360) {
            ctx->pc = 0x28F4FCu;
            goto label_28f4fc;
        }
    }
    ctx->pc = 0x28F368u;
    // 0x28f368: 0x24820002  addiu       $v0, $a0, 0x2
    ctx->pc = 0x28f368u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 2));
    // 0x28f36c: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x28f36cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x28f370: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x28f370u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x28f374: 0x50400075  beql        $v0, $zero, . + 4 + (0x75 << 2)
    ctx->pc = 0x28F374u;
    {
        const bool branch_taken_0x28f374 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x28f374) {
            ctx->pc = 0x28F378u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x28F374u;
            // 0x28f378: 0x490c0  sll         $s2, $a0, 3 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x28F54Cu;
            goto label_28f54c;
        }
    }
    ctx->pc = 0x28F37Cu;
    // 0x28f37c: 0x490c0  sll         $s2, $a0, 3
    ctx->pc = 0x28f37cu;
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x28f380: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x28f380u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28f384: 0x2511021  addu        $v0, $s2, $s1
    ctx->pc = 0x28f384u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
    // 0x28f388: 0xc44cfff8  lwc1        $f12, -0x8($v0)
    ctx->pc = 0x28f388u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4294967288)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x28f38c: 0xc44d0000  lwc1        $f13, 0x0($v0)
    ctx->pc = 0x28f38cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x28f390: 0xc44e0008  lwc1        $f14, 0x8($v0)
    ctx->pc = 0x28f390u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x28f394: 0xc44f0010  lwc1        $f15, 0x10($v0)
    ctx->pc = 0x28f394u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
    // 0x28f398: 0xc0a3d6c  jal         func_28F5B0
    ctx->pc = 0x28F398u;
    SET_GPR_U32(ctx, 31, 0x28F3A0u);
    ctx->pc = 0x28F39Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28F398u;
    // 0x28f39c: 0x27a40050  addiu       $a0, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28F5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28F5B0u, 0x28F398u, 0x28F3A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28F3A0u;
label_28f3a0:
    // 0x28f3a0: 0x2511021  addu        $v0, $s2, $s1
    ctx->pc = 0x28f3a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
    // 0x28f3a4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x28f3a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28f3a8: 0xc44cfffc  lwc1        $f12, -0x4($v0)
    ctx->pc = 0x28f3a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4294967292)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x28f3ac: 0x27b10060  addiu       $s1, $sp, 0x60
    ctx->pc = 0x28f3acu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x28f3b0: 0xc44d0004  lwc1        $f13, 0x4($v0)
    ctx->pc = 0x28f3b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x28f3b4: 0xc44e000c  lwc1        $f14, 0xC($v0)
    ctx->pc = 0x28f3b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x28f3b8: 0xc44f0014  lwc1        $f15, 0x14($v0)
    ctx->pc = 0x28f3b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
    // 0x28f3bc: 0xc0a3d6c  jal         func_28F5B0
    ctx->pc = 0x28F3BCu;
    SET_GPR_U32(ctx, 31, 0x28F3C4u);
    ctx->pc = 0x28F3C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28F3BCu;
    // 0x28f3c0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28F5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28F5B0u, 0x28F3BCu, 0x28F3C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28F3C4u;
label_28f3c4:
    // 0x28f3c4: 0x4614a142  mul.s       $f5, $f20, $f20
    ctx->pc = 0x28f3c4u;
    ctx->f[5] = FPU_MUL_S(ctx->f[20], ctx->f[20]);
label_28f3c8:
    // 0x28f3c8: 0xc7a10054  lwc1        $f1, 0x54($sp)
    ctx->pc = 0x28f3c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x28f3cc: 0xc7a20050  lwc1        $f2, 0x50($sp)
    ctx->pc = 0x28f3ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x28f3d0: 0xc7a30058  lwc1        $f3, 0x58($sp)
    ctx->pc = 0x28f3d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x28f3d4: 0x46142902  mul.s       $f4, $f5, $f20
    ctx->pc = 0x28f3d4u;
    ctx->f[4] = FPU_MUL_S(ctx->f[5], ctx->f[20]);
    // 0x28f3d8: 0x4605081a  mula.s      $f1, $f5
    ctx->pc = 0x28f3d8u;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[1], ctx->f[5]));
    // 0x28f3dc: 0x4604101e  madda.s     $f2, $f4
    ctx->pc = 0x28f3dcu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[4])));
    // 0x28f3e0: 0xc7a0005c  lwc1        $f0, 0x5C($sp)
    ctx->pc = 0x28f3e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 92)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x28f3e4: 0x4614185c  madd.s      $f1, $f3, $f20
    ctx->pc = 0x28f3e4u;
    ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[20]));
    // 0x28f3e8: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x28f3e8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x28f3ec: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x28f3ecu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x28f3f0: 0xc7a10064  lwc1        $f1, 0x64($sp)
    ctx->pc = 0x28f3f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x28f3f4: 0xc6220000  lwc1        $f2, 0x0($s1)
    ctx->pc = 0x28f3f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x28f3f8: 0xc7a30068  lwc1        $f3, 0x68($sp)
    ctx->pc = 0x28f3f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x28f3fc: 0xc7a0006c  lwc1        $f0, 0x6C($sp)
    ctx->pc = 0x28f3fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 108)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x28f400: 0x4605081a  mula.s      $f1, $f5
    ctx->pc = 0x28f400u;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[1], ctx->f[5]));
    // 0x28f404: 0x4604101e  madda.s     $f2, $f4
    ctx->pc = 0x28f404u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[4])));
    // 0x28f408: 0x4614185c  madd.s      $f1, $f3, $f20
    ctx->pc = 0x28f408u;
    ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[20]));
    // 0x28f40c: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x28f40cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x28f410: 0xe6000004  swc1        $f0, 0x4($s0)
    ctx->pc = 0x28f410u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
label_28f414:
    // 0x28f414: 0x10000060  b           . + 4 + (0x60 << 2)
    ctx->pc = 0x28F414u;
    {
        const bool branch_taken_0x28f414 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28F418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28F414u;
        // 0x28f418: 0xdfbf0040  ld          $ra, 0x40($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28f414) {
            ctx->pc = 0x28F598u;
            goto label_28f598;
        }
    }
    ctx->pc = 0x28F41Cu;
label_28f41c:
    // 0x28f41c: 0xc62d0000  lwc1        $f13, 0x0($s1)
    ctx->pc = 0x28f41cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x28f420: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x28f420u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x28f424: 0xc62e0008  lwc1        $f14, 0x8($s1)
    ctx->pc = 0x28f424u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x28f428: 0xc62f0010  lwc1        $f15, 0x10($s1)
    ctx->pc = 0x28f428u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
    // 0x28f42c: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x28f42cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x28f430: 0xc0a3d6c  jal         func_28F5B0
    ctx->pc = 0x28F430u;
    SET_GPR_U32(ctx, 31, 0x28F438u);
    ctx->pc = 0x28F434u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28F430u;
    // 0x28f434: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28F5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28F5B0u, 0x28F430u, 0x28F438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28F438u;
label_28f438:
    // 0x28f438: 0xc62d0004  lwc1        $f13, 0x4($s1)
    ctx->pc = 0x28f438u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x28f43c: 0x27b20060  addiu       $s2, $sp, 0x60
    ctx->pc = 0x28f43cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x28f440: 0xc62e000c  lwc1        $f14, 0xC($s1)
    ctx->pc = 0x28f440u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x28f444: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x28f444u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x28f448: 0xc62f0014  lwc1        $f15, 0x14($s1)
    ctx->pc = 0x28f448u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
    // 0x28f44c: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x28f44cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x28f450: 0xc0a3d6c  jal         func_28F5B0
    ctx->pc = 0x28F450u;
    SET_GPR_U32(ctx, 31, 0x28F458u);
    ctx->pc = 0x28F454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28F450u;
    // 0x28f454: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28F5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28F5B0u, 0x28F450u, 0x28F458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28F458u;
label_28f458:
    // 0x28f458: 0x4614a142  mul.s       $f5, $f20, $f20
    ctx->pc = 0x28f458u;
    ctx->f[5] = FPU_MUL_S(ctx->f[20], ctx->f[20]);
    // 0x28f45c: 0xc7a10054  lwc1        $f1, 0x54($sp)
    ctx->pc = 0x28f45cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x28f460: 0xc7a20050  lwc1        $f2, 0x50($sp)
    ctx->pc = 0x28f460u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x28f464: 0xc7a30058  lwc1        $f3, 0x58($sp)
    ctx->pc = 0x28f464u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x28f468: 0x46142902  mul.s       $f4, $f5, $f20
    ctx->pc = 0x28f468u;
    ctx->f[4] = FPU_MUL_S(ctx->f[5], ctx->f[20]);
    // 0x28f46c: 0x4605081a  mula.s      $f1, $f5
    ctx->pc = 0x28f46cu;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[1], ctx->f[5]));
    // 0x28f470: 0x4604101e  madda.s     $f2, $f4
    ctx->pc = 0x28f470u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[4])));
    // 0x28f474: 0xc7a0005c  lwc1        $f0, 0x5C($sp)
    ctx->pc = 0x28f474u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 92)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x28f478: 0x4614185c  madd.s      $f1, $f3, $f20
    ctx->pc = 0x28f478u;
    ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[20]));
    // 0x28f47c: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x28f47cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x28f480: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x28f480u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x28f484: 0xc7a10064  lwc1        $f1, 0x64($sp)
    ctx->pc = 0x28f484u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x28f488: 0xc6420000  lwc1        $f2, 0x0($s2)
    ctx->pc = 0x28f488u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x28f48c: 0xc7a30068  lwc1        $f3, 0x68($sp)
    ctx->pc = 0x28f48cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x28f490: 0xc7a0006c  lwc1        $f0, 0x6C($sp)
    ctx->pc = 0x28f490u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 108)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x28f494: 0x4605081a  mula.s      $f1, $f5
    ctx->pc = 0x28f494u;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[1], ctx->f[5]));
    // 0x28f498: 0x4604101e  madda.s     $f2, $f4
    ctx->pc = 0x28f498u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[4])));
    // 0x28f49c: 0x4614185c  madd.s      $f1, $f3, $f20
    ctx->pc = 0x28f49cu;
    ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[20]));
    // 0x28f4a0: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x28f4a0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x28f4a4: 0x1000ffdb  b           . + 4 + (-0x25 << 2)
    ctx->pc = 0x28F4A4u;
    {
        const bool branch_taken_0x28f4a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28F4A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28F4A4u;
        // 0x28f4a8: 0xe6000004  swc1        $f0, 0x4($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x28f4a4) {
            ctx->pc = 0x28F414u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_28f414;
        }
    }
    ctx->pc = 0x28F4ACu;
label_28f4ac:
    // 0x28f4ac: 0x590c0  sll         $s2, $a1, 3
    ctx->pc = 0x28f4acu;
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x28f4b0: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x28f4b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x28f4b4: 0x2511021  addu        $v0, $s2, $s1
    ctx->pc = 0x28f4b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
    // 0x28f4b8: 0xc44dfff0  lwc1        $f13, -0x10($v0)
    ctx->pc = 0x28f4b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4294967280)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x28f4bc: 0xc44efff8  lwc1        $f14, -0x8($v0)
    ctx->pc = 0x28f4bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4294967288)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x28f4c0: 0xc40f0000  lwc1        $f15, 0x0($zero)
    ctx->pc = 0x28f4c0u;
    { uint32_t bits = FAST_READ32(0x0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
    // 0x28f4c4: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x28f4c4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x28f4c8: 0xc0a3d6c  jal         func_28F5B0
    ctx->pc = 0x28F4C8u;
    SET_GPR_U32(ctx, 31, 0x28F4D0u);
    ctx->pc = 0x28F4CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28F4C8u;
    // 0x28f4cc: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28F5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28F5B0u, 0x28F4C8u, 0x28F4D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28F4D0u;
label_28f4d0:
    // 0x28f4d0: 0x2511021  addu        $v0, $s2, $s1
    ctx->pc = 0x28f4d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
    // 0x28f4d4: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x28f4d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x28f4d8: 0xc44dfff4  lwc1        $f13, -0xC($v0)
    ctx->pc = 0x28f4d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4294967284)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x28f4dc: 0x27b10060  addiu       $s1, $sp, 0x60
    ctx->pc = 0x28f4dcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x28f4e0: 0xc44efffc  lwc1        $f14, -0x4($v0)
    ctx->pc = 0x28f4e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4294967292)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x28f4e4: 0xc40f0004  lwc1        $f15, 0x4($zero)
    ctx->pc = 0x28f4e4u;
    { uint32_t bits = FAST_READ32(0x4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
    // 0x28f4e8: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x28f4e8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x28f4ec: 0xc0a3d6c  jal         func_28F5B0
    ctx->pc = 0x28F4ECu;
    SET_GPR_U32(ctx, 31, 0x28F4F4u);
    ctx->pc = 0x28F4F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28F4ECu;
    // 0x28f4f0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28F5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28F5B0u, 0x28F4ECu, 0x28F4F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28F4F4u;
label_28f4f4:
    // 0x28f4f4: 0x1000ff84  b           . + 4 + (-0x7C << 2)
    ctx->pc = 0x28F4F4u;
    {
        const bool branch_taken_0x28f4f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28F4F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28F4F4u;
        // 0x28f4f8: 0x4614a142  mul.s       $f5, $f20, $f20 (Delay Slot)
        ctx->f[5] = FPU_MUL_S(ctx->f[20], ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x28f4f4) {
            ctx->pc = 0x28F308u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_28f308;
        }
    }
    ctx->pc = 0x28F4FCu;
label_28f4fc:
    // 0x28f4fc: 0x490c0  sll         $s2, $a0, 3
    ctx->pc = 0x28f4fcu;
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x28f500: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x28f500u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x28f504: 0x2321021  addu        $v0, $s1, $s2
    ctx->pc = 0x28f504u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 18)));
    // 0x28f508: 0xc44d0000  lwc1        $f13, 0x0($v0)
    ctx->pc = 0x28f508u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x28f50c: 0xc44e0008  lwc1        $f14, 0x8($v0)
    ctx->pc = 0x28f50cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x28f510: 0xc44f0010  lwc1        $f15, 0x10($v0)
    ctx->pc = 0x28f510u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
    // 0x28f514: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x28f514u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x28f518: 0xc0a3d6c  jal         func_28F5B0
    ctx->pc = 0x28F518u;
    SET_GPR_U32(ctx, 31, 0x28F520u);
    ctx->pc = 0x28F51Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28F518u;
    // 0x28f51c: 0x27a40050  addiu       $a0, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28F5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28F5B0u, 0x28F518u, 0x28F520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28F520u;
label_28f520:
    // 0x28f520: 0x2511021  addu        $v0, $s2, $s1
    ctx->pc = 0x28f520u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
    // 0x28f524: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x28f524u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x28f528: 0xc44d0004  lwc1        $f13, 0x4($v0)
    ctx->pc = 0x28f528u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x28f52c: 0x27b10060  addiu       $s1, $sp, 0x60
    ctx->pc = 0x28f52cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x28f530: 0xc44e000c  lwc1        $f14, 0xC($v0)
    ctx->pc = 0x28f530u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x28f534: 0xc44f0014  lwc1        $f15, 0x14($v0)
    ctx->pc = 0x28f534u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
    // 0x28f538: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x28f538u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x28f53c: 0xc0a3d6c  jal         func_28F5B0
    ctx->pc = 0x28F53Cu;
    SET_GPR_U32(ctx, 31, 0x28F544u);
    ctx->pc = 0x28F540u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28F53Cu;
    // 0x28f540: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28F5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28F5B0u, 0x28F53Cu, 0x28F544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28F544u;
label_28f544:
    // 0x28f544: 0x1000ffa0  b           . + 4 + (-0x60 << 2)
    ctx->pc = 0x28F544u;
    {
        const bool branch_taken_0x28f544 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28F548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28F544u;
        // 0x28f548: 0x4614a142  mul.s       $f5, $f20, $f20 (Delay Slot)
        ctx->f[5] = FPU_MUL_S(ctx->f[20], ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x28f544) {
            ctx->pc = 0x28F3C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_28f3c8;
        }
    }
    ctx->pc = 0x28F54Cu;
label_28f54c:
    // 0x28f54c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x28f54cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x28f550: 0x2511021  addu        $v0, $s2, $s1
    ctx->pc = 0x28f550u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
    // 0x28f554: 0xc44cfff8  lwc1        $f12, -0x8($v0)
    ctx->pc = 0x28f554u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4294967288)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x28f558: 0xc44d0000  lwc1        $f13, 0x0($v0)
    ctx->pc = 0x28f558u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x28f55c: 0xc44e0008  lwc1        $f14, 0x8($v0)
    ctx->pc = 0x28f55cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x28f560: 0x44807800  mtc1        $zero, $f15
    ctx->pc = 0x28f560u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x28f564: 0xc0a3d6c  jal         func_28F5B0
    ctx->pc = 0x28F564u;
    SET_GPR_U32(ctx, 31, 0x28F56Cu);
    ctx->pc = 0x28F568u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28F564u;
    // 0x28f568: 0x27a40050  addiu       $a0, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28F5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28F5B0u, 0x28F564u, 0x28F56Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28F56Cu;
label_28f56c:
    // 0x28f56c: 0x2511021  addu        $v0, $s2, $s1
    ctx->pc = 0x28f56cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
    // 0x28f570: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x28f570u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x28f574: 0xc44cfffc  lwc1        $f12, -0x4($v0)
    ctx->pc = 0x28f574u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4294967292)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x28f578: 0x27b10060  addiu       $s1, $sp, 0x60
    ctx->pc = 0x28f578u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x28f57c: 0xc44d0004  lwc1        $f13, 0x4($v0)
    ctx->pc = 0x28f57cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x28f580: 0xc44e000c  lwc1        $f14, 0xC($v0)
    ctx->pc = 0x28f580u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x28f584: 0x44807800  mtc1        $zero, $f15
    ctx->pc = 0x28f584u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x28f588: 0xc0a3d6c  jal         func_28F5B0
    ctx->pc = 0x28F588u;
    SET_GPR_U32(ctx, 31, 0x28F590u);
    ctx->pc = 0x28F58Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28F588u;
    // 0x28f58c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28F5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28F5B0u, 0x28F588u, 0x28F590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28F590u;
label_28f590:
    // 0x28f590: 0x1000ff8c  b           . + 4 + (-0x74 << 2)
    ctx->pc = 0x28F590u;
    {
        const bool branch_taken_0x28f590 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x28f590) {
            ctx->pc = 0x28F3C4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_28f3c4;
        }
    }
    ctx->pc = 0x28F598u;
label_28f598:
    // 0x28f598: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x28f598u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x28f59c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x28f59cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x28f5a0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x28f5a0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x28f5a4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x28f5a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x28f5a8: 0x3e00008  jr          $ra
    ctx->pc = 0x28F5A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x28F5ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28F5A8u;
        // 0x28f5ac: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28F5A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28F5B0u;
}
