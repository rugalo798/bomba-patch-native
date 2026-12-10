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

// Function: sub_0025F440
// Address: 0x25f440 - 0x25f870
void sub_0025F440_0x25f440(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025F440_0x25f440");
#endif

    switch (ctx->pc) {
        case 0x25f4acu: goto label_25f4ac;
        case 0x25f55cu: goto label_25f55c;
        case 0x25f5dcu: goto label_25f5dc;
        case 0x25f630u: goto label_25f630;
        case 0x25f668u: goto label_25f668;
        case 0x25f68cu: goto label_25f68c;
        case 0x25f6b4u: goto label_25f6b4;
        case 0x25f6d0u: goto label_25f6d0;
        case 0x25f72cu: goto label_25f72c;
        case 0x25f764u: goto label_25f764;
        case 0x25f780u: goto label_25f780;
        case 0x25f798u: goto label_25f798;
        case 0x25f7a8u: goto label_25f7a8;
        case 0x25f7b0u: goto label_25f7b0;
        case 0x25f7b8u: goto label_25f7b8;
        case 0x25f7c8u: goto label_25f7c8;
        case 0x25f7d0u: goto label_25f7d0;
        case 0x25f7d8u: goto label_25f7d8;
        case 0x25f7e4u: goto label_25f7e4;
        case 0x25f7fcu: goto label_25f7fc;
        case 0x25f818u: goto label_25f818;
        case 0x25f830u: goto label_25f830;
        case 0x25f840u: goto label_25f840;
        case 0x25f848u: goto label_25f848;
        case 0x25f850u: goto label_25f850;
        default: break;
    }

    ctx->pc = 0x25f440u;

    // 0x25f440: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x25f440u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x25f444: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x25f444u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x25f448: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x25f448u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x25f44c: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x25f44cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x25f450: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x25f450u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x25f454: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x25f454u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x25f458: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x25f458u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x25f45c: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x25f45cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x25f460: 0x8c531270  lw          $s3, 0x1270($v0)
    ctx->pc = 0x25f460u;
    SET_GPR_S32(ctx, 19, (int32_t)FAST_READ32(0x391270u));
    // 0x25f464: 0x3c02003d  lui         $v0, 0x3D
    ctx->pc = 0x25f464u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)61 << 16));
    // 0x25f468: 0x8e720040  lw          $s2, 0x40($s3)
    ctx->pc = 0x25f468u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 64)));
    // 0x25f46c: 0x8c447290  lw          $a0, 0x7290($v0)
    ctx->pc = 0x25f46cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x3D7290u));
    // 0x25f470: 0x3c024049  lui         $v0, 0x4049
    ctx->pc = 0x25f470u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16457 << 16));
    // 0x25f474: 0x34430fdb  ori         $v1, $v0, 0xFDB
    ctx->pc = 0x25f474u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4059);
    // 0x25f478: 0x3c024700  lui         $v0, 0x4700
    ctx->pc = 0x25f478u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18176 << 16));
    // 0x25f47c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x25f47cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x25f480: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x25f480u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x25f484: 0x41200  sll         $v0, $a0, 8
    ctx->pc = 0x25f484u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 8));
    // 0x25f488: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x25f488u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x25f48c: 0x0  nop
    ctx->pc = 0x25f48cu;
    // NOP
    // 0x25f490: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x25f490u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x25f494: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x25f494u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x25f498: 0x46000b03  div.s       $f12, $f1, $f0
    ctx->pc = 0x25f498u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x25f49c: 0x0  nop
    ctx->pc = 0x25f49cu;
    // NOP
    // 0x25f4a0: 0x0  nop
    ctx->pc = 0x25f4a0u;
    // NOP
    // 0x25f4a4: 0xc047466  jal         func_11D198
    ctx->pc = 0x25F4A4u;
    SET_GPR_U32(ctx, 31, 0x25F4ACu);
    ctx->pc = 0x11D198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D198u, 0x25F4A4u, 0x25F4ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25F4ACu;
label_25f4ac:
    // 0x25f4ac: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x25f4acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x25f4b0: 0x3c036666  lui         $v1, 0x6666
    ctx->pc = 0x25f4b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)26214 << 16));
    // 0x25f4b4: 0x8044122c  lb          $a0, 0x122C($v0)
    ctx->pc = 0x25f4b4u;
    SET_GPR_S32(ctx, 4, (int8_t)FAST_READ8(0x39122Cu));
    // 0x25f4b8: 0x34626667  ori         $v0, $v1, 0x6667
    ctx->pc = 0x25f4b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)26215);
    // 0x25f4bc: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x25f4bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x25f4c0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x25f4c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x25f4c4: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x25f4c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x25f4c8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x25f4c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x25f4cc: 0x31a40  sll         $v1, $v1, 9
    ctx->pc = 0x25f4ccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 9));
    // 0x25f4d0: 0x430018  mult        $zero, $v0, $v1
    ctx->pc = 0x25f4d0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x25f4d4: 0x337c2  srl         $a2, $v1, 31
    ctx->pc = 0x25f4d4u;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x25f4d8: 0x0  nop
    ctx->pc = 0x25f4d8u;
    // NOP
    // 0x25f4dc: 0x1810  mfhi        $v1
    ctx->pc = 0x25f4dcu;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x25f4e0: 0x3c024680  lui         $v0, 0x4680
    ctx->pc = 0x25f4e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18048 << 16));
    // 0x25f4e4: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x25f4e4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x25f4e8: 0x7a640030  lq          $a0, 0x30($s3)
    ctx->pc = 0x25f4e8u;
    SET_GPR_VEC(ctx, 4, READ128(ADD32(GPR_U32(ctx, 19), 48)));
    // 0x25f4ec: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x25f4ecu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x25f4f0: 0x3c02003d  lui         $v0, 0x3D
    ctx->pc = 0x25f4f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)61 << 16));
    // 0x25f4f4: 0x32883  sra         $a1, $v1, 2
    ctx->pc = 0x25f4f4u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 3), 2));
    // 0x25f4f8: 0x8c437290  lw          $v1, 0x7290($v0)
    ctx->pc = 0x25f4f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 29328)));
    // 0x25f4fc: 0x46020818  adda.s      $f1, $f2
    ctx->pc = 0x25f4fcu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[1], ctx->f[2]));
    // 0x25f500: 0x7fa40060  sq          $a0, 0x60($sp)
    ctx->pc = 0x25f500u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 4));
    // 0x25f504: 0xa61021  addu        $v0, $a1, $a2
    ctx->pc = 0x25f504u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x25f508: 0x31a00  sll         $v1, $v1, 8
    ctx->pc = 0x25f508u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x25f50c: 0x24451000  addiu       $a1, $v0, 0x1000
    ctx->pc = 0x25f50cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4096));
    // 0x25f510: 0x44851000  mtc1        $a1, $f2
    ctx->pc = 0x25f510u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x25f514: 0x3c024049  lui         $v0, 0x4049
    ctx->pc = 0x25f514u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16457 << 16));
    // 0x25f518: 0x34420fdb  ori         $v0, $v0, 0xFDB
    ctx->pc = 0x25f518u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4059);
    // 0x25f51c: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x25f51cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x25f520: 0x4600101d  msub.s      $f0, $f2, $f0
    ctx->pc = 0x25f520u;
    ctx->f[0] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[0]));
    // 0x25f524: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x25f524u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x25f528: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x25f528u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x25f52c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x25f52cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x25f530: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x25f530u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x25f534: 0x3c024700  lui         $v0, 0x4700
    ctx->pc = 0x25f534u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18176 << 16));
    // 0x25f538: 0x44110000  mfc1        $s1, $f0
    ctx->pc = 0x25f538u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 17, bits); }
    // 0x25f53c: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x25f53cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x25f540: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x25f540u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x25f544: 0x0  nop
    ctx->pc = 0x25f544u;
    // NOP
    // 0x25f548: 0x46000b03  div.s       $f12, $f1, $f0
    ctx->pc = 0x25f548u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x25f54c: 0x0  nop
    ctx->pc = 0x25f54cu;
    // NOP
    // 0x25f550: 0x0  nop
    ctx->pc = 0x25f550u;
    // NOP
    // 0x25f554: 0xc047466  jal         func_11D198
    ctx->pc = 0x25F554u;
    SET_GPR_U32(ctx, 31, 0x25F55Cu);
    ctx->pc = 0x11D198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D198u, 0x25F554u, 0x25F55Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25F55Cu;
label_25f55c:
    // 0x25f55c: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x25f55cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x25f560: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x25f560u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x25f564: 0x8043122c  lb          $v1, 0x122C($v0)
    ctx->pc = 0x25f564u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x39122Cu));
    // 0x25f568: 0x832023  subu        $a0, $a0, $v1
    ctx->pc = 0x25f568u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x25f56c: 0x3c026666  lui         $v0, 0x6666
    ctx->pc = 0x25f56cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26214 << 16));
    // 0x25f570: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x25f570u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x25f574: 0x34426667  ori         $v0, $v0, 0x6667
    ctx->pc = 0x25f574u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26215);
    // 0x25f578: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x25f578u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x25f57c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x25f57cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x25f580: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x25f580u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x25f584: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x25f584u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x25f588: 0x430018  mult        $zero, $v0, $v1
    ctx->pc = 0x25f588u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x25f58c: 0x327c2  srl         $a0, $v1, 31
    ctx->pc = 0x25f58cu;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x25f590: 0x0  nop
    ctx->pc = 0x25f590u;
    // NOP
    // 0x25f594: 0x1810  mfhi        $v1
    ctx->pc = 0x25f594u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x25f598: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x25f598u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x25f59c: 0xc7a20060  lwc1        $f2, 0x60($sp)
    ctx->pc = 0x25f59cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x25f5a0: 0x27b00064  addiu       $s0, $sp, 0x64
    ctx->pc = 0x25f5a0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 100));
    // 0x25f5a4: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x25f5a4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x25f5a8: 0x8c421270  lw          $v0, 0x1270($v0)
    ctx->pc = 0x25f5a8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x391270u));
    // 0x25f5ac: 0x31883  sra         $v1, $v1, 2
    ctx->pc = 0x25f5acu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 2));
    // 0x25f5b0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x25f5b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x25f5b4: 0x44831800  mtc1        $v1, $f3
    ctx->pc = 0x25f5b4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x25f5b8: 0x0  nop
    ctx->pc = 0x25f5b8u;
    // NOP
    // 0x25f5bc: 0x46020818  adda.s      $f1, $f2
    ctx->pc = 0x25f5bcu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[1], ctx->f[2]));
    // 0x25f5c0: 0x46801860  cvt.s.w     $f1, $f3
    ctx->pc = 0x25f5c0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x25f5c4: 0x4600081c  madd.s      $f0, $f1, $f0
    ctx->pc = 0x25f5c4u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[1], ctx->f[0]));
    // 0x25f5c8: 0xe7a00060  swc1        $f0, 0x60($sp)
    ctx->pc = 0x25f5c8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x25f5cc: 0x8c440070  lw          $a0, 0x70($v0)
    ctx->pc = 0x25f5ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 112)));
    // 0x25f5d0: 0xc7ac0060  lwc1        $f12, 0x60($sp)
    ctx->pc = 0x25f5d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x25f5d4: 0xc30efc8  jal         func_C3BF20
    ctx->pc = 0x25F5D4u;
    SET_GPR_U32(ctx, 31, 0x25F5DCu);
    ctx->pc = 0x25F5D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25F5D4u;
    // 0x25f5d8: 0xc60d0000  lwc1        $f13, 0x0($s0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0xC3BF20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xC3BF20u, 0x25F5D4u, 0x25F5DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25F5DCu;
label_25f5dc:
    // 0x25f5dc: 0x2622c000  addiu       $v0, $s1, -0x4000
    ctx->pc = 0x25f5dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294950912));
    // 0x25f5e0: 0x3c034700  lui         $v1, 0x4700
    ctx->pc = 0x25f5e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)18176 << 16));
    // 0x25f5e4: 0x21023  negu        $v0, $v0
    ctx->pc = 0x25f5e4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x25f5e8: 0xafa00074  sw          $zero, 0x74($sp)
    ctx->pc = 0x25f5e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 116), GPR_U32(ctx, 0));
    // 0x25f5ec: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x25f5ecu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x25f5f0: 0xafa00070  sw          $zero, 0x70($sp)
    ctx->pc = 0x25f5f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 0));
    // 0x25f5f4: 0x27a50070  addiu       $a1, $sp, 0x70
    ctx->pc = 0x25f5f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x25f5f8: 0x468000a0  cvt.s.w     $f2, $f0
    ctx->pc = 0x25f5f8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x25f5fc: 0x3c024049  lui         $v0, 0x4049
    ctx->pc = 0x25f5fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16457 << 16));
    // 0x25f600: 0x34440fdb  ori         $a0, $v0, 0xFDB
    ctx->pc = 0x25f600u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4059);
    // 0x25f604: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x25f604u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x25f608: 0x8c421270  lw          $v0, 0x1270($v0)
    ctx->pc = 0x25f608u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x391270u));
    // 0x25f60c: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x25f60cu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x25f610: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x25f610u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x25f614: 0x0  nop
    ctx->pc = 0x25f614u;
    // NOP
    // 0x25f618: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x25f618u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x25f61c: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x25f61cu;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x25f620: 0x0  nop
    ctx->pc = 0x25f620u;
    // NOP
    // 0x25f624: 0xe7a00078  swc1        $f0, 0x78($sp)
    ctx->pc = 0x25f624u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 120), bits); }
    // 0x25f628: 0xc0736e0  jal         func_1CDB80
    ctx->pc = 0x25F628u;
    SET_GPR_U32(ctx, 31, 0x25F630u);
    ctx->pc = 0x25F62Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25F628u;
    // 0x25f62c: 0x8c440070  lw          $a0, 0x70($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 112)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CDB80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CDB80u, 0x25F628u, 0x25F630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25F630u;
label_25f630:
    // 0x25f630: 0x44910800  mtc1        $s1, $f1
    ctx->pc = 0x25f630u;
    { uint32_t bits = GPR_U32(ctx, 17); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x25f634: 0x3c034049  lui         $v1, 0x4049
    ctx->pc = 0x25f634u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16457 << 16));
    // 0x25f638: 0x34630fdb  ori         $v1, $v1, 0xFDB
    ctx->pc = 0x25f638u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4059);
    // 0x25f63c: 0x3c024700  lui         $v0, 0x4700
    ctx->pc = 0x25f63cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18176 << 16));
    // 0x25f640: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x25f640u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x25f644: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x25f644u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x25f648: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x25f648u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x25f64c: 0x0  nop
    ctx->pc = 0x25f64cu;
    // NOP
    // 0x25f650: 0x46011042  mul.s       $f1, $f2, $f1
    ctx->pc = 0x25f650u;
    ctx->f[1] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x25f654: 0x46000d03  div.s       $f20, $f1, $f0
    ctx->pc = 0x25f654u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[20] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x25f658: 0x0  nop
    ctx->pc = 0x25f658u;
    // NOP
    // 0x25f65c: 0x0  nop
    ctx->pc = 0x25f65cu;
    // NOP
    // 0x25f660: 0xc04739a  jal         func_11CE68
    ctx->pc = 0x25F660u;
    SET_GPR_U32(ctx, 31, 0x25F668u);
    ctx->pc = 0x25F664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25F660u;
    // 0x25f664: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CE68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE68u, 0x25F660u, 0x25F668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25F668u;
label_25f668:
    // 0x25f668: 0xc7a20060  lwc1        $f2, 0x60($sp)
    ctx->pc = 0x25f668u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x25f66c: 0x3c024100  lui         $v0, 0x4100
    ctx->pc = 0x25f66cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16640 << 16));
    // 0x25f670: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x25f670u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x25f674: 0x44821800  mtc1        $v0, $f3
    ctx->pc = 0x25f674u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x25f678: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x25f678u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x25f67c: 0x46020818  adda.s      $f1, $f2
    ctx->pc = 0x25f67cu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[1], ctx->f[2]));
    // 0x25f680: 0x4600181c  madd.s      $f0, $f3, $f0
    ctx->pc = 0x25f680u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[0]));
    // 0x25f684: 0xc047466  jal         func_11D198
    ctx->pc = 0x25F684u;
    SET_GPR_U32(ctx, 31, 0x25F68Cu);
    ctx->pc = 0x25F688u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25F684u;
    // 0x25f688: 0xe7a00060  swc1        $f0, 0x60($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D198u, 0x25F684u, 0x25F68Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25F68Cu;
label_25f68c:
    // 0x25f68c: 0xc6020000  lwc1        $f2, 0x0($s0)
    ctx->pc = 0x25f68cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x25f690: 0x3c024100  lui         $v0, 0x4100
    ctx->pc = 0x25f690u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16640 << 16));
    // 0x25f694: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x25f694u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x25f698: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x25f698u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25f69c: 0x44821800  mtc1        $v0, $f3
    ctx->pc = 0x25f69cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x25f6a0: 0x27a50060  addiu       $a1, $sp, 0x60
    ctx->pc = 0x25f6a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x25f6a4: 0x46020818  adda.s      $f1, $f2
    ctx->pc = 0x25f6a4u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[1], ctx->f[2]));
    // 0x25f6a8: 0x4600181d  msub.s      $f0, $f3, $f0
    ctx->pc = 0x25f6a8u;
    ctx->f[0] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[0]));
    // 0x25f6ac: 0xc079014  jal         func_1E4050
    ctx->pc = 0x25F6ACu;
    SET_GPR_U32(ctx, 31, 0x25F6B4u);
    ctx->pc = 0x25F6B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25F6ACu;
    // 0x25f6b0: 0xe6000000  swc1        $f0, 0x0($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4050u, 0x25F6ACu, 0x25F6B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25F6B4u;
label_25f6b4:
    // 0x25f6b4: 0x3c024248  lui         $v0, 0x4248
    ctx->pc = 0x25f6b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16968 << 16));
    // 0x25f6b8: 0x26640044  addiu       $a0, $s3, 0x44
    ctx->pc = 0x25f6b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 68));
    // 0x25f6bc: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x25f6bcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x25f6c0: 0x2625df00  addiu       $a1, $s1, -0x2100
    ctx->pc = 0x25f6c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 4294958848));
    // 0x25f6c4: 0x26262100  addiu       $a2, $s1, 0x2100
    ctx->pc = 0x25f6c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 8448));
    // 0x25f6c8: 0xc097a8c  jal         func_25EA30
    ctx->pc = 0x25F6C8u;
    SET_GPR_U32(ctx, 31, 0x25F6D0u);
    ctx->pc = 0x25F6CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25F6C8u;
    // 0x25f6cc: 0x24070008  addiu       $a3, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25EA30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25EA30u, 0x25F6C8u, 0x25F6D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25F6D0u;
label_25f6d0:
    // 0x25f6d0: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x25f6d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x25f6d4: 0x8c421270  lw          $v0, 0x1270($v0)
    ctx->pc = 0x25f6d4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x391270u));
    // 0x25f6d8: 0x804300c1  lb          $v1, 0xC1($v0)
    ctx->pc = 0x25f6d8u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 193)));
    // 0x25f6dc: 0x1060003e  beqz        $v1, . + 4 + (0x3E << 2)
    ctx->pc = 0x25F6DCu;
    {
        const bool branch_taken_0x25f6dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x25F6E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F6DCu;
        // 0x25f6e0: 0x244400c1  addiu       $a0, $v0, 0xC1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 193));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25f6dc) {
            ctx->pc = 0x25F7D8u;
            goto label_25f7d8;
        }
    }
    ctx->pc = 0x25F6E4u;
    // 0x25f6e4: 0x804200c4  lb          $v0, 0xC4($v0)
    ctx->pc = 0x25f6e4u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 196)));
    // 0x25f6e8: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x25F6E8u;
    {
        const bool branch_taken_0x25f6e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x25f6e8) {
            ctx->pc = 0x25F720u;
            goto label_25f720;
        }
    }
    ctx->pc = 0x25F6F0u;
    // 0x25f6f0: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x25f6f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x25f6f4: 0x8042122d  lb          $v0, 0x122D($v0)
    ctx->pc = 0x25f6f4u;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x39122Du));
    // 0x25f6f8: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x25F6F8u;
    {
        const bool branch_taken_0x25f6f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x25f6f8) {
            ctx->pc = 0x25F720u;
            goto label_25f720;
        }
    }
    ctx->pc = 0x25F700u;
    // 0x25f700: 0x3163c  dsll32      $v0, $v1, 24
    ctx->pc = 0x25f700u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) << (32 + 24));
    // 0x25f704: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x25f704u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x25f708: 0x28410003  slti        $at, $v0, 0x3
    ctx->pc = 0x25f708u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x25f70c: 0x1020002a  beqz        $at, . + 4 + (0x2A << 2)
    ctx->pc = 0x25F70Cu;
    {
        const bool branch_taken_0x25f70c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x25f70c) {
            ctx->pc = 0x25F7B8u;
            goto label_25f7b8;
        }
    }
    ctx->pc = 0x25F714u;
    // 0x25f714: 0x80820000  lb          $v0, 0x0($a0)
    ctx->pc = 0x25f714u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x25f718: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x25f718u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x25f71c: 0xa0820000  sb          $v0, 0x0($a0)
    ctx->pc = 0x25f71cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 2));
label_25f720:
    // 0x25f720: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x25f720u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x25f724: 0x8c421270  lw          $v0, 0x1270($v0)
    ctx->pc = 0x25f724u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x391270u));
    // 0x25f728: 0xa04000c5  sb          $zero, 0xC5($v0)
    ctx->pc = 0x25f728u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 197), (uint8_t)GPR_U32(ctx, 0));
label_25f72c:
    // 0x25f72c: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x25f72cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x25f730: 0x8c431270  lw          $v1, 0x1270($v0)
    ctx->pc = 0x25f730u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x391270u));
    // 0x25f734: 0x806200c4  lb          $v0, 0xC4($v1)
    ctx->pc = 0x25f734u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 196)));
    // 0x25f738: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x25F738u;
    {
        const bool branch_taken_0x25f738 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x25F73Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F738u;
        // 0x25f73c: 0x246400c4  addiu       $a0, $v1, 0xC4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 196));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25f738) {
            ctx->pc = 0x25F764u;
            goto label_25f764;
        }
    }
    ctx->pc = 0x25F740u;
    // 0x25f740: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x25f740u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x25f744: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x25f744u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x25f748: 0x80421228  lb          $v0, 0x1228($v0)
    ctx->pc = 0x25f748u;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x391228u));
    // 0x25f74c: 0x10430038  beq         $v0, $v1, . + 4 + (0x38 << 2)
    ctx->pc = 0x25F74Cu;
    {
        const bool branch_taken_0x25f74c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x25f74c) {
            ctx->pc = 0x25F830u;
            goto label_25f830;
        }
    }
    ctx->pc = 0x25F754u;
    // 0x25f754: 0x80820000  lb          $v0, 0x0($a0)
    ctx->pc = 0x25f754u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x25f758: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x25f758u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x25f75c: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x25F75Cu;
    {
        const bool branch_taken_0x25f75c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25F760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F75Cu;
        // 0x25f760: 0xa0820000  sb          $v0, 0x0($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25f75c) {
            ctx->pc = 0x25F7B0u;
            goto label_25f7b0;
        }
    }
    ctx->pc = 0x25F764u;
label_25f764:
    // 0x25f764: 0x806200c5  lb          $v0, 0xC5($v1)
    ctx->pc = 0x25f764u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 197)));
    // 0x25f768: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x25F768u;
    {
        const bool branch_taken_0x25f768 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x25f768) {
            ctx->pc = 0x25F798u;
            goto label_25f798;
        }
    }
    ctx->pc = 0x25F770u;
    // 0x25f770: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x25f770u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x25f774: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x25f774u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x25f778: 0xc0ae468  jal         func_2B91A0
    ctx->pc = 0x25F778u;
    SET_GPR_U32(ctx, 31, 0x25F780u);
    ctx->pc = 0x25F77Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25F778u;
    // 0x25f77c: 0xa0431228  sb          $v1, 0x1228($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 4648), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B91A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B91A0u, 0x25F778u, 0x25F780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25F780u;
label_25f780:
    // 0x25f780: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x25f780u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x25f784: 0x8c431270  lw          $v1, 0x1270($v0)
    ctx->pc = 0x25f784u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x391270u));
    // 0x25f788: 0x806200c5  lb          $v0, 0xC5($v1)
    ctx->pc = 0x25f788u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 197)));
    // 0x25f78c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x25f78cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x25f790: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x25F790u;
    {
        const bool branch_taken_0x25f790 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25F794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F790u;
        // 0x25f794: 0xa06200c5  sb          $v0, 0xC5($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 197), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25f790) {
            ctx->pc = 0x25F7B0u;
            goto label_25f7b0;
        }
    }
    ctx->pc = 0x25F798u;
label_25f798:
    // 0x25f798: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x25f798u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x25f79c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x25f79cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25f7a0: 0xc05e560  jal         func_179580
    ctx->pc = 0x25F7A0u;
    SET_GPR_U32(ctx, 31, 0x25F7A8u);
    ctx->pc = 0x25F7A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25F7A0u;
    // 0x25f7a4: 0xa0401228  sb          $zero, 0x1228($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 4648), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x179580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x179580u, 0x25F7A0u, 0x25F7A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25F7A8u;
label_25f7a8:
    // 0x25f7a8: 0xc0ae46c  jal         func_2B91B0
    ctx->pc = 0x25F7A8u;
    SET_GPR_U32(ctx, 31, 0x25F7B0u);
    ctx->pc = 0x2B91B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B91B0u, 0x25F7A8u, 0x25F7B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25F7B0u;
label_25f7b0:
    // 0x25f7b0: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x25F7B0u;
    {
        const bool branch_taken_0x25f7b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25F7B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F7B0u;
        // 0x25f7b4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25f7b0) {
            ctx->pc = 0x25F850u;
            goto label_25f850;
        }
    }
    ctx->pc = 0x25F7B8u;
label_25f7b8:
    // 0x25f7b8: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x25f7b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x25f7bc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x25f7bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25f7c0: 0xc05e560  jal         func_179580
    ctx->pc = 0x25F7C0u;
    SET_GPR_U32(ctx, 31, 0x25F7C8u);
    ctx->pc = 0x25F7C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25F7C0u;
    // 0x25f7c4: 0xa0401228  sb          $zero, 0x1228($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 4648), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x179580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x179580u, 0x25F7C0u, 0x25F7C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25F7C8u;
label_25f7c8:
    // 0x25f7c8: 0xc0ae46c  jal         func_2B91B0
    ctx->pc = 0x25F7C8u;
    SET_GPR_U32(ctx, 31, 0x25F7D0u);
    ctx->pc = 0x2B91B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B91B0u, 0x25F7C8u, 0x25F7D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25F7D0u;
label_25f7d0:
    // 0x25f7d0: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x25F7D0u;
    {
        const bool branch_taken_0x25f7d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25F7D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F7D0u;
        // 0x25f7d4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25f7d0) {
            ctx->pc = 0x25F850u;
            goto label_25f850;
        }
    }
    ctx->pc = 0x25F7D8u;
label_25f7d8:
    // 0x25f7d8: 0x24440064  addiu       $a0, $v0, 0x64
    ctx->pc = 0x25f7d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 100));
    // 0x25f7dc: 0xc233d54  jal         func_8CF550
    ctx->pc = 0x25F7DCu;
    SET_GPR_U32(ctx, 31, 0x25F7E4u);
    ctx->pc = 0x25F7E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25F7DCu;
    // 0x25f7e0: 0x244500c2  addiu       $a1, $v0, 0xC2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 194));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CF550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CF550u, 0x25F7DCu, 0x25F7E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25F7E4u;
label_25f7e4:
    // 0x25f7e4: 0x2182b  sltu        $v1, $zero, $v0
    ctx->pc = 0x25f7e4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x25f7e8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x25f7e8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25f7ec: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x25f7ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x25f7f0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x25f7f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25f7f4: 0x8c421270  lw          $v0, 0x1270($v0)
    ctx->pc = 0x25f7f4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x391270u));
    // 0x25f7f8: 0xa04300c1  sb          $v1, 0xC1($v0)
    ctx->pc = 0x25f7f8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 193), (uint8_t)GPR_U32(ctx, 3));
label_25f7fc:
    // 0x25f7fc: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x25f7fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x25f800: 0x8c431270  lw          $v1, 0x1270($v0)
    ctx->pc = 0x25f800u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x391270u));
    // 0x25f804: 0x701021  addu        $v0, $v1, $s0
    ctx->pc = 0x25f804u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x25f808: 0x906600c2  lbu         $a2, 0xC2($v1)
    ctx->pc = 0x25f808u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 194)));
    // 0x25f80c: 0x8c440044  lw          $a0, 0x44($v0)
    ctx->pc = 0x25f80cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 68)));
    // 0x25f810: 0xc0794f4  jal         func_1E53D0
    ctx->pc = 0x25F810u;
    SET_GPR_U32(ctx, 31, 0x25F818u);
    ctx->pc = 0x25F814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25F810u;
    // 0x25f814: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E53D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E53D0u, 0x25F810u, 0x25F818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25F818u;
label_25f818:
    // 0x25f818: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x25f818u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x25f81c: 0x2a220008  slti        $v0, $s1, 0x8
    ctx->pc = 0x25f81cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x25f820: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x25F820u;
    {
        const bool branch_taken_0x25f820 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x25F824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F820u;
        // 0x25f824: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25f820) {
            ctx->pc = 0x25F7FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25f7fc;
        }
    }
    ctx->pc = 0x25F828u;
    // 0x25f828: 0x1000ffc0  b           . + 4 + (-0x40 << 2)
    ctx->pc = 0x25F828u;
    {
        const bool branch_taken_0x25f828 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x25f828) {
            ctx->pc = 0x25F72Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25f72c;
        }
    }
    ctx->pc = 0x25F830u;
label_25f830:
    // 0x25f830: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x25f830u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x25f834: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x25f834u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25f838: 0xc05e560  jal         func_179580
    ctx->pc = 0x25F838u;
    SET_GPR_U32(ctx, 31, 0x25F840u);
    ctx->pc = 0x25F83Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25F838u;
    // 0x25f83c: 0xa0401228  sb          $zero, 0x1228($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 4648), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x179580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x179580u, 0x25F838u, 0x25F840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25F840u;
label_25f840:
    // 0x25f840: 0xc0ae46c  jal         func_2B91B0
    ctx->pc = 0x25F840u;
    SET_GPR_U32(ctx, 31, 0x25F848u);
    ctx->pc = 0x2B91B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B91B0u, 0x25F840u, 0x25F848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25F848u;
label_25f848:
    // 0x25f848: 0x1000ffd9  b           . + 4 + (-0x27 << 2)
    ctx->pc = 0x25F848u;
    {
        const bool branch_taken_0x25f848 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x25f848) {
            ctx->pc = 0x25F7B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25f7b0;
        }
    }
    ctx->pc = 0x25F850u;
label_25f850:
    // 0x25f850: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x25f850u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x25f854: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x25f854u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x25f858: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x25f858u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x25f85c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x25f85cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x25f860: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x25f860u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x25f864: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x25f864u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25f868: 0x3e00008  jr          $ra
    ctx->pc = 0x25F868u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25F86Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F868u;
        // 0x25f86c: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25F868u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25F870u;
}
