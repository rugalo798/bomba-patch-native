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

// Function: sub_001FB700
// Address: 0x1fb700 - 0x1fbca0
void sub_001FB700_0x1fb700(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001FB700_0x1fb700");
#endif

    switch (ctx->pc) {
        case 0x1fb718u: goto label_1fb718;
        case 0x1fb720u: goto label_1fb720;
        case 0x1fb744u: goto label_1fb744;
        case 0x1fb8f8u: goto label_1fb8f8;
        case 0x1fb900u: goto label_1fb900;
        case 0x1fb908u: goto label_1fb908;
        case 0x1fb960u: goto label_1fb960;
        case 0x1fb990u: goto label_1fb990;
        case 0x1fba30u: goto label_1fba30;
        case 0x1fba64u: goto label_1fba64;
        case 0x1fbad0u: goto label_1fbad0;
        case 0x1fbb08u: goto label_1fbb08;
        case 0x1fbb88u: goto label_1fbb88;
        case 0x1fbbbcu: goto label_1fbbbc;
        case 0x1fbc28u: goto label_1fbc28;
        case 0x1fbc84u: goto label_1fbc84;
        default: break;
    }

    ctx->pc = 0x1fb700u;

    // 0x1fb700: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x1fb700u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x1fb704: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1fb704u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1fb708: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1fb708u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1fb70c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1fb70cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fb710: 0xc068250  jal         func_1A0940
    ctx->pc = 0x1FB710u;
    SET_GPR_U32(ctx, 31, 0x1FB718u);
    ctx->pc = 0x1FB714u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FB710u;
    // 0x1fb714: 0x27a40060  addiu       $a0, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0940u, 0x1FB710u, 0x1FB718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB718u;
label_1fb718:
    // 0x1fb718: 0xc06821c  jal         func_1A0870
    ctx->pc = 0x1FB718u;
    SET_GPR_U32(ctx, 31, 0x1FB720u);
    ctx->pc = 0x1FB71Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FB718u;
    // 0x1fb71c: 0x27a40050  addiu       $a0, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0870u, 0x1FB718u, 0x1FB720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB720u;
label_1fb720:
    // 0x1fb720: 0x56000008  bnel        $s0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x1FB720u;
    {
        const bool branch_taken_0x1fb720 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1fb720) {
            ctx->pc = 0x1FB724u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FB720u;
            // 0x1fb724: 0x3c034663  lui         $v1, 0x4663 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)18019 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FB744u;
            goto label_1fb744;
        }
    }
    ctx->pc = 0x1FB728u;
    // 0x1fb728: 0x3c03466e  lui         $v1, 0x466E
    ctx->pc = 0x1fb728u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)18030 << 16));
    // 0x1fb72c: 0x3c024624  lui         $v0, 0x4624
    ctx->pc = 0x1fb72cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17956 << 16));
    // 0x1fb730: 0x34636400  ori         $v1, $v1, 0x6400
    ctx->pc = 0x1fb730u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)25600);
    // 0x1fb734: 0x34426400  ori         $v0, $v0, 0x6400
    ctx->pc = 0x1fb734u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25600);
    // 0x1fb738: 0xaf839ce4  sw          $v1, -0x631C($gp)
    ctx->pc = 0x1fb738u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941924), GPR_U32(ctx, 3));
    // 0x1fb73c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1FB73Cu;
    {
        const bool branch_taken_0x1fb73c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FB740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB73Cu;
        // 0x1fb740: 0xaf829ce0  sw          $v0, -0x6320($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294941920), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fb73c) {
            ctx->pc = 0x1FB758u;
            goto label_1fb758;
        }
    }
    ctx->pc = 0x1FB744u;
label_1fb744:
    // 0x1fb744: 0x3c02460a  lui         $v0, 0x460A
    ctx->pc = 0x1fb744u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17930 << 16));
    // 0x1fb748: 0x34639400  ori         $v1, $v1, 0x9400
    ctx->pc = 0x1fb748u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)37888);
    // 0x1fb74c: 0x34426400  ori         $v0, $v0, 0x6400
    ctx->pc = 0x1fb74cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25600);
    // 0x1fb750: 0xaf839ce4  sw          $v1, -0x631C($gp)
    ctx->pc = 0x1fb750u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941924), GPR_U32(ctx, 3));
    // 0x1fb754: 0xaf829ce0  sw          $v0, -0x6320($gp)
    ctx->pc = 0x1fb754u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941920), GPR_U32(ctx, 2));
label_1fb758:
    // 0x1fb758: 0x27a40064  addiu       $a0, $sp, 0x64
    ctx->pc = 0x1fb758u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 100));
    // 0x1fb75c: 0x3c02c57a  lui         $v0, 0xC57A
    ctx->pc = 0x1fb75cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50554 << 16));
    // 0x1fb760: 0xc4810000  lwc1        $f1, 0x0($a0)
    ctx->pc = 0x1fb760u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1fb764: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1fb764u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1fb768: 0x0  nop
    ctx->pc = 0x1fb768u;
    // NOP
    // 0x1fb76c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1fb76cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1fb770: 0x4500001d  bc1f        . + 4 + (0x1D << 2)
    ctx->pc = 0x1FB770u;
    {
        const bool branch_taken_0x1fb770 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1fb770) {
            ctx->pc = 0x1FB7E8u;
            goto label_1fb7e8;
        }
    }
    ctx->pc = 0x1FB778u;
    // 0x1fb778: 0x3c02457a  lui         $v0, 0x457A
    ctx->pc = 0x1fb778u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17786 << 16));
    // 0x1fb77c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1fb77cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1fb780: 0x0  nop
    ctx->pc = 0x1fb780u;
    // NOP
    // 0x1fb784: 0x46000847  neg.s       $f1, $f1
    ctx->pc = 0x1fb784u;
    ctx->f[1] = FPU_NEG_S(ctx->f[1]);
    // 0x1fb788: 0x46000881  sub.s       $f2, $f1, $f0
    ctx->pc = 0x1fb788u;
    ctx->f[2] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1fb78c: 0x3c023ebe  lui         $v0, 0x3EBE
    ctx->pc = 0x1fb78cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16062 << 16));
    // 0x1fb790: 0x3442a672  ori         $v0, $v0, 0xA672
    ctx->pc = 0x1fb790u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)42610);
    // 0x1fb794: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1fb794u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1fb798: 0xc7809ce4  lwc1        $f0, -0x631C($gp)
    ctx->pc = 0x1fb798u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294941924)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1fb79c: 0x460208c2  mul.s       $f3, $f1, $f2
    ctx->pc = 0x1fb79cu;
    ctx->f[3] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x1fb7a0: 0xc7819ce0  lwc1        $f1, -0x6320($gp)
    ctx->pc = 0x1fb7a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294941920)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1fb7a4: 0x46030081  sub.s       $f2, $f0, $f3
    ctx->pc = 0x1fb7a4u;
    ctx->f[2] = FPU_SUB_S(ctx->f[0], ctx->f[3]);
    // 0x1fb7a8: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1fb7a8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1fb7ac: 0x0  nop
    ctx->pc = 0x1fb7acu;
    // NOP
    // 0x1fb7b0: 0x46030841  sub.s       $f1, $f1, $f3
    ctx->pc = 0x1fb7b0u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[3]);
    // 0x1fb7b4: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x1fb7b4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1fb7b8: 0xe7a30040  swc1        $f3, 0x40($sp)
    ctx->pc = 0x1fb7b8u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x1fb7bc: 0xe7829ce4  swc1        $f2, -0x631C($gp)
    ctx->pc = 0x1fb7bcu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 28), 4294941924), bits); }
    // 0x1fb7c0: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x1FB7C0u;
    {
        const bool branch_taken_0x1fb7c0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1FB7C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB7C0u;
        // 0x1fb7c4: 0xe7819ce0  swc1        $f1, -0x6320($gp) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 28), 4294941920), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fb7c0) {
            ctx->pc = 0x1FB7CCu;
            goto label_1fb7cc;
        }
    }
    ctx->pc = 0x1FB7C8u;
    // 0x1fb7c8: 0xe7809ce4  swc1        $f0, -0x631C($gp)
    ctx->pc = 0x1fb7c8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 28), 4294941924), bits); }
label_1fb7cc:
    // 0x1fb7cc: 0xc7819ce0  lwc1        $f1, -0x6320($gp)
    ctx->pc = 0x1fb7ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294941920)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1fb7d0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1fb7d0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1fb7d4: 0x0  nop
    ctx->pc = 0x1fb7d4u;
    // NOP
    // 0x1fb7d8: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1fb7d8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1fb7dc: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x1FB7DCu;
    {
        const bool branch_taken_0x1fb7dc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1fb7dc) {
            ctx->pc = 0x1FB7E8u;
            goto label_1fb7e8;
        }
    }
    ctx->pc = 0x1FB7E4u;
    // 0x1fb7e4: 0xe7809ce0  swc1        $f0, -0x6320($gp)
    ctx->pc = 0x1fb7e4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 28), 4294941920), bits); }
label_1fb7e8:
    // 0x1fb7e8: 0xc7819ce4  lwc1        $f1, -0x631C($gp)
    ctx->pc = 0x1fb7e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294941924)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1fb7ec: 0x3c024380  lui         $v0, 0x4380
    ctx->pc = 0x1fb7ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17280 << 16));
    // 0x1fb7f0: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x1fb7f0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1fb7f4: 0xc7a00050  lwc1        $f0, 0x50($sp)
    ctx->pc = 0x1fb7f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1fb7f8: 0x46020881  sub.s       $f2, $f1, $f2
    ctx->pc = 0x1fb7f8u;
    ctx->f[2] = FPU_SUB_S(ctx->f[1], ctx->f[2]);
    // 0x1fb7fc: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x1fb7fcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1fb800: 0x45010006  bc1t        . + 4 + (0x6 << 2)
    ctx->pc = 0x1FB800u;
    {
        const bool branch_taken_0x1fb800 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1fb800) {
            ctx->pc = 0x1FB81Cu;
            goto label_1fb81c;
        }
    }
    ctx->pc = 0x1FB808u;
    // 0x1fb808: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x1fb808u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x1fb80c: 0xe7a20050  swc1        $f2, 0x50($sp)
    ctx->pc = 0x1fb80cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x1fb810: 0xc7a20060  lwc1        $f2, 0x60($sp)
    ctx->pc = 0x1fb810u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1fb814: 0x46001001  sub.s       $f0, $f2, $f0
    ctx->pc = 0x1fb814u;
    ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x1fb818: 0xe7a00060  swc1        $f0, 0x60($sp)
    ctx->pc = 0x1fb818u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
label_1fb81c:
    // 0x1fb81c: 0x3c024380  lui         $v0, 0x4380
    ctx->pc = 0x1fb81cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17280 << 16));
    // 0x1fb820: 0x44821800  mtc1        $v0, $f3
    ctx->pc = 0x1fb820u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x1fb824: 0xc7a40050  lwc1        $f4, 0x50($sp)
    ctx->pc = 0x1fb824u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x1fb828: 0x46011801  sub.s       $f0, $f3, $f1
    ctx->pc = 0x1fb828u;
    ctx->f[0] = FPU_SUB_S(ctx->f[3], ctx->f[1]);
    // 0x1fb82c: 0x46002036  c.le.s      $f4, $f0
    ctx->pc = 0x1fb82cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[4], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1fb830: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x1FB830u;
    {
        const bool branch_taken_0x1fb830 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1fb830) {
            ctx->pc = 0x1FB854u;
            goto label_1fb854;
        }
    }
    ctx->pc = 0x1FB838u;
    // 0x1fb838: 0xc7809ce4  lwc1        $f0, -0x631C($gp)
    ctx->pc = 0x1fb838u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294941924)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1fb83c: 0xc7a20060  lwc1        $f2, 0x60($sp)
    ctx->pc = 0x1fb83cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1fb840: 0x460018c1  sub.s       $f3, $f3, $f0
    ctx->pc = 0x1fb840u;
    ctx->f[3] = FPU_SUB_S(ctx->f[3], ctx->f[0]);
    // 0x1fb844: 0x46032001  sub.s       $f0, $f4, $f3
    ctx->pc = 0x1fb844u;
    ctx->f[0] = FPU_SUB_S(ctx->f[4], ctx->f[3]);
    // 0x1fb848: 0x46001001  sub.s       $f0, $f2, $f0
    ctx->pc = 0x1fb848u;
    ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x1fb84c: 0xe7a30050  swc1        $f3, 0x50($sp)
    ctx->pc = 0x1fb84cu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x1fb850: 0xe7a00060  swc1        $f0, 0x60($sp)
    ctx->pc = 0x1fb850u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
label_1fb854:
    // 0x1fb854: 0xc7809ce0  lwc1        $f0, -0x6320($gp)
    ctx->pc = 0x1fb854u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294941920)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1fb858: 0x3c024380  lui         $v0, 0x4380
    ctx->pc = 0x1fb858u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17280 << 16));
    // 0x1fb85c: 0x27a30058  addiu       $v1, $sp, 0x58
    ctx->pc = 0x1fb85cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    // 0x1fb860: 0x44821800  mtc1        $v0, $f3
    ctx->pc = 0x1fb860u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x1fb864: 0xc4620000  lwc1        $f2, 0x0($v1)
    ctx->pc = 0x1fb864u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1fb868: 0x46030101  sub.s       $f4, $f0, $f3
    ctx->pc = 0x1fb868u;
    ctx->f[4] = FPU_SUB_S(ctx->f[0], ctx->f[3]);
    // 0x1fb86c: 0x46041034  c.lt.s      $f2, $f4
    ctx->pc = 0x1fb86cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[4])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1fb870: 0x45010006  bc1t        . + 4 + (0x6 << 2)
    ctx->pc = 0x1FB870u;
    {
        const bool branch_taken_0x1fb870 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1fb870) {
            ctx->pc = 0x1FB88Cu;
            goto label_1fb88c;
        }
    }
    ctx->pc = 0x1FB878u;
    // 0x1fb878: 0xc7a30068  lwc1        $f3, 0x68($sp)
    ctx->pc = 0x1fb878u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1fb87c: 0x46041081  sub.s       $f2, $f2, $f4
    ctx->pc = 0x1fb87cu;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[4]);
    // 0x1fb880: 0xe4640000  swc1        $f4, 0x0($v1)
    ctx->pc = 0x1fb880u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x1fb884: 0x46021881  sub.s       $f2, $f3, $f2
    ctx->pc = 0x1fb884u;
    ctx->f[2] = FPU_SUB_S(ctx->f[3], ctx->f[2]);
    // 0x1fb888: 0xe7a20068  swc1        $f2, 0x68($sp)
    ctx->pc = 0x1fb888u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 104), bits); }
label_1fb88c:
    // 0x1fb88c: 0x3c024380  lui         $v0, 0x4380
    ctx->pc = 0x1fb88cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17280 << 16));
    // 0x1fb890: 0x44822800  mtc1        $v0, $f5
    ctx->pc = 0x1fb890u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x1fb894: 0xc4640000  lwc1        $f4, 0x0($v1)
    ctx->pc = 0x1fb894u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x1fb898: 0x46002881  sub.s       $f2, $f5, $f0
    ctx->pc = 0x1fb898u;
    ctx->f[2] = FPU_SUB_S(ctx->f[5], ctx->f[0]);
    // 0x1fb89c: 0x46022036  c.le.s      $f4, $f2
    ctx->pc = 0x1fb89cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[4], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1fb8a0: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x1FB8A0u;
    {
        const bool branch_taken_0x1fb8a0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1fb8a0) {
            ctx->pc = 0x1FB8C8u;
            goto label_1fb8c8;
        }
    }
    ctx->pc = 0x1FB8A8u;
    // 0x1fb8a8: 0xc7829ce0  lwc1        $f2, -0x6320($gp)
    ctx->pc = 0x1fb8a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294941920)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1fb8ac: 0x27a20058  addiu       $v0, $sp, 0x58
    ctx->pc = 0x1fb8acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    // 0x1fb8b0: 0xc7a30068  lwc1        $f3, 0x68($sp)
    ctx->pc = 0x1fb8b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1fb8b4: 0x46022881  sub.s       $f2, $f5, $f2
    ctx->pc = 0x1fb8b4u;
    ctx->f[2] = FPU_SUB_S(ctx->f[5], ctx->f[2]);
    // 0x1fb8b8: 0xe4420000  swc1        $f2, 0x0($v0)
    ctx->pc = 0x1fb8b8u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x1fb8bc: 0x46022081  sub.s       $f2, $f4, $f2
    ctx->pc = 0x1fb8bcu;
    ctx->f[2] = FPU_SUB_S(ctx->f[4], ctx->f[2]);
    // 0x1fb8c0: 0x46021881  sub.s       $f2, $f3, $f2
    ctx->pc = 0x1fb8c0u;
    ctx->f[2] = FPU_SUB_S(ctx->f[3], ctx->f[2]);
    // 0x1fb8c4: 0xe7a20068  swc1        $f2, 0x68($sp)
    ctx->pc = 0x1fb8c4u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 104), bits); }
label_1fb8c8:
    // 0x1fb8c8: 0xc7a50060  lwc1        $f5, 0x60($sp)
    ctx->pc = 0x1fb8c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x1fb8cc: 0x46002885  abs.s       $f2, $f5
    ctx->pc = 0x1fb8ccu;
    ctx->f[2] = FPU_ABS_S(ctx->f[5]);
    // 0x1fb8d0: 0x46011036  c.le.s      $f2, $f1
    ctx->pc = 0x1fb8d0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1fb8d4: 0x4500000c  bc1f        . + 4 + (0xC << 2)
    ctx->pc = 0x1FB8D4u;
    {
        const bool branch_taken_0x1fb8d4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1fb8d4) {
            ctx->pc = 0x1FB908u;
            goto label_1fb908;
        }
    }
    ctx->pc = 0x1FB8DCu;
    // 0x1fb8dc: 0xc7a20068  lwc1        $f2, 0x68($sp)
    ctx->pc = 0x1fb8dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1fb8e0: 0x46001085  abs.s       $f2, $f2
    ctx->pc = 0x1fb8e0u;
    ctx->f[2] = FPU_ABS_S(ctx->f[2]);
    // 0x1fb8e4: 0x46001036  c.le.s      $f2, $f0
    ctx->pc = 0x1fb8e4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1fb8e8: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x1FB8E8u;
    {
        const bool branch_taken_0x1fb8e8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1fb8e8) {
            ctx->pc = 0x1FB908u;
            goto label_1fb908;
        }
    }
    ctx->pc = 0x1FB8F0u;
    // 0x1fb8f0: 0xc068268  jal         func_1A09A0
    ctx->pc = 0x1FB8F0u;
    SET_GPR_U32(ctx, 31, 0x1FB8F8u);
    ctx->pc = 0x1FB8F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FB8F0u;
    // 0x1fb8f4: 0x27a40060  addiu       $a0, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A09A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A09A0u, 0x1FB8F0u, 0x1FB8F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB8F8u;
label_1fb8f8:
    // 0x1fb8f8: 0xc068234  jal         func_1A08D0
    ctx->pc = 0x1FB8F8u;
    SET_GPR_U32(ctx, 31, 0x1FB900u);
    ctx->pc = 0x1FB8FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FB8F8u;
    // 0x1fb8fc: 0x27a40050  addiu       $a0, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A08D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A08D0u, 0x1FB8F8u, 0x1FB900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB900u;
label_1fb900:
    // 0x1fb900: 0x100000e1  b           . + 4 + (0xE1 << 2)
    ctx->pc = 0x1FB900u;
    {
        const bool branch_taken_0x1fb900 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FB904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB900u;
        // 0x1fb904: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fb900) {
            ctx->pc = 0x1FBC88u;
            goto label_1fbc88;
        }
    }
    ctx->pc = 0x1FB908u;
label_1fb908:
    // 0x1fb908: 0xc7a60050  lwc1        $f6, 0x50($sp)
    ctx->pc = 0x1fb908u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x1fb90c: 0x27a20054  addiu       $v0, $sp, 0x54
    ctx->pc = 0x1fb90cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 84));
    // 0x1fb910: 0xc4840000  lwc1        $f4, 0x0($a0)
    ctx->pc = 0x1fb910u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x1fb914: 0x27a50068  addiu       $a1, $sp, 0x68
    ctx->pc = 0x1fb914u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
    // 0x1fb918: 0xc4670000  lwc1        $f7, 0x0($v1)
    ctx->pc = 0x1fb918u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x1fb91c: 0xc4480000  lwc1        $f8, 0x0($v0)
    ctx->pc = 0x1fb91cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x1fb920: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x1fb920u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1fb924: 0xc4a30000  lwc1        $f3, 0x0($a1)
    ctx->pc = 0x1fb924u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1fb928: 0x46062941  sub.s       $f5, $f5, $f6
    ctx->pc = 0x1fb928u;
    ctx->f[5] = FPU_SUB_S(ctx->f[5], ctx->f[6]);
    // 0x1fb92c: 0x27a40024  addiu       $a0, $sp, 0x24
    ctx->pc = 0x1fb92cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x1fb930: 0x27a30028  addiu       $v1, $sp, 0x28
    ctx->pc = 0x1fb930u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x1fb934: 0x46051032  c.eq.s      $f2, $f5
    ctx->pc = 0x1fb934u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[2], ctx->f[5])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1fb938: 0x46082081  sub.s       $f2, $f4, $f8
    ctx->pc = 0x1fb938u;
    ctx->f[2] = FPU_SUB_S(ctx->f[4], ctx->f[8]);
    // 0x1fb93c: 0xe4820000  swc1        $f2, 0x0($a0)
    ctx->pc = 0x1fb93cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x1fb940: 0x46071881  sub.s       $f2, $f3, $f7
    ctx->pc = 0x1fb940u;
    ctx->f[2] = FPU_SUB_S(ctx->f[3], ctx->f[7]);
    // 0x1fb944: 0xe7a50020  swc1        $f5, 0x20($sp)
    ctx->pc = 0x1fb944u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x1fb948: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x1FB948u;
    {
        const bool branch_taken_0x1fb948 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1FB94Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB948u;
        // 0x1fb94c: 0xe4620000  swc1        $f2, 0x0($v1) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fb948) {
            ctx->pc = 0x1FB960u;
            goto label_1fb960;
        }
    }
    ctx->pc = 0x1FB950u;
    // 0x1fb950: 0x3c023727  lui         $v0, 0x3727
    ctx->pc = 0x1fb950u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)14119 << 16));
    // 0x1fb954: 0x3442c5ac  ori         $v0, $v0, 0xC5AC
    ctx->pc = 0x1fb954u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)50604);
    // 0x1fb958: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1FB958u;
    {
        const bool branch_taken_0x1fb958 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FB95Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB958u;
        // 0x1fb95c: 0xafa20040  sw          $v0, 0x40($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fb958) {
            ctx->pc = 0x1FB964u;
            goto label_1fb964;
        }
    }
    ctx->pc = 0x1FB960u;
label_1fb960:
    // 0x1fb960: 0xe7a50040  swc1        $f5, 0x40($sp)
    ctx->pc = 0x1fb960u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
label_1fb964:
    // 0x1fb964: 0xc4640000  lwc1        $f4, 0x0($v1)
    ctx->pc = 0x1fb964u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x1fb968: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x1fb968u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1fb96c: 0x0  nop
    ctx->pc = 0x1fb96cu;
    // NOP
    // 0x1fb970: 0x46041032  c.eq.s      $f2, $f4
    ctx->pc = 0x1fb970u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[2], ctx->f[4])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1fb974: 0x45020006  bc1fl       . + 4 + (0x6 << 2)
    ctx->pc = 0x1FB974u;
    {
        const bool branch_taken_0x1fb974 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1fb974) {
            ctx->pc = 0x1FB978u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FB974u;
            // 0x1fb978: 0x27a60048  addiu       $a2, $sp, 0x48 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FB990u;
            goto label_1fb990;
        }
    }
    ctx->pc = 0x1FB97Cu;
    // 0x1fb97c: 0x3c023727  lui         $v0, 0x3727
    ctx->pc = 0x1fb97cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)14119 << 16));
    // 0x1fb980: 0x27a60048  addiu       $a2, $sp, 0x48
    ctx->pc = 0x1fb980u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x1fb984: 0x3442c5ac  ori         $v0, $v0, 0xC5AC
    ctx->pc = 0x1fb984u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)50604);
    // 0x1fb988: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1FB988u;
    {
        const bool branch_taken_0x1fb988 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FB98Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB988u;
        // 0x1fb98c: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fb988) {
            ctx->pc = 0x1FB994u;
            goto label_1fb994;
        }
    }
    ctx->pc = 0x1FB990u;
label_1fb990:
    // 0x1fb990: 0xe4c40000  swc1        $f4, 0x0($a2)
    ctx->pc = 0x1fb990u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
label_1fb994:
    // 0x1fb994: 0xc4830000  lwc1        $f3, 0x0($a0)
    ctx->pc = 0x1fb994u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1fb998: 0x27a20038  addiu       $v0, $sp, 0x38
    ctx->pc = 0x1fb998u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    // 0x1fb99c: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x1fb99cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1fb9a0: 0xe7a80034  swc1        $f8, 0x34($sp)
    ctx->pc = 0x1fb9a0u;
    { float f = ctx->f[8]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    // 0x1fb9a4: 0x46022834  c.lt.s      $f5, $f2
    ctx->pc = 0x1fb9a4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[5], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1fb9a8: 0xe7a60030  swc1        $f6, 0x30($sp)
    ctx->pc = 0x1fb9a8u;
    { float f = ctx->f[6]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x1fb9ac: 0xe4470000  swc1        $f7, 0x0($v0)
    ctx->pc = 0x1fb9acu;
    { float f = ctx->f[7]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x1fb9b0: 0x45010055  bc1t        . + 4 + (0x55 << 2)
    ctx->pc = 0x1FB9B0u;
    {
        const bool branch_taken_0x1fb9b0 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1FB9B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB9B0u;
        // 0x1fb9b4: 0xe7a30044  swc1        $f3, 0x44($sp) (Delay Slot)
        { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 68), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fb9b0) {
            ctx->pc = 0x1FBB08u;
            goto label_1fbb08;
        }
    }
    ctx->pc = 0x1FB9B8u;
    // 0x1fb9b8: 0x46022034  c.lt.s      $f4, $f2
    ctx->pc = 0x1fb9b8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[4], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1fb9bc: 0x45030029  bc1tl       . + 4 + (0x29 << 2)
    ctx->pc = 0x1FB9BCu;
    {
        const bool branch_taken_0x1fb9bc = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1fb9bc) {
            ctx->pc = 0x1FB9C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FB9BCu;
            // 0x1fb9c0: 0xc7a30030  lwc1        $f3, 0x30($sp) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FBA64u;
            goto label_1fba64;
        }
    }
    ctx->pc = 0x1FB9C4u;
    // 0x1fb9c4: 0xc7a40030  lwc1        $f4, 0x30($sp)
    ctx->pc = 0x1fb9c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x1fb9c8: 0xc4450000  lwc1        $f5, 0x0($v0)
    ctx->pc = 0x1fb9c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x1fb9cc: 0xc4c30000  lwc1        $f3, 0x0($a2)
    ctx->pc = 0x1fb9ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1fb9d0: 0xc7a20040  lwc1        $f2, 0x40($sp)
    ctx->pc = 0x1fb9d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1fb9d4: 0x46040901  sub.s       $f4, $f1, $f4
    ctx->pc = 0x1fb9d4u;
    ctx->f[4] = FPU_SUB_S(ctx->f[1], ctx->f[4]);
    // 0x1fb9d8: 0x46050001  sub.s       $f0, $f0, $f5
    ctx->pc = 0x1fb9d8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[5]);
    // 0x1fb9dc: 0x46031043  div.s       $f1, $f2, $f3
    ctx->pc = 0x1fb9dcu;
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[2], ctx->f[3]); }
    // 0x1fb9e0: 0x46002003  div.s       $f0, $f4, $f0
    ctx->pc = 0x1fb9e0u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[4], ctx->f[0]); }
    // 0x1fb9e4: 0x0  nop
    ctx->pc = 0x1fb9e4u;
    // NOP
    // 0x1fb9e8: 0x0  nop
    ctx->pc = 0x1fb9e8u;
    // NOP
    // 0x1fb9ec: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1fb9ecu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1fb9f0: 0x4503000f  bc1tl       . + 4 + (0xF << 2)
    ctx->pc = 0x1FB9F0u;
    {
        const bool branch_taken_0x1fb9f0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1fb9f0) {
            ctx->pc = 0x1FB9F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FB9F0u;
            // 0x1fb9f4: 0xc7819ce0  lwc1        $f1, -0x6320($gp) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294941920)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FBA30u;
            goto label_1fba30;
        }
    }
    ctx->pc = 0x1FB9F8u;
    // 0x1fb9f8: 0xc7829ce4  lwc1        $f2, -0x631C($gp)
    ctx->pc = 0x1fb9f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294941924)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1fb9fc: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x1fb9fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1fba00: 0xc7a10030  lwc1        $f1, 0x30($sp)
    ctx->pc = 0x1fba00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1fba04: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x1fba04u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1fba08: 0xc7a00040  lwc1        $f0, 0x40($sp)
    ctx->pc = 0x1fba08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1fba0c: 0x46011041  sub.s       $f1, $f2, $f1
    ctx->pc = 0x1fba0cu;
    ctx->f[1] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
    // 0x1fba10: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x1fba10u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1fba14: 0xd8840000  lqc2        $vf4, 0x0($a0)
    ctx->pc = 0x1fba14u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1fba18: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x1fba18u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x1fba1c: 0x0  nop
    ctx->pc = 0x1fba1cu;
    // NOP
    // 0x1fba20: 0x48a42800  qmtc2.ni    $a0, $vf5
    ctx->pc = 0x1fba20u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(GPR_VEC(ctx, 4));
    // 0x1fba24: 0x4be52198  vmulx.xyzw  $vf6, $vf4, $vf5x
    ctx->pc = 0x1fba24u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x1fba28: 0x1000008c  b           . + 4 + (0x8C << 2)
    ctx->pc = 0x1FBA28u;
    {
        const bool branch_taken_0x1fba28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FBA2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FBA28u;
        // 0x1fba2c: 0xf8c60000  sqc2        $vf6, 0x0($a2) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 6), 0), _mm_castps_si128(ctx->vu0_vf[6]));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fba28) {
            ctx->pc = 0x1FBC5Cu;
            goto label_1fbc5c;
        }
    }
    ctx->pc = 0x1FBA30u;
label_1fba30:
    // 0x1fba30: 0x27a40048  addiu       $a0, $sp, 0x48
    ctx->pc = 0x1fba30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x1fba34: 0xc4800000  lwc1        $f0, 0x0($a0)
    ctx->pc = 0x1fba34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1fba38: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x1fba38u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1fba3c: 0x46050841  sub.s       $f1, $f1, $f5
    ctx->pc = 0x1fba3cu;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[5]);
    // 0x1fba40: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x1fba40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1fba44: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x1fba44u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1fba48: 0xd8840000  lqc2        $vf4, 0x0($a0)
    ctx->pc = 0x1fba48u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1fba4c: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x1fba4cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x1fba50: 0x0  nop
    ctx->pc = 0x1fba50u;
    // NOP
    // 0x1fba54: 0x48a42800  qmtc2.ni    $a0, $vf5
    ctx->pc = 0x1fba54u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(GPR_VEC(ctx, 4));
    // 0x1fba58: 0x4be52198  vmulx.xyzw  $vf6, $vf4, $vf5x
    ctx->pc = 0x1fba58u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x1fba5c: 0x1000007f  b           . + 4 + (0x7F << 2)
    ctx->pc = 0x1FBA5Cu;
    {
        const bool branch_taken_0x1fba5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FBA60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FBA5Cu;
        // 0x1fba60: 0xf8c60000  sqc2        $vf6, 0x0($a2) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 6), 0), _mm_castps_si128(ctx->vu0_vf[6]));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fba5c) {
            ctx->pc = 0x1FBC5Cu;
            goto label_1fbc5c;
        }
    }
    ctx->pc = 0x1FBA64u;
label_1fba64:
    // 0x1fba64: 0x46000107  neg.s       $f4, $f0
    ctx->pc = 0x1fba64u;
    ctx->f[4] = FPU_NEG_S(ctx->f[0]);
    // 0x1fba68: 0xc4c20000  lwc1        $f2, 0x0($a2)
    ctx->pc = 0x1fba68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1fba6c: 0xc7a00040  lwc1        $f0, 0x40($sp)
    ctx->pc = 0x1fba6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1fba70: 0xc4450000  lwc1        $f5, 0x0($v0)
    ctx->pc = 0x1fba70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x1fba74: 0x460308c1  sub.s       $f3, $f1, $f3
    ctx->pc = 0x1fba74u;
    ctx->f[3] = FPU_SUB_S(ctx->f[1], ctx->f[3]);
    // 0x1fba78: 0x46020043  div.s       $f1, $f0, $f2
    ctx->pc = 0x1fba78u;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[0], ctx->f[2]); }
    // 0x1fba7c: 0x46052001  sub.s       $f0, $f4, $f5
    ctx->pc = 0x1fba7cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[4], ctx->f[5]);
    // 0x1fba80: 0x46001803  div.s       $f0, $f3, $f0
    ctx->pc = 0x1fba80u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[3], ctx->f[0]); }
    // 0x1fba84: 0x0  nop
    ctx->pc = 0x1fba84u;
    // NOP
    // 0x1fba88: 0x0  nop
    ctx->pc = 0x1fba88u;
    // NOP
    // 0x1fba8c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1fba8cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1fba90: 0x4502000f  bc1fl       . + 4 + (0xF << 2)
    ctx->pc = 0x1FBA90u;
    {
        const bool branch_taken_0x1fba90 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1fba90) {
            ctx->pc = 0x1FBA94u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FBA90u;
            // 0x1fba94: 0xc7819ce0  lwc1        $f1, -0x6320($gp) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294941920)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FBAD0u;
            goto label_1fbad0;
        }
    }
    ctx->pc = 0x1FBA98u;
    // 0x1fba98: 0xc7829ce4  lwc1        $f2, -0x631C($gp)
    ctx->pc = 0x1fba98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294941924)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1fba9c: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x1fba9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1fbaa0: 0xc7a10030  lwc1        $f1, 0x30($sp)
    ctx->pc = 0x1fbaa0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1fbaa4: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x1fbaa4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1fbaa8: 0xc7a00040  lwc1        $f0, 0x40($sp)
    ctx->pc = 0x1fbaa8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1fbaac: 0x46011041  sub.s       $f1, $f2, $f1
    ctx->pc = 0x1fbaacu;
    ctx->f[1] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
    // 0x1fbab0: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x1fbab0u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1fbab4: 0xd8840000  lqc2        $vf4, 0x0($a0)
    ctx->pc = 0x1fbab4u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1fbab8: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x1fbab8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x1fbabc: 0x0  nop
    ctx->pc = 0x1fbabcu;
    // NOP
    // 0x1fbac0: 0x48a42800  qmtc2.ni    $a0, $vf5
    ctx->pc = 0x1fbac0u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(GPR_VEC(ctx, 4));
    // 0x1fbac4: 0x4be52198  vmulx.xyzw  $vf6, $vf4, $vf5x
    ctx->pc = 0x1fbac4u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x1fbac8: 0x10000064  b           . + 4 + (0x64 << 2)
    ctx->pc = 0x1FBAC8u;
    {
        const bool branch_taken_0x1fbac8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FBACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FBAC8u;
        // 0x1fbacc: 0xf8c60000  sqc2        $vf6, 0x0($a2) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 6), 0), _mm_castps_si128(ctx->vu0_vf[6]));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fbac8) {
            ctx->pc = 0x1FBC5Cu;
            goto label_1fbc5c;
        }
    }
    ctx->pc = 0x1FBAD0u;
label_1fbad0:
    // 0x1fbad0: 0x27a40048  addiu       $a0, $sp, 0x48
    ctx->pc = 0x1fbad0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x1fbad4: 0xc4800000  lwc1        $f0, 0x0($a0)
    ctx->pc = 0x1fbad4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1fbad8: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x1fbad8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1fbadc: 0x46000847  neg.s       $f1, $f1
    ctx->pc = 0x1fbadcu;
    ctx->f[1] = FPU_NEG_S(ctx->f[1]);
    // 0x1fbae0: 0x46050841  sub.s       $f1, $f1, $f5
    ctx->pc = 0x1fbae0u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[5]);
    // 0x1fbae4: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x1fbae4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1fbae8: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x1fbae8u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1fbaec: 0xd8840000  lqc2        $vf4, 0x0($a0)
    ctx->pc = 0x1fbaecu;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1fbaf0: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x1fbaf0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x1fbaf4: 0x0  nop
    ctx->pc = 0x1fbaf4u;
    // NOP
    // 0x1fbaf8: 0x48a42800  qmtc2.ni    $a0, $vf5
    ctx->pc = 0x1fbaf8u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(GPR_VEC(ctx, 4));
    // 0x1fbafc: 0x4be52198  vmulx.xyzw  $vf6, $vf4, $vf5x
    ctx->pc = 0x1fbafcu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x1fbb00: 0x10000056  b           . + 4 + (0x56 << 2)
    ctx->pc = 0x1FBB00u;
    {
        const bool branch_taken_0x1fbb00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FBB04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FBB00u;
        // 0x1fbb04: 0xf8c60000  sqc2        $vf6, 0x0($a2) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 6), 0), _mm_castps_si128(ctx->vu0_vf[6]));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fbb00) {
            ctx->pc = 0x1FBC5Cu;
            goto label_1fbc5c;
        }
    }
    ctx->pc = 0x1FBB08u;
label_1fbb08:
    // 0x1fbb08: 0x46022034  c.lt.s      $f4, $f2
    ctx->pc = 0x1fbb08u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[4], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1fbb0c: 0x4503002b  bc1tl       . + 4 + (0x2B << 2)
    ctx->pc = 0x1FBB0Cu;
    {
        const bool branch_taken_0x1fbb0c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1fbb0c) {
            ctx->pc = 0x1FBB10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FBB0Cu;
            // 0x1fbb10: 0x46000007  neg.s       $f0, $f0 (Delay Slot)
            ctx->f[0] = FPU_NEG_S(ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FBBBCu;
            goto label_1fbbbc;
        }
    }
    ctx->pc = 0x1FBB14u;
    // 0x1fbb14: 0xc4450000  lwc1        $f5, 0x0($v0)
    ctx->pc = 0x1fbb14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x1fbb18: 0xc7a30030  lwc1        $f3, 0x30($sp)
    ctx->pc = 0x1fbb18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1fbb1c: 0x46000907  neg.s       $f4, $f1
    ctx->pc = 0x1fbb1cu;
    ctx->f[4] = FPU_NEG_S(ctx->f[1]);
    // 0x1fbb20: 0xc4c20000  lwc1        $f2, 0x0($a2)
    ctx->pc = 0x1fbb20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1fbb24: 0xc7a10040  lwc1        $f1, 0x40($sp)
    ctx->pc = 0x1fbb24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1fbb28: 0x46050001  sub.s       $f0, $f0, $f5
    ctx->pc = 0x1fbb28u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[5]);
    // 0x1fbb2c: 0x460320c1  sub.s       $f3, $f4, $f3
    ctx->pc = 0x1fbb2cu;
    ctx->f[3] = FPU_SUB_S(ctx->f[4], ctx->f[3]);
    // 0x1fbb30: 0x46020843  div.s       $f1, $f1, $f2
    ctx->pc = 0x1fbb30u;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[2]); }
    // 0x1fbb34: 0x46001803  div.s       $f0, $f3, $f0
    ctx->pc = 0x1fbb34u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[3], ctx->f[0]); }
    // 0x1fbb38: 0x0  nop
    ctx->pc = 0x1fbb38u;
    // NOP
    // 0x1fbb3c: 0x0  nop
    ctx->pc = 0x1fbb3cu;
    // NOP
    // 0x1fbb40: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1fbb40u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1fbb44: 0x45020010  bc1fl       . + 4 + (0x10 << 2)
    ctx->pc = 0x1FBB44u;
    {
        const bool branch_taken_0x1fbb44 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1fbb44) {
            ctx->pc = 0x1FBB48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FBB44u;
            // 0x1fbb48: 0xc7819ce0  lwc1        $f1, -0x6320($gp) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294941920)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FBB88u;
            goto label_1fbb88;
        }
    }
    ctx->pc = 0x1FBB4Cu;
    // 0x1fbb4c: 0xc7829ce4  lwc1        $f2, -0x631C($gp)
    ctx->pc = 0x1fbb4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294941924)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1fbb50: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x1fbb50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1fbb54: 0xc7a10030  lwc1        $f1, 0x30($sp)
    ctx->pc = 0x1fbb54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1fbb58: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x1fbb58u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1fbb5c: 0xc7a00040  lwc1        $f0, 0x40($sp)
    ctx->pc = 0x1fbb5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1fbb60: 0x46001087  neg.s       $f2, $f2
    ctx->pc = 0x1fbb60u;
    ctx->f[2] = FPU_NEG_S(ctx->f[2]);
    // 0x1fbb64: 0x46011041  sub.s       $f1, $f2, $f1
    ctx->pc = 0x1fbb64u;
    ctx->f[1] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
    // 0x1fbb68: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x1fbb68u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1fbb6c: 0xd8840000  lqc2        $vf4, 0x0($a0)
    ctx->pc = 0x1fbb6cu;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1fbb70: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x1fbb70u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x1fbb74: 0x0  nop
    ctx->pc = 0x1fbb74u;
    // NOP
    // 0x1fbb78: 0x48a42800  qmtc2.ni    $a0, $vf5
    ctx->pc = 0x1fbb78u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(GPR_VEC(ctx, 4));
    // 0x1fbb7c: 0x4be52198  vmulx.xyzw  $vf6, $vf4, $vf5x
    ctx->pc = 0x1fbb7cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x1fbb80: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x1FBB80u;
    {
        const bool branch_taken_0x1fbb80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FBB84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FBB80u;
        // 0x1fbb84: 0xf8c60000  sqc2        $vf6, 0x0($a2) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 6), 0), _mm_castps_si128(ctx->vu0_vf[6]));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fbb80) {
            ctx->pc = 0x1FBC5Cu;
            goto label_1fbc5c;
        }
    }
    ctx->pc = 0x1FBB88u;
label_1fbb88:
    // 0x1fbb88: 0x27a40048  addiu       $a0, $sp, 0x48
    ctx->pc = 0x1fbb88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x1fbb8c: 0xc4800000  lwc1        $f0, 0x0($a0)
    ctx->pc = 0x1fbb8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1fbb90: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x1fbb90u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1fbb94: 0x46050841  sub.s       $f1, $f1, $f5
    ctx->pc = 0x1fbb94u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[5]);
    // 0x1fbb98: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x1fbb98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1fbb9c: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x1fbb9cu;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1fbba0: 0xd8840000  lqc2        $vf4, 0x0($a0)
    ctx->pc = 0x1fbba0u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1fbba4: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x1fbba4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x1fbba8: 0x0  nop
    ctx->pc = 0x1fbba8u;
    // NOP
    // 0x1fbbac: 0x48a42800  qmtc2.ni    $a0, $vf5
    ctx->pc = 0x1fbbacu;
    ctx->vu0_vf[5] = _mm_castsi128_ps(GPR_VEC(ctx, 4));
    // 0x1fbbb0: 0x4be52198  vmulx.xyzw  $vf6, $vf4, $vf5x
    ctx->pc = 0x1fbbb0u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x1fbbb4: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x1FBBB4u;
    {
        const bool branch_taken_0x1fbbb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FBBB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FBBB4u;
        // 0x1fbbb8: 0xf8c60000  sqc2        $vf6, 0x0($a2) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 6), 0), _mm_castps_si128(ctx->vu0_vf[6]));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fbbb4) {
            ctx->pc = 0x1FBC5Cu;
            goto label_1fbc5c;
        }
    }
    ctx->pc = 0x1FBBBCu;
label_1fbbbc:
    // 0x1fbbbc: 0x460700c1  sub.s       $f3, $f0, $f7
    ctx->pc = 0x1fbbbcu;
    ctx->f[3] = FPU_SUB_S(ctx->f[0], ctx->f[7]);
    // 0x1fbbc0: 0x46000807  neg.s       $f0, $f1
    ctx->pc = 0x1fbbc0u;
    ctx->f[0] = FPU_NEG_S(ctx->f[1]);
    // 0x1fbbc4: 0xc7a20040  lwc1        $f2, 0x40($sp)
    ctx->pc = 0x1fbbc4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1fbbc8: 0xc4c10000  lwc1        $f1, 0x0($a2)
    ctx->pc = 0x1fbbc8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1fbbcc: 0x46060001  sub.s       $f0, $f0, $f6
    ctx->pc = 0x1fbbccu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[6]);
    // 0x1fbbd0: 0x46030003  div.s       $f0, $f0, $f3
    ctx->pc = 0x1fbbd0u;
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[3]); }
    // 0x1fbbd4: 0x46011043  div.s       $f1, $f2, $f1
    ctx->pc = 0x1fbbd4u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[2], ctx->f[1]); }
    // 0x1fbbd8: 0x0  nop
    ctx->pc = 0x1fbbd8u;
    // NOP
    // 0x1fbbdc: 0x0  nop
    ctx->pc = 0x1fbbdcu;
    // NOP
    // 0x1fbbe0: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1fbbe0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1fbbe4: 0x45030010  bc1tl       . + 4 + (0x10 << 2)
    ctx->pc = 0x1FBBE4u;
    {
        const bool branch_taken_0x1fbbe4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1fbbe4) {
            ctx->pc = 0x1FBBE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FBBE4u;
            // 0x1fbbe8: 0xc7819ce0  lwc1        $f1, -0x6320($gp) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294941920)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FBC28u;
            goto label_1fbc28;
        }
    }
    ctx->pc = 0x1FBBECu;
    // 0x1fbbec: 0xc7829ce4  lwc1        $f2, -0x631C($gp)
    ctx->pc = 0x1fbbecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294941924)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1fbbf0: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x1fbbf0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1fbbf4: 0xc7a10030  lwc1        $f1, 0x30($sp)
    ctx->pc = 0x1fbbf4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1fbbf8: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x1fbbf8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1fbbfc: 0xc7a00040  lwc1        $f0, 0x40($sp)
    ctx->pc = 0x1fbbfcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1fbc00: 0x46001087  neg.s       $f2, $f2
    ctx->pc = 0x1fbc00u;
    ctx->f[2] = FPU_NEG_S(ctx->f[2]);
    // 0x1fbc04: 0x46011041  sub.s       $f1, $f2, $f1
    ctx->pc = 0x1fbc04u;
    ctx->f[1] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
    // 0x1fbc08: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x1fbc08u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1fbc0c: 0xd8840000  lqc2        $vf4, 0x0($a0)
    ctx->pc = 0x1fbc0cu;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1fbc10: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x1fbc10u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x1fbc14: 0x0  nop
    ctx->pc = 0x1fbc14u;
    // NOP
    // 0x1fbc18: 0x48a42800  qmtc2.ni    $a0, $vf5
    ctx->pc = 0x1fbc18u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(GPR_VEC(ctx, 4));
    // 0x1fbc1c: 0x4be52198  vmulx.xyzw  $vf6, $vf4, $vf5x
    ctx->pc = 0x1fbc1cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x1fbc20: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x1FBC20u;
    {
        const bool branch_taken_0x1fbc20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FBC24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FBC20u;
        // 0x1fbc24: 0xf8c60000  sqc2        $vf6, 0x0($a2) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 6), 0), _mm_castps_si128(ctx->vu0_vf[6]));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fbc20) {
            ctx->pc = 0x1FBC5Cu;
            goto label_1fbc5c;
        }
    }
    ctx->pc = 0x1FBC28u;
label_1fbc28:
    // 0x1fbc28: 0x27a40048  addiu       $a0, $sp, 0x48
    ctx->pc = 0x1fbc28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x1fbc2c: 0xc4800000  lwc1        $f0, 0x0($a0)
    ctx->pc = 0x1fbc2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1fbc30: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x1fbc30u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1fbc34: 0x46000847  neg.s       $f1, $f1
    ctx->pc = 0x1fbc34u;
    ctx->f[1] = FPU_NEG_S(ctx->f[1]);
    // 0x1fbc38: 0x46070841  sub.s       $f1, $f1, $f7
    ctx->pc = 0x1fbc38u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[7]);
    // 0x1fbc3c: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x1fbc3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1fbc40: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x1fbc40u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1fbc44: 0xd8840000  lqc2        $vf4, 0x0($a0)
    ctx->pc = 0x1fbc44u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1fbc48: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x1fbc48u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x1fbc4c: 0x0  nop
    ctx->pc = 0x1fbc4cu;
    // NOP
    // 0x1fbc50: 0x48a42800  qmtc2.ni    $a0, $vf5
    ctx->pc = 0x1fbc50u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(GPR_VEC(ctx, 4));
    // 0x1fbc54: 0x4be52198  vmulx.xyzw  $vf6, $vf4, $vf5x
    ctx->pc = 0x1fbc54u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x1fbc58: 0xf8c60000  sqc2        $vf6, 0x0($a2)
    ctx->pc = 0x1fbc58u;
    WRITE128(ADD32(GPR_U32(ctx, 6), 0), _mm_castps_si128(ctx->vu0_vf[6]));
label_1fbc5c:
    // 0x1fbc5c: 0xc4610000  lwc1        $f1, 0x0($v1)
    ctx->pc = 0x1fbc5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1fbc60: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x1fbc60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1fbc64: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x1fbc64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1fbc68: 0xc7a30020  lwc1        $f3, 0x20($sp)
    ctx->pc = 0x1fbc68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1fbc6c: 0xc7a20030  lwc1        $f2, 0x30($sp)
    ctx->pc = 0x1fbc6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1fbc70: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1fbc70u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1fbc74: 0x46021880  add.s       $f2, $f3, $f2
    ctx->pc = 0x1fbc74u;
    ctx->f[2] = FPU_ADD_S(ctx->f[3], ctx->f[2]);
    // 0x1fbc78: 0xe7a20060  swc1        $f2, 0x60($sp)
    ctx->pc = 0x1fbc78u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x1fbc7c: 0xc068268  jal         func_1A09A0
    ctx->pc = 0x1FBC7Cu;
    SET_GPR_U32(ctx, 31, 0x1FBC84u);
    ctx->pc = 0x1FBC80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FBC7Cu;
    // 0x1fbc80: 0xe4a00000  swc1        $f0, 0x0($a1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A09A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A09A0u, 0x1FBC7Cu, 0x1FBC84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FBC84u;
label_1fbc84:
    // 0x1fbc84: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1fbc84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1fbc88:
    // 0x1fbc88: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1fbc88u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1fbc8c: 0x3e00008  jr          $ra
    ctx->pc = 0x1FBC8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FBC90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FBC8Cu;
        // 0x1fbc90: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FBC8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FBC94u;
    // 0x1fbc94: 0x0  nop
    ctx->pc = 0x1fbc94u;
    // NOP
    // 0x1fbc98: 0x0  nop
    ctx->pc = 0x1fbc98u;
    // NOP
    // 0x1fbc9c: 0x0  nop
    ctx->pc = 0x1fbc9cu;
    // NOP
    ctx->pc = 0x1fbca0u;
}
