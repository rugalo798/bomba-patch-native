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

// Function: sub_002AA2B0
// Address: 0x2aa2b0 - 0x2aa550
void sub_002AA2B0_0x2aa2b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002AA2B0_0x2aa2b0");
#endif

    switch (ctx->pc) {
        case 0x2aa2e4u: goto label_2aa2e4;
        case 0x2aa328u: goto label_2aa328;
        case 0x2aa364u: goto label_2aa364;
        case 0x2aa378u: goto label_2aa378;
        case 0x2aa3b4u: goto label_2aa3b4;
        case 0x2aa3dcu: goto label_2aa3dc;
        case 0x2aa3e0u: goto label_2aa3e0;
        case 0x2aa3f4u: goto label_2aa3f4;
        case 0x2aa430u: goto label_2aa430;
        case 0x2aa45cu: goto label_2aa45c;
        case 0x2aa47cu: goto label_2aa47c;
        case 0x2aa490u: goto label_2aa490;
        case 0x2aa498u: goto label_2aa498;
        case 0x2aa4a0u: goto label_2aa4a0;
        case 0x2aa4c0u: goto label_2aa4c0;
        case 0x2aa4c8u: goto label_2aa4c8;
        case 0x2aa4d0u: goto label_2aa4d0;
        case 0x2aa4d8u: goto label_2aa4d8;
        case 0x2aa4e0u: goto label_2aa4e0;
        case 0x2aa504u: goto label_2aa504;
        case 0x2aa50cu: goto label_2aa50c;
        case 0x2aa524u: goto label_2aa524;
        default: break;
    }

    ctx->pc = 0x2aa2b0u;

    // 0x2aa2b0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2aa2b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2aa2b4: 0x3c024270  lui         $v0, 0x4270
    ctx->pc = 0x2aa2b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17008 << 16));
    // 0x2aa2b8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2aa2b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2aa2bc: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x2aa2bcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2aa2c0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2aa2c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2aa2c4: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x2aa2c4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x2aa2c8: 0x8f8380d8  lw          $v1, -0x7F28($gp)
    ctx->pc = 0x2aa2c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934744)));
    // 0x2aa2cc: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x2aa2ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2aa2d0: 0x46010503  div.s       $f20, $f0, $f1
    ctx->pc = 0x2aa2d0u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[20] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x2aa2d4: 0x0  nop
    ctx->pc = 0x2aa2d4u;
    // NOP
    // 0x2aa2d8: 0x0  nop
    ctx->pc = 0x2aa2d8u;
    // NOP
    // 0x2aa2dc: 0xc0a3dc0  jal         func_28F700
    ctx->pc = 0x2AA2DCu;
    SET_GPR_U32(ctx, 31, 0x2AA2E4u);
    ctx->pc = 0x28F700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28F700u, 0x2AA2DCu, 0x2AA2E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AA2E4u;
label_2aa2e4:
    // 0x2aa2e4: 0x14400078  bnez        $v0, . + 4 + (0x78 << 2)
    ctx->pc = 0x2AA2E4u;
    {
        const bool branch_taken_0x2aa2e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2aa2e4) {
            ctx->pc = 0x2AA4C8u;
            goto label_2aa4c8;
        }
    }
    ctx->pc = 0x2AA2ECu;
    // 0x2aa2ec: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2aa2ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2aa2f0: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x2aa2f0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x2aa2f4: 0xc4412680  lwc1        $f1, 0x2680($v0)
    ctx->pc = 0x2aa2f4u;
    { uint32_t bits = FAST_READ32(0x5C2680u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2aa2f8: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2aa2f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2aa2fc: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2aa2fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2aa300: 0xc4402630  lwc1        $f0, 0x2630($v0)
    ctx->pc = 0x2aa300u;
    { uint32_t bits = FAST_READ32(0x5C2630u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2aa304: 0x46140840  add.s       $f1, $f1, $f20
    ctx->pc = 0x2aa304u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[20]);
    // 0x2aa308: 0xe4812680  swc1        $f1, 0x2680($a0)
    ctx->pc = 0x2aa308u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C2680u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C2680u, _value); } while (0); }
    // 0x2aa30c: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2aa30cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2aa310: 0x8c422430  lw          $v0, 0x2430($v0)
    ctx->pc = 0x2aa310u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x5C2430u));
    // 0x2aa314: 0x46140000  add.s       $f0, $f0, $f20
    ctx->pc = 0x2aa314u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    // 0x2aa318: 0x10400078  beqz        $v0, . + 4 + (0x78 << 2)
    ctx->pc = 0x2AA318u;
    {
        const bool branch_taken_0x2aa318 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AA31Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AA318u;
        // 0x2aa31c: 0xe4602630  swc1        $f0, 0x2630($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 9776), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2aa318) {
            ctx->pc = 0x2AA4FCu;
            goto label_2aa4fc;
        }
    }
    ctx->pc = 0x2AA320u;
    // 0x2aa320: 0xc2e1a84  jal         func_B86A10
    ctx->pc = 0x2AA320u;
    SET_GPR_U32(ctx, 31, 0x2AA328u);
    ctx->pc = 0xB86A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB86A10u, 0x2AA320u, 0x2AA328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AA328u;
label_2aa328:
    // 0x2aa328: 0x10400074  beqz        $v0, . + 4 + (0x74 << 2)
    ctx->pc = 0x2AA328u;
    {
        const bool branch_taken_0x2aa328 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2aa328) {
            ctx->pc = 0x2AA4FCu;
            goto label_2aa4fc;
        }
    }
    ctx->pc = 0x2AA330u;
    // 0x2aa330: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2aa330u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2aa334: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2aa334u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2aa338: 0xc4622684  lwc1        $f2, 0x2684($v1)
    ctx->pc = 0x2aa338u;
    { uint32_t bits = FAST_READ32(0x5C2684u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2aa33c: 0xc4412680  lwc1        $f1, 0x2680($v0)
    ctx->pc = 0x2aa33cu;
    { uint32_t bits = FAST_READ32(0x5C2680u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2aa340: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2aa340u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
    // 0x2aa344: 0x46011041  sub.s       $f1, $f2, $f1
    ctx->pc = 0x2aa344u;
    ctx->f[1] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
    // 0x2aa348: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x2aa348u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2aa34c: 0x0  nop
    ctx->pc = 0x2aa34cu;
    // NOP
    // 0x2aa350: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x2aa350u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2aa354: 0x45010069  bc1t        . + 4 + (0x69 << 2)
    ctx->pc = 0x2AA354u;
    {
        const bool branch_taken_0x2aa354 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2aa354) {
            ctx->pc = 0x2AA4FCu;
            goto label_2aa4fc;
        }
    }
    ctx->pc = 0x2AA35Cu;
    // 0x2aa35c: 0xc2e1ee4  jal         func_B87B90
    ctx->pc = 0x2AA35Cu;
    SET_GPR_U32(ctx, 31, 0x2AA364u);
    ctx->pc = 0xB87B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB87B90u, 0x2AA35Cu, 0x2AA364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AA364u;
label_2aa364:
    // 0x2aa364: 0x4420004  bltzl       $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2AA364u;
    {
        const bool branch_taken_0x2aa364 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x2aa364) {
            ctx->pc = 0x2AA368u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2AA364u;
            // 0x2aa368: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2AA378u;
            goto label_2aa378;
        }
    }
    ctx->pc = 0x2AA36Cu;
    // 0x2aa36c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2aa36cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2aa370: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2AA370u;
    {
        const bool branch_taken_0x2aa370 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AA374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AA370u;
        // 0x2aa374: 0x468000a0  cvt.s.w     $f2, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2aa370) {
            ctx->pc = 0x2AA390u;
            goto label_2aa390;
        }
    }
    ctx->pc = 0x2AA378u;
label_2aa378:
    // 0x2aa378: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x2aa378u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x2aa37c: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x2aa37cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x2aa380: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x2aa380u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2aa384: 0x0  nop
    ctx->pc = 0x2aa384u;
    // NOP
    // 0x2aa388: 0x468000a0  cvt.s.w     $f2, $f0
    ctx->pc = 0x2aa388u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x2aa38c: 0x46021080  add.s       $f2, $f2, $f2
    ctx->pc = 0x2aa38cu;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
label_2aa390:
    // 0x2aa390: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2aa390u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2aa394: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2aa394u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
    // 0x2aa398: 0x904215e4  lbu         $v0, 0x15E4($v0)
    ctx->pc = 0x2aa398u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5715E4u));
    // 0x2aa39c: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x2aa39cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2aa3a0: 0x4420004  bltzl       $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2AA3A0u;
    {
        const bool branch_taken_0x2aa3a0 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x2aa3a0) {
            ctx->pc = 0x2AA3A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2AA3A0u;
            // 0x2aa3a4: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2AA3B4u;
            goto label_2aa3b4;
        }
    }
    ctx->pc = 0x2AA3A8u;
    // 0x2aa3a8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2aa3a8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2aa3ac: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2AA3ACu;
    {
        const bool branch_taken_0x2aa3ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AA3B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AA3ACu;
        // 0x2aa3b0: 0x46800020  cvt.s.w     $f0, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2aa3ac) {
            ctx->pc = 0x2AA3CCu;
            goto label_2aa3cc;
        }
    }
    ctx->pc = 0x2AA3B4u;
label_2aa3b4:
    // 0x2aa3b4: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x2aa3b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x2aa3b8: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x2aa3b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x2aa3bc: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x2aa3bcu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2aa3c0: 0x0  nop
    ctx->pc = 0x2aa3c0u;
    // NOP
    // 0x2aa3c4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x2aa3c4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x2aa3c8: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x2aa3c8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_2aa3cc:
    // 0x2aa3cc: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x2aa3ccu;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x2aa3d0: 0x46001036  c.le.s      $f2, $f0
    ctx->pc = 0x2aa3d0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2aa3d4: 0x45010040  bc1t        . + 4 + (0x40 << 2)
    ctx->pc = 0x2AA3D4u;
    {
        const bool branch_taken_0x2aa3d4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2aa3d4) {
            ctx->pc = 0x2AA4D8u;
            goto label_2aa4d8;
        }
    }
    ctx->pc = 0x2AA3DCu;
label_2aa3dc:
    // 0x2aa3dc: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2aa3dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2aa3e0:
    // 0x2aa3e0: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2aa3e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2aa3e4: 0x27a30038  addiu       $v1, $sp, 0x38
    ctx->pc = 0x2aa3e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    // 0x2aa3e8: 0x8c442430  lw          $a0, 0x2430($v0)
    ctx->pc = 0x2aa3e8u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x5C2430u));
    // 0x2aa3ec: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x2AA3ECu;
    {
        const bool branch_taken_0x2aa3ec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AA3F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AA3ECu;
        // 0x2aa3f0: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2aa3ec) {
            ctx->pc = 0x2AA410u;
            goto label_2aa410;
        }
    }
    ctx->pc = 0x2AA3F4u;
label_2aa3f4:
    // 0x2aa3f4: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x2aa3f4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x2aa3f8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2aa3f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x2aa3fc: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2aa3fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2aa400: 0x0  nop
    ctx->pc = 0x2aa400u;
    // NOP
    // 0x2aa404: 0x0  nop
    ctx->pc = 0x2aa404u;
    // NOP
    // 0x2aa408: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2AA408u;
    {
        const bool branch_taken_0x2aa408 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2aa408) {
            ctx->pc = 0x2AA3F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2aa3f4;
        }
    }
    ctx->pc = 0x2AA410u;
label_2aa410:
    // 0x2aa410: 0x1080001f  beqz        $a0, . + 4 + (0x1F << 2)
    ctx->pc = 0x2AA410u;
    {
        const bool branch_taken_0x2aa410 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2aa410) {
            ctx->pc = 0x2AA490u;
            goto label_2aa490;
        }
    }
    ctx->pc = 0x2AA418u;
    // 0x2aa418: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2aa418u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2aa41c: 0x8c422434  lw          $v0, 0x2434($v0)
    ctx->pc = 0x2aa41cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x5C2434u));
    // 0x2aa420: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x2aa420u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x2aa424: 0x14400039  bnez        $v0, . + 4 + (0x39 << 2)
    ctx->pc = 0x2AA424u;
    {
        const bool branch_taken_0x2aa424 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2AA428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AA424u;
        // 0x2aa428: 0xafa40038  sw          $a0, 0x38($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2aa424) {
            ctx->pc = 0x2AA50Cu;
            goto label_2aa50c;
        }
    }
    ctx->pc = 0x2AA42Cu;
    // 0x2aa42c: 0x0  nop
    ctx->pc = 0x2aa42cu;
    // NOP
label_2aa430:
    // 0x2aa430: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2aa430u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2aa434: 0x8c422434  lw          $v0, 0x2434($v0)
    ctx->pc = 0x2aa434u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x5C2434u));
    // 0x2aa438: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x2aa438u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x2aa43c: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2AA43Cu;
    {
        const bool branch_taken_0x2aa43c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2aa43c) {
            ctx->pc = 0x2AA460u;
            goto label_2aa460;
        }
    }
    ctx->pc = 0x2AA444u;
    // 0x2aa444: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x2aa444u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x2aa448: 0x3c05005c  lui         $a1, 0x5C
    ctx->pc = 0x2aa448u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)92 << 16));
    // 0x2aa44c: 0x248427a7  addiu       $a0, $a0, 0x27A7
    ctx->pc = 0x2aa44cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 10151));
    // 0x2aa450: 0x24a5278a  addiu       $a1, $a1, 0x278A
    ctx->pc = 0x2aa450u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 10122));
    // 0x2aa454: 0xc0a8a60  jal         func_2A2980
    ctx->pc = 0x2AA454u;
    SET_GPR_U32(ctx, 31, 0x2AA45Cu);
    ctx->pc = 0x2AA458u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AA454u;
    // 0x2aa458: 0x2406001d  addiu       $a2, $zero, 0x1D (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A2980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A2980u, 0x2AA454u, 0x2AA45Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AA45Cu;
label_2aa45c:
    // 0x2aa45c: 0x0  nop
    ctx->pc = 0x2aa45cu;
    // NOP
label_2aa460:
    // 0x2aa460: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2aa460u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2aa464: 0x8c442434  lw          $a0, 0x2434($v0)
    ctx->pc = 0x2aa464u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x5C2434u));
    // 0x2aa468: 0x2403fffc  addiu       $v1, $zero, -0x4
    ctx->pc = 0x2aa468u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
    // 0x2aa46c: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2aa46cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2aa470: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x2aa470u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x2aa474: 0xc0aa9fc  jal         func_2AA7F0
    ctx->pc = 0x2AA474u;
    SET_GPR_U32(ctx, 31, 0x2AA47Cu);
    ctx->pc = 0x2AA478u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AA474u;
    // 0x2aa478: 0xac432434  sw          $v1, 0x2434($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 9268), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2AA7F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AA7F0u, 0x2AA474u, 0x2AA47Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AA47Cu;
label_2aa47c:
    // 0x2aa47c: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x2aa47cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2aa480: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2aa480u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2aa484: 0xac432438  sw          $v1, 0x2438($v0)
    ctx->pc = 0x2aa484u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x5C2438u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C2438u, _value); } while (0);
    // 0x2aa488: 0xc0aa7ec  jal         func_2A9FB0
    ctx->pc = 0x2AA488u;
    SET_GPR_U32(ctx, 31, 0x2AA490u);
    ctx->pc = 0x2AA48Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AA488u;
    // 0x2aa48c: 0x27a40038  addiu       $a0, $sp, 0x38 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A9FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A9FB0u, 0x2AA488u, 0x2AA490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AA490u;
label_2aa490:
    // 0x2aa490: 0xc2e1b08  jal         func_B86C20
    ctx->pc = 0x2AA490u;
    SET_GPR_U32(ctx, 31, 0x2AA498u);
    ctx->pc = 0xB86C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB86C20u, 0x2AA490u, 0x2AA498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AA498u;
label_2aa498:
    // 0x2aa498: 0xc2e1a84  jal         func_B86A10
    ctx->pc = 0x2AA498u;
    SET_GPR_U32(ctx, 31, 0x2AA4A0u);
    ctx->pc = 0xB86A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB86A10u, 0x2AA498u, 0x2AA4A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AA4A0u;
label_2aa4a0:
    // 0x2aa4a0: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2AA4A0u;
    {
        const bool branch_taken_0x2aa4a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2aa4a0) {
            ctx->pc = 0x2AA4C0u;
            goto label_2aa4c0;
        }
    }
    ctx->pc = 0x2AA4A8u;
    // 0x2aa4a8: 0x2a01000b  slti        $at, $s0, 0xB
    ctx->pc = 0x2aa4a8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x2aa4ac: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x2AA4ACu;
    {
        const bool branch_taken_0x2aa4ac = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2aa4ac) {
            ctx->pc = 0x2AA4C0u;
            goto label_2aa4c0;
        }
    }
    ctx->pc = 0x2AA4B4u;
    // 0x2aa4b4: 0x1000ffca  b           . + 4 + (-0x36 << 2)
    ctx->pc = 0x2AA4B4u;
    {
        const bool branch_taken_0x2aa4b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AA4B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AA4B4u;
        // 0x2aa4b8: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2aa4b4) {
            ctx->pc = 0x2AA3E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2aa3e0;
        }
    }
    ctx->pc = 0x2AA4BCu;
    // 0x2aa4bc: 0x0  nop
    ctx->pc = 0x2aa4bcu;
    // NOP
label_2aa4c0:
    // 0x2aa4c0: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x2AA4C0u;
    {
        const bool branch_taken_0x2aa4c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2aa4c0) {
            ctx->pc = 0x2AA530u;
            goto label_2aa530;
        }
    }
    ctx->pc = 0x2AA4C8u;
label_2aa4c8:
    // 0x2aa4c8: 0xc0a6dcc  jal         func_29B730
    ctx->pc = 0x2AA4C8u;
    SET_GPR_U32(ctx, 31, 0x2AA4D0u);
    ctx->pc = 0x29B730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29B730u, 0x2AA4C8u, 0x2AA4D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AA4D0u;
label_2aa4d0:
    // 0x2aa4d0: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x2AA4D0u;
    {
        const bool branch_taken_0x2aa4d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2aa4d0) {
            ctx->pc = 0x2AA530u;
            goto label_2aa530;
        }
    }
    ctx->pc = 0x2AA4D8u;
label_2aa4d8:
    // 0x2aa4d8: 0xc2e1ed8  jal         func_B87B60
    ctx->pc = 0x2AA4D8u;
    SET_GPR_U32(ctx, 31, 0x2AA4E0u);
    ctx->pc = 0xB87B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB87B60u, 0x2AA4D8u, 0x2AA4E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AA4E0u;
label_2aa4e0:
    // 0x2aa4e0: 0x3c023f4c  lui         $v0, 0x3F4C
    ctx->pc = 0x2aa4e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16204 << 16));
    // 0x2aa4e4: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x2aa4e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x2aa4e8: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x2aa4e8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2aa4ec: 0x0  nop
    ctx->pc = 0x2aa4ecu;
    // NOP
    // 0x2aa4f0: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x2aa4f0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2aa4f4: 0x4500ffb9  bc1f        . + 4 + (-0x47 << 2)
    ctx->pc = 0x2AA4F4u;
    {
        const bool branch_taken_0x2aa4f4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2aa4f4) {
            ctx->pc = 0x2AA3DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2aa3dc;
        }
    }
    ctx->pc = 0x2AA4FCu;
label_2aa4fc:
    // 0x2aa4fc: 0xc2e1b08  jal         func_B86C20
    ctx->pc = 0x2AA4FCu;
    SET_GPR_U32(ctx, 31, 0x2AA504u);
    ctx->pc = 0xB86C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB86C20u, 0x2AA4FCu, 0x2AA504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AA504u;
label_2aa504:
    // 0x2aa504: 0x1000ffee  b           . + 4 + (-0x12 << 2)
    ctx->pc = 0x2AA504u;
    {
        const bool branch_taken_0x2aa504 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2aa504) {
            ctx->pc = 0x2AA4C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2aa4c0;
        }
    }
    ctx->pc = 0x2AA50Cu;
label_2aa50c:
    // 0x2aa50c: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x2aa50cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x2aa510: 0x3c05005c  lui         $a1, 0x5C
    ctx->pc = 0x2aa510u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)92 << 16));
    // 0x2aa514: 0x2484276d  addiu       $a0, $a0, 0x276D
    ctx->pc = 0x2aa514u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 10093));
    // 0x2aa518: 0x24a52750  addiu       $a1, $a1, 0x2750
    ctx->pc = 0x2aa518u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 10064));
    // 0x2aa51c: 0xc0a8a60  jal         func_2A2980
    ctx->pc = 0x2AA51Cu;
    SET_GPR_U32(ctx, 31, 0x2AA524u);
    ctx->pc = 0x2AA520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AA51Cu;
    // 0x2aa520: 0x2406001d  addiu       $a2, $zero, 0x1D (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A2980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A2980u, 0x2AA51Cu, 0x2AA524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AA524u;
label_2aa524:
    // 0x2aa524: 0x1000ffc2  b           . + 4 + (-0x3E << 2)
    ctx->pc = 0x2AA524u;
    {
        const bool branch_taken_0x2aa524 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2aa524) {
            ctx->pc = 0x2AA430u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2aa430;
        }
    }
    ctx->pc = 0x2AA52Cu;
    // 0x2aa52c: 0x0  nop
    ctx->pc = 0x2aa52cu;
    // NOP
label_2aa530:
    // 0x2aa530: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2aa530u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2aa534: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2aa534u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2aa538: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x2aa538u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x2aa53c: 0x3e00008  jr          $ra
    ctx->pc = 0x2AA53Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2AA540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AA53Cu;
        // 0x2aa540: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AA53Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2AA544u;
    // 0x2aa544: 0x0  nop
    ctx->pc = 0x2aa544u;
    // NOP
    // 0x2aa548: 0x0  nop
    ctx->pc = 0x2aa548u;
    // NOP
    // 0x2aa54c: 0x0  nop
    ctx->pc = 0x2aa54cu;
    // NOP
    ctx->pc = 0x2aa550u;
}
