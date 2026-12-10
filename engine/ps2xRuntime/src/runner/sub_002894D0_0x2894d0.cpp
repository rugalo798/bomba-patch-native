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

// Function: sub_002894D0
// Address: 0x2894d0 - 0x2896f0
void sub_002894D0_0x2894d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002894D0_0x2894d0");
#endif

    switch (ctx->pc) {
        case 0x289508u: goto label_289508;
        case 0x2895b4u: goto label_2895b4;
        case 0x2895c4u: goto label_2895c4;
        case 0x2895f0u: goto label_2895f0;
        case 0x28965cu: goto label_28965c;
        case 0x28966cu: goto label_28966c;
        case 0x2896b4u: goto label_2896b4;
        case 0x2896c8u: goto label_2896c8;
        default: break;
    }

    ctx->pc = 0x2894d0u;

    // 0x2894d0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2894d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2894d4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2894d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2894d8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2894d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x2894dc: 0xe7b80010  swc1        $f24, 0x10($sp)
    ctx->pc = 0x2894dcu;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x2894e0: 0xe7b7000c  swc1        $f23, 0xC($sp)
    ctx->pc = 0x2894e0u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    // 0x2894e4: 0xe7b60008  swc1        $f22, 0x8($sp)
    ctx->pc = 0x2894e4u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x2894e8: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x2894e8u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x2894ec: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x2894ecu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x2894f0: 0x80a20002  lb          $v0, 0x2($a1)
    ctx->pc = 0x2894f0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 2)));
    // 0x2894f4: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x2894f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
    // 0x2894f8: 0x23e3c  dsll32      $a3, $v0, 24
    ctx->pc = 0x2894f8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) << (32 + 24));
    // 0x2894fc: 0x73e3f  dsra32      $a3, $a3, 24
    ctx->pc = 0x2894fcu;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 24));
    // 0x289500: 0x18e00056  blez        $a3, . + 4 + (0x56 << 2)
    ctx->pc = 0x289500u;
    {
        const bool branch_taken_0x289500 = (GPR_S64(ctx, 7) <= 0);
        ctx->pc = 0x289504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x289500u;
        // 0x289504: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x289500) {
            ctx->pc = 0x28965Cu;
            goto label_28965c;
        }
    }
    ctx->pc = 0x289508u;
label_289508:
    // 0x289508: 0x84c30002  lh          $v1, 0x2($a2)
    ctx->pc = 0x289508u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 2)));
    // 0x28950c: 0x3c020058  lui         $v0, 0x58
    ctx->pc = 0x28950cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)88 << 16));
    // 0x289510: 0x80461e91  lb          $a2, 0x1E91($v0)
    ctx->pc = 0x289510u;
    SET_GPR_S32(ctx, 6, (int8_t)FAST_READ8(0x581E91u));
    // 0x289514: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x289514u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x289518: 0x0  nop
    ctx->pc = 0x289518u;
    // NOP
    // 0x28951c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x28951cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x289520: 0x3c020058  lui         $v0, 0x58
    ctx->pc = 0x289520u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)88 << 16));
    // 0x289524: 0x80441e90  lb          $a0, 0x1E90($v0)
    ctx->pc = 0x289524u;
    SET_GPR_S32(ctx, 4, (int8_t)FAST_READ8(0x581E90u));
    // 0x289528: 0x44861800  mtc1        $a2, $f3
    ctx->pc = 0x289528u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x28952c: 0x0  nop
    ctx->pc = 0x28952cu;
    // NOP
    // 0x289530: 0x46801da0  cvt.s.w     $f22, $f3
    ctx->pc = 0x289530u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[22] = FPU_CVT_S_W(tmp); }
    // 0x289534: 0x3c0242c8  lui         $v0, 0x42C8
    ctx->pc = 0x289534u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17096 << 16));
    // 0x289538: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x289538u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x28953c: 0x44841000  mtc1        $a0, $f2
    ctx->pc = 0x28953cu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x289540: 0x46000e03  div.s       $f24, $f1, $f0
    ctx->pc = 0x289540u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[24] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x289544: 0x3c020058  lui         $v0, 0x58
    ctx->pc = 0x289544u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)88 << 16));
    // 0x289548: 0x80421e93  lb          $v0, 0x1E93($v0)
    ctx->pc = 0x289548u;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x581E93u));
    // 0x28954c: 0x468015e0  cvt.s.w     $f23, $f2
    ctx->pc = 0x28954cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[23] = FPU_CVT_S_W(tmp); }
    // 0x289550: 0x0  nop
    ctx->pc = 0x289550u;
    // NOP
    // 0x289554: 0x0  nop
    ctx->pc = 0x289554u;
    // NOP
    // 0x289558: 0x1c400044  bgtz        $v0, . + 4 + (0x44 << 2)
    ctx->pc = 0x289558u;
    {
        const bool branch_taken_0x289558 = (GPR_S64(ctx, 2) > 0);
        if (branch_taken_0x289558) {
            ctx->pc = 0x28966Cu;
            goto label_28966c;
        }
    }
    ctx->pc = 0x289560u;
    // 0x289560: 0x90a20005  lbu         $v0, 0x5($a1)
    ctx->pc = 0x289560u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 5)));
    // 0x289564: 0x10400041  beqz        $v0, . + 4 + (0x41 << 2)
    ctx->pc = 0x289564u;
    {
        const bool branch_taken_0x289564 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x289564) {
            ctx->pc = 0x28966Cu;
            goto label_28966c;
        }
    }
    ctx->pc = 0x28956Cu;
    // 0x28956c: 0x44870000  mtc1        $a3, $f0
    ctx->pc = 0x28956cu;
    { uint32_t bits = GPR_U32(ctx, 7); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x289570: 0x3c0240c9  lui         $v0, 0x40C9
    ctx->pc = 0x289570u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16585 << 16));
    // 0x289574: 0x34430fdb  ori         $v1, $v0, 0xFDB
    ctx->pc = 0x289574u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4059);
    // 0x289578: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x289578u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x28957c: 0x3c023fc9  lui         $v0, 0x3FC9
    ctx->pc = 0x28957cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16329 << 16));
    // 0x289580: 0x34420fdb  ori         $v0, $v0, 0xFDB
    ctx->pc = 0x289580u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4059);
    // 0x289584: 0x4483a800  mtc1        $v1, $f21
    ctx->pc = 0x289584u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x289588: 0x4482a000  mtc1        $v0, $f20
    ctx->pc = 0x289588u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x28958c: 0x0  nop
    ctx->pc = 0x28958cu;
    // NOP
    // 0x289590: 0x4600a842  mul.s       $f1, $f21, $f0
    ctx->pc = 0x289590u;
    ctx->f[1] = FPU_MUL_S(ctx->f[21], ctx->f[0]);
    // 0x289594: 0x3c024140  lui         $v0, 0x4140
    ctx->pc = 0x289594u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16704 << 16));
    // 0x289598: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x289598u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x28959c: 0x0  nop
    ctx->pc = 0x28959cu;
    // NOP
    // 0x2895a0: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x2895a0u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x2895a4: 0x0  nop
    ctx->pc = 0x2895a4u;
    // NOP
    // 0x2895a8: 0x0  nop
    ctx->pc = 0x2895a8u;
    // NOP
    // 0x2895ac: 0xc047466  jal         func_11D198
    ctx->pc = 0x2895ACu;
    SET_GPR_U32(ctx, 31, 0x2895B4u);
    ctx->pc = 0x2895B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2895ACu;
    // 0x2895b0: 0x4600a300  add.s       $f12, $f20, $f0 (Delay Slot)
    ctx->f[12] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D198u, 0x2895ACu, 0x2895B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2895B4u;
label_2895b4:
    // 0x2895b4: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x2895b4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2895b8: 0x0  nop
    ctx->pc = 0x2895b8u;
    // NOP
    // 0x2895bc: 0x46180818  adda.s      $f1, $f24
    ctx->pc = 0x2895bcu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[1], ctx->f[24]));
    // 0x2895c0: 0x4600be1c  madd.s      $f24, $f23, $f0
    ctx->pc = 0x2895c0u;
    ctx->f[24] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[23], ctx->f[0]));
label_2895c4:
    // 0x2895c4: 0x3c020058  lui         $v0, 0x58
    ctx->pc = 0x2895c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)88 << 16));
    // 0x2895c8: 0x3c0341c0  lui         $v1, 0x41C0
    ctx->pc = 0x2895c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16832 << 16));
    // 0x2895cc: 0xc4411e98  lwc1        $f1, 0x1E98($v0)
    ctx->pc = 0x2895ccu;
    { uint32_t bits = FAST_READ32(0x581E98u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2895d0: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x2895d0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2895d4: 0x0  nop
    ctx->pc = 0x2895d4u;
    // NOP
    // 0x2895d8: 0x4601a842  mul.s       $f1, $f21, $f1
    ctx->pc = 0x2895d8u;
    ctx->f[1] = FPU_MUL_S(ctx->f[21], ctx->f[1]);
    // 0x2895dc: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x2895dcu;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x2895e0: 0x0  nop
    ctx->pc = 0x2895e0u;
    // NOP
    // 0x2895e4: 0x0  nop
    ctx->pc = 0x2895e4u;
    // NOP
    // 0x2895e8: 0xc047466  jal         func_11D198
    ctx->pc = 0x2895E8u;
    SET_GPR_U32(ctx, 31, 0x2895F0u);
    ctx->pc = 0x2895ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2895E8u;
    // 0x2895ec: 0x46140301  sub.s       $f12, $f0, $f20 (Delay Slot)
    ctx->f[12] = FPU_SUB_S(ctx->f[0], ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D198u, 0x2895E8u, 0x2895F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2895F0u;
label_2895f0:
    // 0x2895f0: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x2895f0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2895f4: 0x93859fb8  lbu         $a1, -0x6048($gp)
    ctx->pc = 0x2895f4u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942648)));
    // 0x2895f8: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2895f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
    // 0x2895fc: 0x3c04437e  lui         $a0, 0x437E
    ctx->pc = 0x2895fcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17278 << 16));
    // 0x289600: 0x46180818  adda.s      $f1, $f24
    ctx->pc = 0x289600u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[1], ctx->f[24]));
    // 0x289604: 0x4600b01e  madda.s     $f22, $f0
    ctx->pc = 0x289604u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[22], ctx->f[0])));
    // 0x289608: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x289608u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x28960c: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x28960cu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x289610: 0x51940  sll         $v1, $a1, 5
    ctx->pc = 0x289610u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 5));
    // 0x289614: 0xa31826  xor         $v1, $a1, $v1
    ctx->pc = 0x289614u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) ^ GPR_U64(ctx, 3));
    // 0x289618: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x289618u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x28961c: 0x418c3  sra         $v1, $a0, 3
    ctx->pc = 0x28961cu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 4), 3));
    // 0x289620: 0x831826  xor         $v1, $a0, $v1
    ctx->pc = 0x289620u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) ^ GPR_U64(ctx, 3));
    // 0x289624: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x289624u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x289628: 0x41940  sll         $v1, $a0, 5
    ctx->pc = 0x289628u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
    // 0x28962c: 0x831826  xor         $v1, $a0, $v1
    ctx->pc = 0x28962cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) ^ GPR_U64(ctx, 3));
    // 0x289630: 0xa3839fb8  sb          $v1, -0x6048($gp)
    ctx->pc = 0x289630u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942648), (uint8_t)GPR_U32(ctx, 3));
    // 0x289634: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x289634u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x289638: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x289638u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x28963c: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x28963cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x289640: 0x0  nop
    ctx->pc = 0x289640u;
    // NOP
    // 0x289644: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x289644u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x289648: 0x46011043  div.s       $f1, $f2, $f1
    ctx->pc = 0x289648u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[2], ctx->f[1]); }
    // 0x28964c: 0x0  nop
    ctx->pc = 0x28964cu;
    // NOP
    // 0x289650: 0x4601001c  madd.s      $f0, $f0, $f1
    ctx->pc = 0x289650u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[0], ctx->f[1]));
    // 0x289654: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x289654u;
    {
        const bool branch_taken_0x289654 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x289658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x289654u;
        // 0x289658: 0xe6000000  swc1        $f0, 0x0($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x289654) {
            ctx->pc = 0x2896C8u;
            goto label_2896c8;
        }
    }
    ctx->pc = 0x28965Cu;
label_28965c:
    // 0x28965c: 0x24e2000c  addiu       $v0, $a3, 0xC
    ctx->pc = 0x28965cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 12));
    // 0x289660: 0x23e3c  dsll32      $a3, $v0, 24
    ctx->pc = 0x289660u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) << (32 + 24));
    // 0x289664: 0x1000ffa8  b           . + 4 + (-0x58 << 2)
    ctx->pc = 0x289664u;
    {
        const bool branch_taken_0x289664 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x289668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x289664u;
        // 0x289668: 0x73e3f  dsra32      $a3, $a3, 24 (Delay Slot)
        SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x289664) {
            ctx->pc = 0x289508u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_289508;
        }
    }
    ctx->pc = 0x28966Cu;
label_28966c:
    // 0x28966c: 0x44870000  mtc1        $a3, $f0
    ctx->pc = 0x28966cu;
    { uint32_t bits = GPR_U32(ctx, 7); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x289670: 0x3c0240c9  lui         $v0, 0x40C9
    ctx->pc = 0x289670u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16585 << 16));
    // 0x289674: 0x34430fdb  ori         $v1, $v0, 0xFDB
    ctx->pc = 0x289674u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4059);
    // 0x289678: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x289678u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x28967c: 0x3c023fc9  lui         $v0, 0x3FC9
    ctx->pc = 0x28967cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16329 << 16));
    // 0x289680: 0x34420fdb  ori         $v0, $v0, 0xFDB
    ctx->pc = 0x289680u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4059);
    // 0x289684: 0x4483a800  mtc1        $v1, $f21
    ctx->pc = 0x289684u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x289688: 0x4482a000  mtc1        $v0, $f20
    ctx->pc = 0x289688u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x28968c: 0x0  nop
    ctx->pc = 0x28968cu;
    // NOP
    // 0x289690: 0x4600a842  mul.s       $f1, $f21, $f0
    ctx->pc = 0x289690u;
    ctx->f[1] = FPU_MUL_S(ctx->f[21], ctx->f[0]);
    // 0x289694: 0x3c024140  lui         $v0, 0x4140
    ctx->pc = 0x289694u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16704 << 16));
    // 0x289698: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x289698u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x28969c: 0x0  nop
    ctx->pc = 0x28969cu;
    // NOP
    // 0x2896a0: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x2896a0u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x2896a4: 0x0  nop
    ctx->pc = 0x2896a4u;
    // NOP
    // 0x2896a8: 0x0  nop
    ctx->pc = 0x2896a8u;
    // NOP
    // 0x2896ac: 0xc047466  jal         func_11D198
    ctx->pc = 0x2896ACu;
    SET_GPR_U32(ctx, 31, 0x2896B4u);
    ctx->pc = 0x2896B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2896ACu;
    // 0x2896b0: 0x46140301  sub.s       $f12, $f0, $f20 (Delay Slot)
    ctx->f[12] = FPU_SUB_S(ctx->f[0], ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D198u, 0x2896ACu, 0x2896B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2896B4u;
label_2896b4:
    // 0x2896b4: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x2896b4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2896b8: 0x0  nop
    ctx->pc = 0x2896b8u;
    // NOP
    // 0x2896bc: 0x46180818  adda.s      $f1, $f24
    ctx->pc = 0x2896bcu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[1], ctx->f[24]));
    // 0x2896c0: 0x1000ffc0  b           . + 4 + (-0x40 << 2)
    ctx->pc = 0x2896C0u;
    {
        const bool branch_taken_0x2896c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2896C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2896C0u;
        // 0x2896c4: 0x4600be1c  madd.s      $f24, $f23, $f0 (Delay Slot)
        ctx->f[24] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[23], ctx->f[0]));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2896c0) {
            ctx->pc = 0x2895C4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2895c4;
        }
    }
    ctx->pc = 0x2896C8u;
label_2896c8:
    // 0x2896c8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2896c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2896cc: 0xc7b80010  lwc1        $f24, 0x10($sp)
    ctx->pc = 0x2896ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
    // 0x2896d0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2896d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2896d4: 0xc7b7000c  lwc1        $f23, 0xC($sp)
    ctx->pc = 0x2896d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x2896d8: 0xc7b60008  lwc1        $f22, 0x8($sp)
    ctx->pc = 0x2896d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x2896dc: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x2896dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x2896e0: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x2896e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x2896e4: 0x3e00008  jr          $ra
    ctx->pc = 0x2896E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2896E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2896E4u;
        // 0x2896e8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2896E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2896ECu;
    // 0x2896ec: 0x0  nop
    ctx->pc = 0x2896ecu;
    // NOP
    ctx->pc = 0x2896f0u;
}
