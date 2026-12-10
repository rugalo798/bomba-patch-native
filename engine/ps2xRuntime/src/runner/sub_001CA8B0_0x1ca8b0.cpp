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

// Function: sub_001CA8B0
// Address: 0x1ca8b0 - 0x1caa60
void sub_001CA8B0_0x1ca8b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CA8B0_0x1ca8b0");
#endif

    switch (ctx->pc) {
        case 0x1ca8d0u: goto label_1ca8d0;
        case 0x1ca8e8u: goto label_1ca8e8;
        case 0x1ca920u: goto label_1ca920;
        case 0x1ca964u: goto label_1ca964;
        case 0x1ca9a8u: goto label_1ca9a8;
        case 0x1caa08u: goto label_1caa08;
        case 0x1caa18u: goto label_1caa18;
        default: break;
    }

    ctx->pc = 0x1ca8b0u;

    // 0x1ca8b0: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x1ca8b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x1ca8b4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1ca8b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1ca8b8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1ca8b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1ca8bc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1ca8bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1ca8c0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1ca8c0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ca8c4: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x1ca8c4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x1ca8c8: 0xc049448  jal         func_125120
    ctx->pc = 0x1CA8C8u;
    SET_GPR_U32(ctx, 31, 0x1CA8D0u);
    ctx->pc = 0x1CA8CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CA8C8u;
    // 0x1ca8cc: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x125120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125120u, 0x1CA8C8u, 0x1CA8D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CA8D0u;
label_1ca8d0:
    // 0x1ca8d0: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x1ca8d0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
    // 0x1ca8d4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1ca8d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ca8d8: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x1ca8d8u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x1ca8dc: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x1ca8dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1ca8e0: 0xc040fd4  jal         func_103F50
    ctx->pc = 0x1CA8E0u;
    SET_GPR_U32(ctx, 31, 0x1CA8E8u);
    ctx->pc = 0x1CA8E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CA8E0u;
    // 0x1ca8e4: 0x24a58250  addiu       $a1, $a1, -0x7DB0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103F50u, 0x1CA8E0u, 0x1CA8E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CA8E8u;
label_1ca8e8:
    // 0x1ca8e8: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1ca8e8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1ca8ec: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1ca8ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1ca8f0: 0xafa3008c  sw          $v1, 0x8C($sp)
    ctx->pc = 0x1ca8f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 140), GPR_U32(ctx, 3));
    // 0x1ca8f4: 0x9043a582  lbu         $v1, -0x5A7E($v0)
    ctx->pc = 0x1ca8f4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x50A582u));
    // 0x1ca8f8: 0x5060002b  beql        $v1, $zero, . + 4 + (0x2B << 2)
    ctx->pc = 0x1CA8F8u;
    {
        const bool branch_taken_0x1ca8f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ca8f8) {
            ctx->pc = 0x1CA8FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CA8F8u;
            // 0x1ca8fc: 0xc6220000  lwc1        $f2, 0x0($s1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CA9A8u;
            goto label_1ca9a8;
        }
    }
    ctx->pc = 0x1CA900u;
    // 0x1ca900: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1ca900u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1ca904: 0x50620017  beql        $v1, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x1CA904u;
    {
        const bool branch_taken_0x1ca904 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1ca904) {
            ctx->pc = 0x1CA908u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CA904u;
            // 0x1ca908: 0xc6220000  lwc1        $f2, 0x0($s1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CA964u;
            goto label_1ca964;
        }
    }
    ctx->pc = 0x1CA90Cu;
    // 0x1ca90c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1ca90cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ca910: 0x50620003  beql        $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1CA910u;
    {
        const bool branch_taken_0x1ca910 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1ca910) {
            ctx->pc = 0x1CA914u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CA910u;
            // 0x1ca914: 0xc6220000  lwc1        $f2, 0x0($s1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CA920u;
            goto label_1ca920;
        }
    }
    ctx->pc = 0x1CA918u;
    // 0x1ca918: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x1CA918u;
    {
        const bool branch_taken_0x1ca918 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CA91Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CA918u;
        // 0x1ca91c: 0x27a20080  addiu       $v0, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ca918) {
            ctx->pc = 0x1CA9C0u;
            goto label_1ca9c0;
        }
    }
    ctx->pc = 0x1CA920u;
label_1ca920:
    // 0x1ca920: 0x3c0241a0  lui         $v0, 0x41A0
    ctx->pc = 0x1ca920u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16800 << 16));
    // 0x1ca924: 0xc6210004  lwc1        $f1, 0x4($s1)
    ctx->pc = 0x1ca924u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1ca928: 0xc6200008  lwc1        $f0, 0x8($s1)
    ctx->pc = 0x1ca928u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ca92c: 0x44821800  mtc1        $v0, $f3
    ctx->pc = 0x1ca92cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x1ca930: 0x0  nop
    ctx->pc = 0x1ca930u;
    // NOP
    // 0x1ca934: 0x46001087  neg.s       $f2, $f2
    ctx->pc = 0x1ca934u;
    ctx->f[2] = FPU_NEG_S(ctx->f[2]);
    // 0x1ca938: 0x46000847  neg.s       $f1, $f1
    ctx->pc = 0x1ca938u;
    ctx->f[1] = FPU_NEG_S(ctx->f[1]);
    // 0x1ca93c: 0x46021882  mul.s       $f2, $f3, $f2
    ctx->pc = 0x1ca93cu;
    ctx->f[2] = FPU_MUL_S(ctx->f[3], ctx->f[2]);
    // 0x1ca940: 0xafa200a0  sw          $v0, 0xA0($sp)
    ctx->pc = 0x1ca940u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 2));
    // 0x1ca944: 0xafa200b4  sw          $v0, 0xB4($sp)
    ctx->pc = 0x1ca944u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 180), GPR_U32(ctx, 2));
    // 0x1ca948: 0xafa200c8  sw          $v0, 0xC8($sp)
    ctx->pc = 0x1ca948u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 200), GPR_U32(ctx, 2));
    // 0x1ca94c: 0x46011842  mul.s       $f1, $f3, $f1
    ctx->pc = 0x1ca94cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[3], ctx->f[1]);
    // 0x1ca950: 0x46001802  mul.s       $f0, $f3, $f0
    ctx->pc = 0x1ca950u;
    ctx->f[0] = FPU_MUL_S(ctx->f[3], ctx->f[0]);
    // 0x1ca954: 0xe7a20080  swc1        $f2, 0x80($sp)
    ctx->pc = 0x1ca954u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x1ca958: 0xe7a10084  swc1        $f1, 0x84($sp)
    ctx->pc = 0x1ca958u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 132), bits); }
    // 0x1ca95c: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x1CA95Cu;
    {
        const bool branch_taken_0x1ca95c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CA960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CA95Cu;
        // 0x1ca960: 0xe7a00088  swc1        $f0, 0x88($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 136), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ca95c) {
            ctx->pc = 0x1CA9BCu;
            goto label_1ca9bc;
        }
    }
    ctx->pc = 0x1CA964u;
label_1ca964:
    // 0x1ca964: 0x3c023e4c  lui         $v0, 0x3E4C
    ctx->pc = 0x1ca964u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15948 << 16));
    // 0x1ca968: 0xc6210004  lwc1        $f1, 0x4($s1)
    ctx->pc = 0x1ca968u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1ca96c: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x1ca96cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x1ca970: 0xc6200008  lwc1        $f0, 0x8($s1)
    ctx->pc = 0x1ca970u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ca974: 0x44821800  mtc1        $v0, $f3
    ctx->pc = 0x1ca974u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x1ca978: 0x0  nop
    ctx->pc = 0x1ca978u;
    // NOP
    // 0x1ca97c: 0x46001087  neg.s       $f2, $f2
    ctx->pc = 0x1ca97cu;
    ctx->f[2] = FPU_NEG_S(ctx->f[2]);
    // 0x1ca980: 0x46021882  mul.s       $f2, $f3, $f2
    ctx->pc = 0x1ca980u;
    ctx->f[2] = FPU_MUL_S(ctx->f[3], ctx->f[2]);
    // 0x1ca984: 0xafa200a0  sw          $v0, 0xA0($sp)
    ctx->pc = 0x1ca984u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 2));
    // 0x1ca988: 0xafa200b4  sw          $v0, 0xB4($sp)
    ctx->pc = 0x1ca988u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 180), GPR_U32(ctx, 2));
    // 0x1ca98c: 0xafa200c8  sw          $v0, 0xC8($sp)
    ctx->pc = 0x1ca98cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 200), GPR_U32(ctx, 2));
    // 0x1ca990: 0x46011842  mul.s       $f1, $f3, $f1
    ctx->pc = 0x1ca990u;
    ctx->f[1] = FPU_MUL_S(ctx->f[3], ctx->f[1]);
    // 0x1ca994: 0x46001802  mul.s       $f0, $f3, $f0
    ctx->pc = 0x1ca994u;
    ctx->f[0] = FPU_MUL_S(ctx->f[3], ctx->f[0]);
    // 0x1ca998: 0xe7a20080  swc1        $f2, 0x80($sp)
    ctx->pc = 0x1ca998u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x1ca99c: 0xe7a10084  swc1        $f1, 0x84($sp)
    ctx->pc = 0x1ca99cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 132), bits); }
    // 0x1ca9a0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1CA9A0u;
    {
        const bool branch_taken_0x1ca9a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CA9A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CA9A0u;
        // 0x1ca9a4: 0xe7a00088  swc1        $f0, 0x88($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 136), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ca9a0) {
            ctx->pc = 0x1CA9BCu;
            goto label_1ca9bc;
        }
    }
    ctx->pc = 0x1CA9A8u;
label_1ca9a8:
    // 0x1ca9a8: 0xc6210004  lwc1        $f1, 0x4($s1)
    ctx->pc = 0x1ca9a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1ca9ac: 0xc6200008  lwc1        $f0, 0x8($s1)
    ctx->pc = 0x1ca9acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ca9b0: 0xe7a20080  swc1        $f2, 0x80($sp)
    ctx->pc = 0x1ca9b0u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x1ca9b4: 0xe7a10084  swc1        $f1, 0x84($sp)
    ctx->pc = 0x1ca9b4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 132), bits); }
    // 0x1ca9b8: 0xe7a00088  swc1        $f0, 0x88($sp)
    ctx->pc = 0x1ca9b8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 136), bits); }
label_1ca9bc:
    // 0x1ca9bc: 0x27a20080  addiu       $v0, $sp, 0x80
    ctx->pc = 0x1ca9bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
label_1ca9c0:
    // 0x1ca9c0: 0x27a30090  addiu       $v1, $sp, 0x90
    ctx->pc = 0x1ca9c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1ca9c4: 0xd8480000  lqc2        $vf8, 0x0($v0)
    ctx->pc = 0x1ca9c4u;
    ctx->vu0_vf[8] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1ca9c8: 0xda040000  lqc2        $vf4, 0x0($s0)
    ctx->pc = 0x1ca9c8u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1ca9cc: 0xda050010  lqc2        $vf5, 0x10($s0)
    ctx->pc = 0x1ca9ccu;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x1ca9d0: 0xda060020  lqc2        $vf6, 0x20($s0)
    ctx->pc = 0x1ca9d0u;
    ctx->vu0_vf[6] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x1ca9d4: 0xda070030  lqc2        $vf7, 0x30($s0)
    ctx->pc = 0x1ca9d4u;
    ctx->vu0_vf[7] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x1ca9d8: 0x4be821bc  vmulax.xyzw $ACC, $vf4, $vf8x
    ctx->pc = 0x1ca9d8u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1ca9dc: 0x4be828bd  vmadday.xyzw $ACC, $vf5, $vf8y
    ctx->pc = 0x1ca9dcu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1ca9e0: 0x4be830be  vmaddaz.xyzw $ACC, $vf6, $vf8z
    ctx->pc = 0x1ca9e0u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1ca9e4: 0x4be83a0b  vmaddw.xyzw $vf8, $vf7, $vf8w
    ctx->pc = 0x1ca9e4u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[7], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[8] = _mm_blendv_ps(ctx->vu0_vf[8], res, _mm_castsi128_ps(mask)); }
    // 0x1ca9e8: 0xf8680000  sqc2        $vf8, 0x0($v1)
    ctx->pc = 0x1ca9e8u;
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), _mm_castps_si128(ctx->vu0_vf[8]));
    // 0x1ca9ec: 0xc7a20090  lwc1        $f2, 0x90($sp)
    ctx->pc = 0x1ca9ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1ca9f0: 0xc7a10094  lwc1        $f1, 0x94($sp)
    ctx->pc = 0x1ca9f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 148)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1ca9f4: 0xc7a00098  lwc1        $f0, 0x98($sp)
    ctx->pc = 0x1ca9f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 152)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ca9f8: 0xe7a200d0  swc1        $f2, 0xD0($sp)
    ctx->pc = 0x1ca9f8u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 208), bits); }
    // 0x1ca9fc: 0xe7a100d4  swc1        $f1, 0xD4($sp)
    ctx->pc = 0x1ca9fcu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 212), bits); }
    // 0x1caa00: 0xc049418  jal         func_125060
    ctx->pc = 0x1CAA00u;
    SET_GPR_U32(ctx, 31, 0x1CAA08u);
    ctx->pc = 0x1CAA04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CAA00u;
    // 0x1caa04: 0xe7a000d8  swc1        $f0, 0xD8($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 216), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x125060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125060u, 0x1CAA00u, 0x1CAA08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CAA08u;
label_1caa08:
    // 0x1caa08: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x1caa08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1caa0c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1caa0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1caa10: 0xc040eee  jal         func_103BB8
    ctx->pc = 0x1CAA10u;
    SET_GPR_U32(ctx, 31, 0x1CAA18u);
    ctx->pc = 0x1CAA14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CAA10u;
    // 0x1caa14: 0x27a600a0  addiu       $a2, $sp, 0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103BB8u, 0x1CAA10u, 0x1CAA18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CAA18u;
label_1caa18:
    // 0x1caa18: 0x7baa0040  lq          $t2, 0x40($sp)
    ctx->pc = 0x1caa18u;
    SET_GPR_VEC(ctx, 10, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1caa1c: 0x3c06003e  lui         $a2, 0x3E
    ctx->pc = 0x1caa1cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)62 << 16));
    // 0x1caa20: 0x7ba90050  lq          $t1, 0x50($sp)
    ctx->pc = 0x1caa20u;
    SET_GPR_VEC(ctx, 9, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1caa24: 0x3c05003e  lui         $a1, 0x3E
    ctx->pc = 0x1caa24u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)62 << 16));
    // 0x1caa28: 0x7ba80060  lq          $t0, 0x60($sp)
    ctx->pc = 0x1caa28u;
    SET_GPR_VEC(ctx, 8, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1caa2c: 0x3c04003e  lui         $a0, 0x3E
    ctx->pc = 0x1caa2cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)62 << 16));
    // 0x1caa30: 0x7ba70070  lq          $a3, 0x70($sp)
    ctx->pc = 0x1caa30u;
    SET_GPR_VEC(ctx, 7, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1caa34: 0x3c03003e  lui         $v1, 0x3E
    ctx->pc = 0x1caa34u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)62 << 16));
    // 0x1caa38: 0x7ccaaaa0  sq          $t2, -0x5560($a2)
    ctx->pc = 0x1caa38u;
    do { __m128i _value = (GPR_VEC(ctx, 10)); const uint64_t _lo = static_cast<uint64_t>(PS2_EXTRACT_EPI64_0(_value)); const uint64_t _hi = static_cast<uint64_t>(PS2_EXTRACT_EPI64_1(_value)); ps2TraceGuestWrite(rdram, 0x3DAAA0u, 16u, _lo, _hi, "WRITE128", ctx); FAST_WRITE128(0x3DAAA0u, _value); } while (0);
    // 0x1caa3c: 0x7ca9aab0  sq          $t1, -0x5550($a1)
    ctx->pc = 0x1caa3cu;
    do { __m128i _value = (GPR_VEC(ctx, 9)); const uint64_t _lo = static_cast<uint64_t>(PS2_EXTRACT_EPI64_0(_value)); const uint64_t _hi = static_cast<uint64_t>(PS2_EXTRACT_EPI64_1(_value)); ps2TraceGuestWrite(rdram, 0x3DAAB0u, 16u, _lo, _hi, "WRITE128", ctx); FAST_WRITE128(0x3DAAB0u, _value); } while (0);
    // 0x1caa40: 0x7c88aac0  sq          $t0, -0x5540($a0)
    ctx->pc = 0x1caa40u;
    do { __m128i _value = (GPR_VEC(ctx, 8)); const uint64_t _lo = static_cast<uint64_t>(PS2_EXTRACT_EPI64_0(_value)); const uint64_t _hi = static_cast<uint64_t>(PS2_EXTRACT_EPI64_1(_value)); ps2TraceGuestWrite(rdram, 0x3DAAC0u, 16u, _lo, _hi, "WRITE128", ctx); FAST_WRITE128(0x3DAAC0u, _value); } while (0);
    // 0x1caa44: 0x7c67aad0  sq          $a3, -0x5530($v1)
    ctx->pc = 0x1caa44u;
    do { __m128i _value = (GPR_VEC(ctx, 7)); const uint64_t _lo = static_cast<uint64_t>(PS2_EXTRACT_EPI64_0(_value)); const uint64_t _hi = static_cast<uint64_t>(PS2_EXTRACT_EPI64_1(_value)); ps2TraceGuestWrite(rdram, 0x3DAAD0u, 16u, _lo, _hi, "WRITE128", ctx); FAST_WRITE128(0x3DAAD0u, _value); } while (0);
    // 0x1caa48: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1caa48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1caa4c: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1caa4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1caa50: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1caa50u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1caa54: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1caa54u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1caa58: 0x3e00008  jr          $ra
    ctx->pc = 0x1CAA58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1CAA5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CAA58u;
        // 0x1caa5c: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CAA58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CAA60u;
}
