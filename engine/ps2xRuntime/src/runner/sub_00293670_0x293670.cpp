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

// Function: sub_00293670
// Address: 0x293670 - 0x2937e0
void sub_00293670_0x293670(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00293670_0x293670");
#endif

    switch (ctx->pc) {
        case 0x2936d0u: goto label_2936d0;
        case 0x29375cu: goto label_29375c;
        case 0x293764u: goto label_293764;
        case 0x2937a0u: goto label_2937a0;
        case 0x2937b0u: goto label_2937b0;
        default: break;
    }

    ctx->pc = 0x293670u;

    // 0x293670: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x293670u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x293674: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x293674u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x293678: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x293678u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x29367c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x29367cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x293680: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x293680u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x293684: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x293684u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x293688: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x293688u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29368c: 0xe7b7000c  swc1        $f23, 0xC($sp)
    ctx->pc = 0x29368cu;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    // 0x293690: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x293690u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x293694: 0xe7b60008  swc1        $f22, 0x8($sp)
    ctx->pc = 0x293694u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x293698: 0x27a4005c  addiu       $a0, $sp, 0x5C
    ctx->pc = 0x293698u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 92));
    // 0x29369c: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x29369cu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x2936a0: 0x27a50058  addiu       $a1, $sp, 0x58
    ctx->pc = 0x2936a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    // 0x2936a4: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x2936a4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x2936a8: 0x46007d06  mov.s       $f20, $f15
    ctx->pc = 0x2936a8u;
    ctx->f[20] = FPU_MOV_S(ctx->f[15]);
    // 0x2936ac: 0x46006546  mov.s       $f21, $f12
    ctx->pc = 0x2936acu;
    ctx->f[21] = FPU_MOV_S(ctx->f[12]);
    // 0x2936b0: 0x46006dc6  mov.s       $f23, $f13
    ctx->pc = 0x2936b0u;
    ctx->f[23] = FPU_MOV_S(ctx->f[13]);
    // 0x2936b4: 0x4614ab03  div.s       $f12, $f21, $f20
    ctx->pc = 0x2936b4u;
    { if (ctx->f[20] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[21], ctx->f[20]); }
    // 0x2936b8: 0x4614bb43  div.s       $f13, $f23, $f20
    ctx->pc = 0x2936b8u;
    { if (ctx->f[20] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[13] = FPU_DIV_S(ctx->f[23], ctx->f[20]); }
    // 0x2936bc: 0x46007586  mov.s       $f22, $f14
    ctx->pc = 0x2936bcu;
    ctx->f[22] = FPU_MOV_S(ctx->f[14]);
    // 0x2936c0: 0x0  nop
    ctx->pc = 0x2936c0u;
    // NOP
    // 0x2936c4: 0x0  nop
    ctx->pc = 0x2936c4u;
    // NOP
    // 0x2936c8: 0xc0a4df8  jal         func_2937E0
    ctx->pc = 0x2936C8u;
    SET_GPR_U32(ctx, 31, 0x2936D0u);
    ctx->pc = 0x2937E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2937E0u, 0x2936C8u, 0x2936D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2936D0u;
label_2936d0:
    // 0x2936d0: 0xc7a0005c  lwc1        $f0, 0x5C($sp)
    ctx->pc = 0x2936d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 92)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2936d4: 0xc7a10058  lwc1        $f1, 0x58($sp)
    ctx->pc = 0x2936d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2936d8: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x2936d8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x2936dc: 0x4601a036  c.le.s      $f20, $f1
    ctx->pc = 0x2936dcu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2936e0: 0x45010020  bc1t        . + 4 + (0x20 << 2)
    ctx->pc = 0x2936E0u;
    {
        const bool branch_taken_0x2936e0 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x2936E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2936E0u;
        // 0x2936e4: 0xe7a0005c  swc1        $f0, 0x5C($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 92), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2936e0) {
            ctx->pc = 0x293764u;
            goto label_293764;
        }
    }
    ctx->pc = 0x2936E8u;
    // 0x2936e8: 0xc6010000  lwc1        $f1, 0x0($s0)
    ctx->pc = 0x2936e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2936ec: 0x4601a036  c.le.s      $f20, $f1
    ctx->pc = 0x2936ecu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2936f0: 0x4502002b  bc1fl       . + 4 + (0x2B << 2)
    ctx->pc = 0x2936F0u;
    {
        const bool branch_taken_0x2936f0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2936f0) {
            ctx->pc = 0x2936F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2936F0u;
            // 0x2936f4: 0x4617b000  add.s       $f0, $f22, $f23 (Delay Slot)
            ctx->f[0] = FPU_ADD_S(ctx->f[22], ctx->f[23]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2937A0u;
            goto label_2937a0;
        }
    }
    ctx->pc = 0x2936F8u;
    // 0x2936f8: 0xc7a20058  lwc1        $f2, 0x58($sp)
    ctx->pc = 0x2936f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2936fc: 0x3c033f00  lui         $v1, 0x3F00
    ctx->pc = 0x2936fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16128 << 16));
    // 0x293700: 0xc7a4005c  lwc1        $f4, 0x5C($sp)
    ctx->pc = 0x293700u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 92)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x293704: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x293704u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x293708: 0x0  nop
    ctx->pc = 0x293708u;
    // NOP
    // 0x29370c: 0x46020841  sub.s       $f1, $f1, $f2
    ctx->pc = 0x29370cu;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[2]);
    // 0x293710: 0x4604b8c1  sub.s       $f3, $f23, $f4
    ctx->pc = 0x293710u;
    ctx->f[3] = FPU_SUB_S(ctx->f[23], ctx->f[4]);
    // 0x293714: 0x4602a081  sub.s       $f2, $f20, $f2
    ctx->pc = 0x293714u;
    ctx->f[2] = FPU_SUB_S(ctx->f[20], ctx->f[2]);
    // 0x293718: 0x46021882  mul.s       $f2, $f3, $f2
    ctx->pc = 0x293718u;
    ctx->f[2] = FPU_MUL_S(ctx->f[3], ctx->f[2]);
    // 0x29371c: 0x46011043  div.s       $f1, $f2, $f1
    ctx->pc = 0x29371cu;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[2], ctx->f[1]); }
    // 0x293720: 0x46012140  add.s       $f5, $f4, $f1
    ctx->pc = 0x293720u;
    ctx->f[5] = FPU_ADD_S(ctx->f[4], ctx->f[1]);
    // 0x293724: 0xe6250000  swc1        $f5, 0x0($s1)
    ctx->pc = 0x293724u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x293728: 0xc7a2005c  lwc1        $f2, 0x5C($sp)
    ctx->pc = 0x293728u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 92)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x29372c: 0xc7a40058  lwc1        $f4, 0x58($sp)
    ctx->pc = 0x29372cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x293730: 0x4602a8c0  add.s       $f3, $f21, $f2
    ctx->pc = 0x293730u;
    ctx->f[3] = FPU_ADD_S(ctx->f[21], ctx->f[2]);
    // 0x293734: 0x4604a041  sub.s       $f1, $f20, $f4
    ctx->pc = 0x293734u;
    ctx->f[1] = FPU_SUB_S(ctx->f[20], ctx->f[4]);
    // 0x293738: 0x46051080  add.s       $f2, $f2, $f5
    ctx->pc = 0x293738u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[5]);
    // 0x29373c: 0x4601101a  mula.s      $f2, $f1
    ctx->pc = 0x29373cu;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[2], ctx->f[1]));
    // 0x293740: 0x4603205c  madd.s      $f1, $f4, $f3
    ctx->pc = 0x293740u;
    ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[4], ctx->f[3]));
    // 0x293744: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x293744u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x293748: 0x46140003  div.s       $f0, $f0, $f20
    ctx->pc = 0x293748u;
    { if (ctx->f[20] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[20]); }
    // 0x29374c: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x29374cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x293750: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x293750u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x293754: 0x46140001  sub.s       $f0, $f0, $f20
    ctx->pc = 0x293754u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[20]);
    // 0x293758: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x293758u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
label_29375c:
    // 0x29375c: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x29375Cu;
    {
        const bool branch_taken_0x29375c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x293760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29375Cu;
        // 0x293760: 0xdfbf0040  ld          $ra, 0x40($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29375c) {
            ctx->pc = 0x2937B0u;
            goto label_2937b0;
        }
    }
    ctx->pc = 0x293764u;
label_293764:
    // 0x293764: 0x46150001  sub.s       $f0, $f0, $f21
    ctx->pc = 0x293764u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[21]);
    // 0x293768: 0x3c033f00  lui         $v1, 0x3F00
    ctx->pc = 0x293768u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16128 << 16));
    // 0x29376c: 0x4600a002  mul.s       $f0, $f20, $f0
    ctx->pc = 0x29376cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x293770: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x293770u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x293774: 0x4600a800  add.s       $f0, $f21, $f0
    ctx->pc = 0x293774u;
    ctx->f[0] = FPU_ADD_S(ctx->f[21], ctx->f[0]);
    // 0x293778: 0x4600a840  add.s       $f1, $f21, $f0
    ctx->pc = 0x293778u;
    ctx->f[1] = FPU_ADD_S(ctx->f[21], ctx->f[0]);
    // 0x29377c: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x29377cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x293780: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x293780u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x293784: 0x0  nop
    ctx->pc = 0x293784u;
    // NOP
    // 0x293788: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x293788u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x29378c: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x29378cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x293790: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x293790u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x293794: 0x46140001  sub.s       $f0, $f0, $f20
    ctx->pc = 0x293794u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[20]);
    // 0x293798: 0x1000fff0  b           . + 4 + (-0x10 << 2)
    ctx->pc = 0x293798u;
    {
        const bool branch_taken_0x293798 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29379Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x293798u;
        // 0x29379c: 0xe6000000  swc1        $f0, 0x0($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x293798) {
            ctx->pc = 0x29375Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_29375c;
        }
    }
    ctx->pc = 0x2937A0u;
label_2937a0:
    // 0x2937a0: 0xe6370000  swc1        $f23, 0x0($s1)
    ctx->pc = 0x2937a0u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x2937a4: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x2937a4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x2937a8: 0x1000ffec  b           . + 4 + (-0x14 << 2)
    ctx->pc = 0x2937A8u;
    {
        const bool branch_taken_0x2937a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2937ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2937A8u;
        // 0x2937ac: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2937a8) {
            ctx->pc = 0x29375Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_29375c;
        }
    }
    ctx->pc = 0x2937B0u;
label_2937b0:
    // 0x2937b0: 0xc7b7000c  lwc1        $f23, 0xC($sp)
    ctx->pc = 0x2937b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x2937b4: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x2937b4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2937b8: 0xc7b60008  lwc1        $f22, 0x8($sp)
    ctx->pc = 0x2937b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x2937bc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2937bcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2937c0: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x2937c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x2937c4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2937c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2937c8: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x2937c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x2937cc: 0x3e00008  jr          $ra
    ctx->pc = 0x2937CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2937D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2937CCu;
        // 0x2937d0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2937CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2937D4u;
    // 0x2937d4: 0x0  nop
    ctx->pc = 0x2937d4u;
    // NOP
    // 0x2937d8: 0x0  nop
    ctx->pc = 0x2937d8u;
    // NOP
    // 0x2937dc: 0x0  nop
    ctx->pc = 0x2937dcu;
    // NOP
    ctx->pc = 0x2937e0u;
}
