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

// Function: sub_0018CAE0
// Address: 0x18cae0 - 0x18d380
void sub_0018CAE0_0x18cae0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018CAE0_0x18cae0");
#endif

    switch (ctx->pc) {
        case 0x18cb34u: goto label_18cb34;
        case 0x18cb88u: goto label_18cb88;
        case 0x18cbc0u: goto label_18cbc0;
        case 0x18cce0u: goto label_18cce0;
        case 0x18ccf8u: goto label_18ccf8;
        case 0x18cd98u: goto label_18cd98;
        case 0x18cdc4u: goto label_18cdc4;
        case 0x18cf38u: goto label_18cf38;
        case 0x18cf48u: goto label_18cf48;
        case 0x18cf5cu: goto label_18cf5c;
        case 0x18cf6cu: goto label_18cf6c;
        case 0x18cf80u: goto label_18cf80;
        case 0x18cf90u: goto label_18cf90;
        case 0x18cf98u: goto label_18cf98;
        case 0x18cfbcu: goto label_18cfbc;
        case 0x18cff8u: goto label_18cff8;
        case 0x18d034u: goto label_18d034;
        case 0x18d0ccu: goto label_18d0cc;
        case 0x18d0dcu: goto label_18d0dc;
        case 0x18d0f0u: goto label_18d0f0;
        case 0x18d100u: goto label_18d100;
        case 0x18d114u: goto label_18d114;
        case 0x18d124u: goto label_18d124;
        case 0x18d12cu: goto label_18d12c;
        case 0x18d150u: goto label_18d150;
        case 0x18d18cu: goto label_18d18c;
        case 0x18d1c8u: goto label_18d1c8;
        case 0x18d204u: goto label_18d204;
        case 0x18d20cu: goto label_18d20c;
        case 0x18d214u: goto label_18d214;
        case 0x18d21cu: goto label_18d21c;
        case 0x18d224u: goto label_18d224;
        case 0x18d22cu: goto label_18d22c;
        case 0x18d278u: goto label_18d278;
        case 0x18d2f8u: goto label_18d2f8;
        case 0x18d300u: goto label_18d300;
        case 0x18d310u: goto label_18d310;
        case 0x18d318u: goto label_18d318;
        case 0x18d328u: goto label_18d328;
        case 0x18d338u: goto label_18d338;
        case 0x18d340u: goto label_18d340;
        default: break;
    }

    ctx->pc = 0x18cae0u;

    // 0x18cae0: 0x27bdfe20  addiu       $sp, $sp, -0x1E0
    ctx->pc = 0x18cae0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966816));
    // 0x18cae4: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x18cae4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x18cae8: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x18cae8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x18caec: 0x7fbe0090  sq          $fp, 0x90($sp)
    ctx->pc = 0x18caecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 30));
    // 0x18caf0: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x18caf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x18caf4: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x18caf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x18caf8: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x18caf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x18cafc: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x18cafcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x18cb00: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x18cb00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x18cb04: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x18cb04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x18cb08: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x18cb08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x18cb0c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x18cb0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x18cb10: 0xe7b7000c  swc1        $f23, 0xC($sp)
    ctx->pc = 0x18cb10u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    // 0x18cb14: 0xe7b60008  swc1        $f22, 0x8($sp)
    ctx->pc = 0x18cb14u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x18cb18: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x18cb18u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x18cb1c: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x18cb1cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x18cb20: 0x8c63fcc8  lw          $v1, -0x338($v1)
    ctx->pc = 0x18cb20u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFCC8u));
    // 0x18cb24: 0x10600206  beqz        $v1, . + 4 + (0x206 << 2)
    ctx->pc = 0x18CB24u;
    {
        const bool branch_taken_0x18cb24 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x18cb24) {
            ctx->pc = 0x18D340u;
            goto label_18d340;
        }
    }
    ctx->pc = 0x18CB2Cu;
    // 0x18cb2c: 0xc067b10  jal         func_19EC40
    ctx->pc = 0x18CB2Cu;
    SET_GPR_U32(ctx, 31, 0x18CB34u);
    ctx->pc = 0x18CB30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18CB2Cu;
    // 0x18cb30: 0x27a401d0  addiu       $a0, $sp, 0x1D0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 464));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19EC40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19EC40u, 0x18CB2Cu, 0x18CB34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18CB34u;
label_18cb34:
    // 0x18cb34: 0xc7a201d0  lwc1        $f2, 0x1D0($sp)
    ctx->pc = 0x18cb34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 464)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x18cb38: 0x27b001d4  addiu       $s0, $sp, 0x1D4
    ctx->pc = 0x18cb38u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 468));
    // 0x18cb3c: 0x27b601d8  addiu       $s6, $sp, 0x1D8
    ctx->pc = 0x18cb3cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 472));
    // 0x18cb40: 0x3c023e4c  lui         $v0, 0x3E4C
    ctx->pc = 0x18cb40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15948 << 16));
    // 0x18cb44: 0xc6010000  lwc1        $f1, 0x0($s0)
    ctx->pc = 0x18cb44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x18cb48: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x18cb48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x18cb4c: 0xc6c00000  lwc1        $f0, 0x0($s6)
    ctx->pc = 0x18cb4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18cb50: 0x3c130038  lui         $s3, 0x38
    ctx->pc = 0x18cb50u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)56 << 16));
    // 0x18cb54: 0x44821800  mtc1        $v0, $f3
    ctx->pc = 0x18cb54u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x18cb58: 0x24150004  addiu       $s5, $zero, 0x4
    ctx->pc = 0x18cb58u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x18cb5c: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x18cb5cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18cb60: 0x26739dc0  addiu       $s3, $s3, -0x6240
    ctx->pc = 0x18cb60u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4294942144));
    // 0x18cb64: 0x46001087  neg.s       $f2, $f2
    ctx->pc = 0x18cb64u;
    ctx->f[2] = FPU_NEG_S(ctx->f[2]);
    // 0x18cb68: 0x27b201c4  addiu       $s2, $sp, 0x1C4
    ctx->pc = 0x18cb68u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 452));
    // 0x18cb6c: 0x46021882  mul.s       $f2, $f3, $f2
    ctx->pc = 0x18cb6cu;
    ctx->f[2] = FPU_MUL_S(ctx->f[3], ctx->f[2]);
    // 0x18cb70: 0x27b101c8  addiu       $s1, $sp, 0x1C8
    ctx->pc = 0x18cb70u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 456));
    // 0x18cb74: 0x46030842  mul.s       $f1, $f1, $f3
    ctx->pc = 0x18cb74u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[3]);
    // 0x18cb78: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x18cb78u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x18cb7c: 0xe7a201d0  swc1        $f2, 0x1D0($sp)
    ctx->pc = 0x18cb7cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 464), bits); }
    // 0x18cb80: 0xe6010000  swc1        $f1, 0x0($s0)
    ctx->pc = 0x18cb80u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x18cb84: 0xe6c00000  swc1        $f0, 0x0($s6)
    ctx->pc = 0x18cb84u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 22), 0), bits); }
label_18cb88:
    // 0x18cb88: 0xc6620000  lwc1        $f2, 0x0($s3)
    ctx->pc = 0x18cb88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x18cb8c: 0x3c050038  lui         $a1, 0x38
    ctx->pc = 0x18cb8cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
    // 0x18cb90: 0xc6610004  lwc1        $f1, 0x4($s3)
    ctx->pc = 0x18cb90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x18cb94: 0x3c070038  lui         $a3, 0x38
    ctx->pc = 0x18cb94u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)56 << 16));
    // 0x18cb98: 0xc6600008  lwc1        $f0, 0x8($s3)
    ctx->pc = 0x18cb98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18cb9c: 0x3c030038  lui         $v1, 0x38
    ctx->pc = 0x18cb9cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)56 << 16));
    // 0x18cba0: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x18cba0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x18cba4: 0x24a59df0  addiu       $a1, $a1, -0x6210
    ctx->pc = 0x18cba4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942192));
    // 0x18cba8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x18cba8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18cbac: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x18cbacu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x18cbb0: 0xe4e29df0  swc1        $f2, -0x6210($a3)
    ctx->pc = 0x18cbb0u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x379DF0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x379DF0u, _value); } while (0); }
    // 0x18cbb4: 0xe4619df4  swc1        $f1, -0x620C($v1)
    ctx->pc = 0x18cbb4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x379DF4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x379DF4u, _value); } while (0); }
    // 0x18cbb8: 0xc05fb30  jal         func_17ECC0
    ctx->pc = 0x18CBB8u;
    SET_GPR_U32(ctx, 31, 0x18CBC0u);
    ctx->pc = 0x18CBBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18CBB8u;
    // 0x18cbbc: 0xe4409df8  swc1        $f0, -0x6208($v0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4294942200), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x17ECC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17ECC0u, 0x18CBB8u, 0x18CBC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18CBC0u;
label_18cbc0:
    // 0x18cbc0: 0x14400021  bnez        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x18CBC0u;
    {
        const bool branch_taken_0x18cbc0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x18cbc0) {
            ctx->pc = 0x18CC48u;
            goto label_18cc48;
        }
    }
    ctx->pc = 0x18CBC8u;
    // 0x18cbc8: 0x3c030038  lui         $v1, 0x38
    ctx->pc = 0x18cbc8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)56 << 16));
    // 0x18cbcc: 0xc4649df0  lwc1        $f4, -0x6210($v1)
    ctx->pc = 0x18cbccu;
    { uint32_t bits = FAST_READ32(0x379DF0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x18cbd0: 0xc7a501d0  lwc1        $f5, 0x1D0($sp)
    ctx->pc = 0x18cbd0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 464)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x18cbd4: 0xc6030000  lwc1        $f3, 0x0($s0)
    ctx->pc = 0x18cbd4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x18cbd8: 0xc6c10000  lwc1        $f1, 0x0($s6)
    ctx->pc = 0x18cbd8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x18cbdc: 0x3c030038  lui         $v1, 0x38
    ctx->pc = 0x18cbdcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)56 << 16));
    // 0x18cbe0: 0xc4629df4  lwc1        $f2, -0x620C($v1)
    ctx->pc = 0x18cbe0u;
    { uint32_t bits = FAST_READ32(0x379DF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x18cbe4: 0x46042901  sub.s       $f4, $f5, $f4
    ctx->pc = 0x18cbe4u;
    ctx->f[4] = FPU_SUB_S(ctx->f[5], ctx->f[4]);
    // 0x18cbe8: 0xe7a401c0  swc1        $f4, 0x1C0($sp)
    ctx->pc = 0x18cbe8u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 448), bits); }
    // 0x18cbec: 0x3c030038  lui         $v1, 0x38
    ctx->pc = 0x18cbecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)56 << 16));
    // 0x18cbf0: 0xc4609df8  lwc1        $f0, -0x6208($v1)
    ctx->pc = 0x18cbf0u;
    { uint32_t bits = FAST_READ32(0x379DF8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18cbf4: 0x46021881  sub.s       $f2, $f3, $f2
    ctx->pc = 0x18cbf4u;
    ctx->f[2] = FPU_SUB_S(ctx->f[3], ctx->f[2]);
    // 0x18cbf8: 0xe6420000  swc1        $f2, 0x0($s2)
    ctx->pc = 0x18cbf8u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x18cbfc: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x18cbfcu;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x18cc00: 0x27a301c0  addiu       $v1, $sp, 0x1C0
    ctx->pc = 0x18cc00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 448));
    // 0x18cc04: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x18cc04u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x18cc08: 0xd8640000  lqc2        $vf4, 0x0($v1)
    ctx->pc = 0x18cc08u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x18cc0c: 0xd8650000  lqc2        $vf5, 0x0($v1)
    ctx->pc = 0x18cc0cu;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x18cc10: 0x4bc5216a  vmul.xyz    $vf5, $vf4, $vf5
    ctx->pc = 0x18cc10u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x18cc14: 0x4b052941  vaddy.x     $vf5, $vf5, $vf5y
    ctx->pc = 0x18cc14u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x18cc18: 0x4b052942  vaddz.x     $vf5, $vf5, $vf5z
    ctx->pc = 0x18cc18u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x18cc1c: 0x48242800  qmfc2.ni    $a0, $vf5
    ctx->pc = 0x18cc1cu;
    SET_GPR_VEC(ctx, 4, _mm_castps_si128(ctx->vu0_vf[5]));
    // 0x18cc20: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x18cc20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x18cc24: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x18cc24u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18cc28: 0x12a30005  beq         $s5, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x18CC28u;
    {
        const bool branch_taken_0x18cc28 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 3));
        if (branch_taken_0x18cc28) {
            ctx->pc = 0x18CC40u;
            goto label_18cc40;
        }
    }
    ctx->pc = 0x18CC30u;
    // 0x18cc30: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x18cc30u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x18cc34: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x18CC34u;
    {
        const bool branch_taken_0x18cc34 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x18cc34) {
            ctx->pc = 0x18CC48u;
            goto label_18cc48;
        }
    }
    ctx->pc = 0x18CC3Cu;
    // 0x18cc3c: 0x0  nop
    ctx->pc = 0x18cc3cu;
    // NOP
label_18cc40:
    // 0x18cc40: 0x280a82d  daddu       $s5, $s4, $zero
    ctx->pc = 0x18cc40u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18cc44: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x18cc44u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
label_18cc48:
    // 0x18cc48: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x18cc48u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x18cc4c: 0x2e830004  sltiu       $v1, $s4, 0x4
    ctx->pc = 0x18cc4cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x18cc50: 0x1460ffcd  bnez        $v1, . + 4 + (-0x33 << 2)
    ctx->pc = 0x18CC50u;
    {
        const bool branch_taken_0x18cc50 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x18CC54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18CC50u;
        // 0x18cc54: 0x2673000c  addiu       $s3, $s3, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18cc50) {
            ctx->pc = 0x18CB88u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18cb88;
        }
    }
    ctx->pc = 0x18CC58u;
    // 0x18cc58: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x18cc58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x18cc5c: 0x12a301b8  beq         $s5, $v1, . + 4 + (0x1B8 << 2)
    ctx->pc = 0x18CC5Cu;
    {
        const bool branch_taken_0x18cc5c = (GPR_U64(ctx, 21) == GPR_U64(ctx, 3));
        if (branch_taken_0x18cc5c) {
            ctx->pc = 0x18D340u;
            goto label_18d340;
        }
    }
    ctx->pc = 0x18CC64u;
    // 0x18cc64: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x18cc64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x18cc68: 0x3c053f80  lui         $a1, 0x3F80
    ctx->pc = 0x18cc68u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16256 << 16));
    // 0x18cc6c: 0x8c43fcc8  lw          $v1, -0x338($v0)
    ctx->pc = 0x18cc6cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFCC8u));
    // 0x18cc70: 0x4485a000  mtc1        $a1, $f20
    ctx->pc = 0x18cc70u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x18cc74: 0x3c064f00  lui         $a2, 0x4F00
    ctx->pc = 0x18cc74u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)20224 << 16));
    // 0x18cc78: 0x3c090050  lui         $t1, 0x50
    ctx->pc = 0x18cc78u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)80 << 16));
    // 0x18cc7c: 0x152100  sll         $a0, $s5, 4
    ctx->pc = 0x18cc7cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 21), 4));
    // 0x18cc80: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x18cc80u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18cc84: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x18cc84u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x18cc88: 0x27b30124  addiu       $s3, $sp, 0x124
    ctx->pc = 0x18cc88u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 292));
    // 0x18cc8c: 0x44860000  mtc1        $a2, $f0
    ctx->pc = 0x18cc8cu;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18cc90: 0x27b00128  addiu       $s0, $sp, 0x128
    ctx->pc = 0x18cc90u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 296));
    // 0x18cc94: 0x27b70114  addiu       $s7, $sp, 0x114
    ctx->pc = 0x18cc94u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 276));
    // 0x18cc98: 0x27be0118  addiu       $fp, $sp, 0x118
    ctx->pc = 0x18cc98u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 280));
    // 0x18cc9c: 0x3c02bf80  lui         $v0, 0xBF80
    ctx->pc = 0x18cc9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49024 << 16));
    // 0x18cca0: 0x27af01b4  addiu       $t7, $sp, 0x1B4
    ctx->pc = 0x18cca0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 29), 436));
    // 0x18cca4: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x18cca4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x18cca8: 0x27ae01b8  addiu       $t6, $sp, 0x1B8
    ctx->pc = 0x18cca8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 29), 440));
    // 0x18ccac: 0x27ad01cc  addiu       $t5, $sp, 0x1CC
    ctx->pc = 0x18ccacu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 29), 460));
    // 0x18ccb0: 0x27ac01bc  addiu       $t4, $sp, 0x1BC
    ctx->pc = 0x18ccb0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 29), 444));
    // 0x18ccb4: 0x641021  addu        $v0, $v1, $a0
    ctx->pc = 0x18ccb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x18ccb8: 0x240800ff  addiu       $t0, $zero, 0xFF
    ctx->pc = 0x18ccb8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x18ccbc: 0x246302f4  addiu       $v1, $v1, 0x2F4
    ctx->pc = 0x18ccbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 756));
    // 0x18ccc0: 0x244401e0  addiu       $a0, $v0, 0x1E0
    ctx->pc = 0x18ccc0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 480));
    // 0x18ccc4: 0x24540220  addiu       $s4, $v0, 0x220
    ctx->pc = 0x18ccc4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 544));
    // 0x18ccc8: 0x3c050050  lui         $a1, 0x50
    ctx->pc = 0x18ccc8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)80 << 16));
    // 0x18cccc: 0x24620150  addiu       $v0, $v1, 0x150
    ctx->pc = 0x18ccccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 336));
    // 0x18ccd0: 0x27aa01b0  addiu       $t2, $sp, 0x1B0
    ctx->pc = 0x18ccd0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 432));
    // 0x18ccd4: 0x27ab01c0  addiu       $t3, $sp, 0x1C0
    ctx->pc = 0x18ccd4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 448));
    // 0x18ccd8: 0x2529fd20  addiu       $t1, $t1, -0x2E0
    ctx->pc = 0x18ccd8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294966560));
    // 0x18ccdc: 0x3c078000  lui         $a3, 0x8000
    ctx->pc = 0x18ccdcu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)32768 << 16));
label_18cce0:
    // 0x18cce0: 0x56c00005  bnel        $s6, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x18CCE0u;
    {
        const bool branch_taken_0x18cce0 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        if (branch_taken_0x18cce0) {
            ctx->pc = 0x18CCE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18CCE0u;
            // 0x18cce4: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x18CCF8u;
            goto label_18ccf8;
        }
    }
    ctx->pc = 0x18CCE8u;
    // 0x18cce8: 0xe7a201c0  swc1        $f2, 0x1C0($sp)
    ctx->pc = 0x18cce8u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 448), bits); }
    // 0x18ccec: 0xe6410000  swc1        $f1, 0x0($s2)
    ctx->pc = 0x18ccecu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x18ccf0: 0x10000061  b           . + 4 + (0x61 << 2)
    ctx->pc = 0x18CCF0u;
    {
        const bool branch_taken_0x18ccf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18CCF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18CCF0u;
        // 0x18ccf4: 0xe6220000  swc1        $f2, 0x0($s1) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x18ccf0) {
            ctx->pc = 0x18CE78u;
            goto label_18ce78;
        }
    }
    ctx->pc = 0x18CCF8u;
label_18ccf8:
    // 0x18ccf8: 0x56c60027  bnel        $s6, $a2, . + 4 + (0x27 << 2)
    ctx->pc = 0x18CCF8u;
    {
        const bool branch_taken_0x18ccf8 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 6));
        if (branch_taken_0x18ccf8) {
            ctx->pc = 0x18CCFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18CCF8u;
            // 0x18ccfc: 0x2406000d  addiu       $a2, $zero, 0xD (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
            ctx->in_delay_slot = false;
            ctx->pc = 0x18CD98u;
            goto label_18cd98;
        }
    }
    ctx->pc = 0x18CD00u;
    // 0x18cd00: 0xc4690000  lwc1        $f9, 0x0($v1)
    ctx->pc = 0x18cd00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
    // 0x18cd04: 0x27a60120  addiu       $a2, $sp, 0x120
    ctx->pc = 0x18cd04u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    // 0x18cd08: 0xc4630018  lwc1        $f3, 0x18($v1)
    ctx->pc = 0x18cd08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x18cd0c: 0xc468ffe8  lwc1        $f8, -0x18($v1)
    ctx->pc = 0x18cd0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4294967272)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x18cd10: 0xc4650008  lwc1        $f5, 0x8($v1)
    ctx->pc = 0x18cd10u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x18cd14: 0xc464fff0  lwc1        $f4, -0x10($v1)
    ctx->pc = 0x18cd14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4294967280)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x18cd18: 0xc4670004  lwc1        $f7, 0x4($v1)
    ctx->pc = 0x18cd18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x18cd1c: 0xc466ffec  lwc1        $f6, -0x14($v1)
    ctx->pc = 0x18cd1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4294967276)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x18cd20: 0x460918c1  sub.s       $f3, $f3, $f9
    ctx->pc = 0x18cd20u;
    ctx->f[3] = FPU_SUB_S(ctx->f[3], ctx->f[9]);
    // 0x18cd24: 0xe7a30110  swc1        $f3, 0x110($sp)
    ctx->pc = 0x18cd24u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 272), bits); }
    // 0x18cd28: 0x460428c1  sub.s       $f3, $f5, $f4
    ctx->pc = 0x18cd28u;
    ctx->f[3] = FPU_SUB_S(ctx->f[5], ctx->f[4]);
    // 0x18cd2c: 0xe6030000  swc1        $f3, 0x0($s0)
    ctx->pc = 0x18cd2cu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x18cd30: 0xc464001c  lwc1        $f4, 0x1C($v1)
    ctx->pc = 0x18cd30u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x18cd34: 0xc4630020  lwc1        $f3, 0x20($v1)
    ctx->pc = 0x18cd34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x18cd38: 0x46084a01  sub.s       $f8, $f9, $f8
    ctx->pc = 0x18cd38u;
    ctx->f[8] = FPU_SUB_S(ctx->f[9], ctx->f[8]);
    // 0x18cd3c: 0x46063981  sub.s       $f6, $f7, $f6
    ctx->pc = 0x18cd3cu;
    ctx->f[6] = FPU_SUB_S(ctx->f[7], ctx->f[6]);
    // 0x18cd40: 0x46072101  sub.s       $f4, $f4, $f7
    ctx->pc = 0x18cd40u;
    ctx->f[4] = FPU_SUB_S(ctx->f[4], ctx->f[7]);
    // 0x18cd44: 0x460518c1  sub.s       $f3, $f3, $f5
    ctx->pc = 0x18cd44u;
    ctx->f[3] = FPU_SUB_S(ctx->f[3], ctx->f[5]);
    // 0x18cd48: 0xe7a80120  swc1        $f8, 0x120($sp)
    ctx->pc = 0x18cd48u;
    { float f = ctx->f[8]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 288), bits); }
    // 0x18cd4c: 0xe6660000  swc1        $f6, 0x0($s3)
    ctx->pc = 0x18cd4cu;
    { float f = ctx->f[6]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 0), bits); }
    // 0x18cd50: 0xe6e40000  swc1        $f4, 0x0($s7)
    ctx->pc = 0x18cd50u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 23), 0), bits); }
    // 0x18cd54: 0xe7c30000  swc1        $f3, 0x0($fp)
    ctx->pc = 0x18cd54u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 30), 0), bits); }
    // 0x18cd58: 0xd8c40000  lqc2        $vf4, 0x0($a2)
    ctx->pc = 0x18cd58u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x18cd5c: 0x27a60110  addiu       $a2, $sp, 0x110
    ctx->pc = 0x18cd5cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x18cd60: 0xd8c50000  lqc2        $vf5, 0x0($a2)
    ctx->pc = 0x18cd60u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x18cd64: 0x4bc522fe  vopmula.xyz $ACC, $vf4, $vf5
    ctx->pc = 0x18cd64u;
    { __m128 fs_yzx = _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(3,0,2,1)); __m128 ft_zxy = _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(3,1,0,2)); __m128 res = PS2_VMUL(fs_yzx, ft_zxy); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(0, -1, -1, -1))); }
    // 0x18cd68: 0x4bc429ae  vopmsub.xyz $vf6, $vf5, $vf4
    ctx->pc = 0x18cd68u;
    { __m128 fs_yzx = _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(3,0,2,1)); __m128 ft_zxy = _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(3,1,0,2)); __m128 mul_res = PS2_VMUL(fs_yzx, ft_zxy); __m128 res = PS2_VSUB(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x18cd6c: 0x4a2631ac  vsub.w      $vf6, $vf6, $vf6
    ctx->pc = 0x18cd6cu;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[6], ctx->vu0_vf[6]); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x18cd70: 0xf9660000  sqc2        $vf6, 0x0($t3)
    ctx->pc = 0x18cd70u;
    WRITE128(ADD32(GPR_U32(ctx, 11), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x18cd74: 0xc7a601c0  lwc1        $f6, 0x1C0($sp)
    ctx->pc = 0x18cd74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 448)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x18cd78: 0xc6450000  lwc1        $f5, 0x0($s2)
    ctx->pc = 0x18cd78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x18cd7c: 0xc6240000  lwc1        $f4, 0x0($s1)
    ctx->pc = 0x18cd7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x18cd80: 0xc5a30000  lwc1        $f3, 0x0($t5)
    ctx->pc = 0x18cd80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 13), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x18cd84: 0xe7a601b0  swc1        $f6, 0x1B0($sp)
    ctx->pc = 0x18cd84u;
    { float f = ctx->f[6]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 432), bits); }
    // 0x18cd88: 0xe5e50000  swc1        $f5, 0x0($t7)
    ctx->pc = 0x18cd88u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 15), 0), bits); }
    // 0x18cd8c: 0xe5c40000  swc1        $f4, 0x0($t6)
    ctx->pc = 0x18cd8cu;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 14), 0), bits); }
    // 0x18cd90: 0x10000039  b           . + 4 + (0x39 << 2)
    ctx->pc = 0x18CD90u;
    {
        const bool branch_taken_0x18cd90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18CD94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18CD90u;
        // 0x18cd94: 0xe5830000  swc1        $f3, 0x0($t4) (Delay Slot)
        { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 12), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x18cd90) {
            ctx->pc = 0x18CE78u;
            goto label_18ce78;
        }
    }
    ctx->pc = 0x18CD98u;
label_18cd98:
    // 0x18cd98: 0x56c6000a  bnel        $s6, $a2, . + 4 + (0xA << 2)
    ctx->pc = 0x18CD98u;
    {
        const bool branch_taken_0x18cd98 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 6));
        if (branch_taken_0x18cd98) {
            ctx->pc = 0x18CD9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18CD98u;
            // 0x18cd9c: 0xc5e50000  lwc1        $f5, 0x0($t7) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x18CDC4u;
            goto label_18cdc4;
        }
    }
    ctx->pc = 0x18CDA0u;
    // 0x18cda0: 0xc7a601b0  lwc1        $f6, 0x1B0($sp)
    ctx->pc = 0x18cda0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x18cda4: 0xc5e50000  lwc1        $f5, 0x0($t7)
    ctx->pc = 0x18cda4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x18cda8: 0xc5c40000  lwc1        $f4, 0x0($t6)
    ctx->pc = 0x18cda8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x18cdac: 0xc5830000  lwc1        $f3, 0x0($t4)
    ctx->pc = 0x18cdacu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 12), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x18cdb0: 0xe7a601c0  swc1        $f6, 0x1C0($sp)
    ctx->pc = 0x18cdb0u;
    { float f = ctx->f[6]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 448), bits); }
    // 0x18cdb4: 0xe6450000  swc1        $f5, 0x0($s2)
    ctx->pc = 0x18cdb4u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x18cdb8: 0xe6240000  swc1        $f4, 0x0($s1)
    ctx->pc = 0x18cdb8u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x18cdbc: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x18CDBCu;
    {
        const bool branch_taken_0x18cdbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18CDC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18CDBCu;
        // 0x18cdc0: 0xe5a30000  swc1        $f3, 0x0($t5) (Delay Slot)
        { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 13), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x18cdbc) {
            ctx->pc = 0x18CE78u;
            goto label_18ce78;
        }
    }
    ctx->pc = 0x18CDC4u;
label_18cdc4:
    // 0x18cdc4: 0x8ca6fcc8  lw          $a2, -0x338($a1)
    ctx->pc = 0x18cdc4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4294966472)));
    // 0x18cdc8: 0xc5c40000  lwc1        $f4, 0x0($t6)
    ctx->pc = 0x18cdc8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x18cdcc: 0xc7a601b0  lwc1        $f6, 0x1B0($sp)
    ctx->pc = 0x18cdccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x18cdd0: 0xc5830000  lwc1        $f3, 0x0($t4)
    ctx->pc = 0x18cdd0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 12), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x18cdd4: 0xc46b0000  lwc1        $f11, 0x0($v1)
    ctx->pc = 0x18cdd4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[11] = f; }
    // 0x18cdd8: 0xc4690004  lwc1        $f9, 0x4($v1)
    ctx->pc = 0x18cdd8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
    // 0x18cddc: 0xe6450000  swc1        $f5, 0x0($s2)
    ctx->pc = 0x18cddcu;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x18cde0: 0xc4650018  lwc1        $f5, 0x18($v1)
    ctx->pc = 0x18cde0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x18cde4: 0xe6240000  swc1        $f4, 0x0($s1)
    ctx->pc = 0x18cde4u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x18cde8: 0xe7a601c0  swc1        $f6, 0x1C0($sp)
    ctx->pc = 0x18cde8u;
    { float f = ctx->f[6]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 448), bits); }
    // 0x18cdec: 0xc464001c  lwc1        $f4, 0x1C($v1)
    ctx->pc = 0x18cdecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x18cdf0: 0xc4ca02f4  lwc1        $f10, 0x2F4($a2)
    ctx->pc = 0x18cdf0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 756)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[10] = f; }
    // 0x18cdf4: 0xc4c802f8  lwc1        $f8, 0x2F8($a2)
    ctx->pc = 0x18cdf4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 760)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x18cdf8: 0x460b2941  sub.s       $f5, $f5, $f11
    ctx->pc = 0x18cdf8u;
    ctx->f[5] = FPU_SUB_S(ctx->f[5], ctx->f[11]);
    // 0x18cdfc: 0xc4c602fc  lwc1        $f6, 0x2FC($a2)
    ctx->pc = 0x18cdfcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 764)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x18ce00: 0xe7a500f0  swc1        $f5, 0xF0($sp)
    ctx->pc = 0x18ce00u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 240), bits); }
    // 0x18ce04: 0x46084941  sub.s       $f5, $f9, $f8
    ctx->pc = 0x18ce04u;
    ctx->f[5] = FPU_SUB_S(ctx->f[9], ctx->f[8]);
    // 0x18ce08: 0xe5a30000  swc1        $f3, 0x0($t5)
    ctx->pc = 0x18ce08u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 13), 0), bits); }
    // 0x18ce0c: 0x27a60104  addiu       $a2, $sp, 0x104
    ctx->pc = 0x18ce0cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 260));
    // 0x18ce10: 0xe4c50000  swc1        $f5, 0x0($a2)
    ctx->pc = 0x18ce10u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
    // 0x18ce14: 0xc4670008  lwc1        $f7, 0x8($v1)
    ctx->pc = 0x18ce14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x18ce18: 0x27a600f4  addiu       $a2, $sp, 0xF4
    ctx->pc = 0x18ce18u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 244));
    // 0x18ce1c: 0x46092101  sub.s       $f4, $f4, $f9
    ctx->pc = 0x18ce1cu;
    ctx->f[4] = FPU_SUB_S(ctx->f[4], ctx->f[9]);
    // 0x18ce20: 0xe4c40000  swc1        $f4, 0x0($a2)
    ctx->pc = 0x18ce20u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
    // 0x18ce24: 0xc4630020  lwc1        $f3, 0x20($v1)
    ctx->pc = 0x18ce24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x18ce28: 0x27a60108  addiu       $a2, $sp, 0x108
    ctx->pc = 0x18ce28u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 264));
    // 0x18ce2c: 0x46063901  sub.s       $f4, $f7, $f6
    ctx->pc = 0x18ce2cu;
    ctx->f[4] = FPU_SUB_S(ctx->f[7], ctx->f[6]);
    // 0x18ce30: 0x460a5a81  sub.s       $f10, $f11, $f10
    ctx->pc = 0x18ce30u;
    ctx->f[10] = FPU_SUB_S(ctx->f[11], ctx->f[10]);
    // 0x18ce34: 0xe4c40000  swc1        $f4, 0x0($a2)
    ctx->pc = 0x18ce34u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
    // 0x18ce38: 0x460718c1  sub.s       $f3, $f3, $f7
    ctx->pc = 0x18ce38u;
    ctx->f[3] = FPU_SUB_S(ctx->f[3], ctx->f[7]);
    // 0x18ce3c: 0x27a600f8  addiu       $a2, $sp, 0xF8
    ctx->pc = 0x18ce3cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 248));
    // 0x18ce40: 0xe4c30000  swc1        $f3, 0x0($a2)
    ctx->pc = 0x18ce40u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
    // 0x18ce44: 0xe7aa0100  swc1        $f10, 0x100($sp)
    ctx->pc = 0x18ce44u;
    { float f = ctx->f[10]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 256), bits); }
    // 0x18ce48: 0x27a60100  addiu       $a2, $sp, 0x100
    ctx->pc = 0x18ce48u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x18ce4c: 0xd8c40000  lqc2        $vf4, 0x0($a2)
    ctx->pc = 0x18ce4cu;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x18ce50: 0x27a600f0  addiu       $a2, $sp, 0xF0
    ctx->pc = 0x18ce50u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x18ce54: 0xd8c50000  lqc2        $vf5, 0x0($a2)
    ctx->pc = 0x18ce54u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x18ce58: 0x4bc522fe  vopmula.xyz $ACC, $vf4, $vf5
    ctx->pc = 0x18ce58u;
    { __m128 fs_yzx = _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(3,0,2,1)); __m128 ft_zxy = _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(3,1,0,2)); __m128 res = PS2_VMUL(fs_yzx, ft_zxy); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(0, -1, -1, -1))); }
    // 0x18ce5c: 0x4bc429ae  vopmsub.xyz $vf6, $vf5, $vf4
    ctx->pc = 0x18ce5cu;
    { __m128 fs_yzx = _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(3,0,2,1)); __m128 ft_zxy = _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(3,1,0,2)); __m128 mul_res = PS2_VMUL(fs_yzx, ft_zxy); __m128 res = PS2_VSUB(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x18ce60: 0x4a2631ac  vsub.w      $vf6, $vf6, $vf6
    ctx->pc = 0x18ce60u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[6], ctx->vu0_vf[6]); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x18ce64: 0xf9460000  sqc2        $vf6, 0x0($t2)
    ctx->pc = 0x18ce64u;
    WRITE128(ADD32(GPR_U32(ctx, 10), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x18ce68: 0xd9640000  lqc2        $vf4, 0x0($t3)
    ctx->pc = 0x18ce68u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x18ce6c: 0xd9450000  lqc2        $vf5, 0x0($t2)
    ctx->pc = 0x18ce6cu;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x18ce70: 0x4be521a8  vadd.xyzw   $vf6, $vf4, $vf5
    ctx->pc = 0x18ce70u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x18ce74: 0xf9660000  sqc2        $vf6, 0x0($t3)
    ctx->pc = 0x18ce74u;
    WRITE128(ADD32(GPR_U32(ctx, 11), 0), _mm_castps_si128(ctx->vu0_vf[6]));
label_18ce78:
    // 0x18ce78: 0xd9640000  lqc2        $vf4, 0x0($t3)
    ctx->pc = 0x18ce78u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x18ce7c: 0x4bc4216a  vmul.xyz    $vf5, $vf4, $vf4
    ctx->pc = 0x18ce7cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[4]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x18ce80: 0x4b052941  vaddy.x     $vf5, $vf5, $vf5y
    ctx->pc = 0x18ce80u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x18ce84: 0x4b052942  vaddz.x     $vf5, $vf5, $vf5z
    ctx->pc = 0x18ce84u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x18ce88: 0x4a6503be  vrsqrt      $Q, $vf0w, $vf5x
    ctx->pc = 0x18ce88u;
    { float ft = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_q = (ft > 0.0f) ? (1.0f / sqrtf(ft)) : 0.0f; }
    // 0x18ce8c: 0x4a20012c  vsub.w      $vf4, $vf0, $vf0
    ctx->pc = 0x18ce8cu;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[0], ctx->vu0_vf[0]); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[4] = PS2_VBLEND(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x18ce90: 0x4a0003bf  vwaitq
    ctx->pc = 0x18ce90u;
    // VWAITQ (Q already resolved in this runtime)
    // 0x18ce94: 0x4bc0211c  vmulq.xyz   $vf4, $vf4, $Q
    ctx->pc = 0x18ce94u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_set1_ps(ctx->vu0_q)); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x18ce98: 0xf9640000  sqc2        $vf4, 0x0($t3)
    ctx->pc = 0x18ce98u;
    WRITE128(ADD32(GPR_U32(ctx, 11), 0), _mm_castps_si128(ctx->vu0_vf[4]));
    // 0x18ce9c: 0xd9640000  lqc2        $vf4, 0x0($t3)
    ctx->pc = 0x18ce9cu;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x18cea0: 0xd9250000  lqc2        $vf5, 0x0($t1)
    ctx->pc = 0x18cea0u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x18cea4: 0x4bc5216a  vmul.xyz    $vf5, $vf4, $vf5
    ctx->pc = 0x18cea4u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x18cea8: 0x4b052941  vaddy.x     $vf5, $vf5, $vf5y
    ctx->pc = 0x18cea8u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x18ceac: 0x4b052942  vaddz.x     $vf5, $vf5, $vf5z
    ctx->pc = 0x18ceacu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x18ceb0: 0x48262800  qmfc2.ni    $a2, $vf5
    ctx->pc = 0x18ceb0u;
    SET_GPR_VEC(ctx, 6, _mm_castps_si128(ctx->vu0_vf[5]));
    // 0x18ceb4: 0x44865000  mtc1        $a2, $f10
    ctx->pc = 0x18ceb4u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[10], &bits, sizeof(bits)); }
    // 0x18ceb8: 0x0  nop
    ctx->pc = 0x18ceb8u;
    // NOP
    // 0x18cebc: 0x46025034  c.lt.s      $f10, $f2
    ctx->pc = 0x18cebcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[10], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x18cec0: 0x45000035  bc1f        . + 4 + (0x35 << 2)
    ctx->pc = 0x18CEC0u;
    {
        const bool branch_taken_0x18cec0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x18CEC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18CEC0u;
        // 0x18cec4: 0xa068000f  sb          $t0, 0xF($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 15), (uint8_t)GPR_U32(ctx, 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18cec0) {
            ctx->pc = 0x18CF98u;
            goto label_18cf98;
        }
    }
    ctx->pc = 0x18CEC8u;
    // 0x18cec8: 0xc4870000  lwc1        $f7, 0x0($a0)
    ctx->pc = 0x18cec8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x18cecc: 0xc6880000  lwc1        $f8, 0x0($s4)
    ctx->pc = 0x18ceccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x18ced0: 0xc4850004  lwc1        $f5, 0x4($a0)
    ctx->pc = 0x18ced0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x18ced4: 0x46005247  neg.s       $f9, $f10
    ctx->pc = 0x18ced4u;
    ctx->f[9] = FPU_NEG_S(ctx->f[10]);
    // 0x18ced8: 0xc6860004  lwc1        $f6, 0x4($s4)
    ctx->pc = 0x18ced8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x18cedc: 0xc4830008  lwc1        $f3, 0x8($a0)
    ctx->pc = 0x18cedcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x18cee0: 0x46071018  adda.s      $f2, $f7
    ctx->pc = 0x18cee0u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[2], ctx->f[7]));
    // 0x18cee4: 0x460849dc  madd.s      $f7, $f9, $f8
    ctx->pc = 0x18cee4u;
    ctx->f[7] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[9], ctx->f[8]));
    // 0x18cee8: 0x46051018  adda.s      $f2, $f5
    ctx->pc = 0x18cee8u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[2], ctx->f[5]));
    // 0x18ceec: 0x4607a142  mul.s       $f5, $f20, $f7
    ctx->pc = 0x18ceecu;
    ctx->f[5] = FPU_MUL_S(ctx->f[20], ctx->f[7]);
    // 0x18cef0: 0x460029e4  .word       0x460029E4                   # cvt.w.s     $f7, $f5 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x18cef0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[5]); std::memcpy(&ctx->f[7], &tmp, sizeof(tmp)); }
    // 0x18cef4: 0x4606495c  madd.s      $f5, $f9, $f6
    ctx->pc = 0x18cef4u;
    ctx->f[5] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[9], ctx->f[6]));
    // 0x18cef8: 0xc6840008  lwc1        $f4, 0x8($s4)
    ctx->pc = 0x18cef8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x18cefc: 0x46031018  adda.s      $f2, $f3
    ctx->pc = 0x18cefcu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[2], ctx->f[3]));
    // 0x18cf00: 0x44063800  mfc1        $a2, $f7
    ctx->pc = 0x18cf00u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[7], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x18cf04: 0x0  nop
    ctx->pc = 0x18cf04u;
    // NOP
    // 0x18cf08: 0x28c10100  slti        $at, $a2, 0x100
    ctx->pc = 0x18cf08u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)256) ? 1 : 0);
    // 0x18cf0c: 0x460448dc  madd.s      $f3, $f9, $f4
    ctx->pc = 0x18cf0cu;
    ctx->f[3] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[9], ctx->f[4]));
    // 0x18cf10: 0x4605a102  mul.s       $f4, $f20, $f5
    ctx->pc = 0x18cf10u;
    ctx->f[4] = FPU_MUL_S(ctx->f[20], ctx->f[5]);
    // 0x18cf14: 0x4603a0c2  mul.s       $f3, $f20, $f3
    ctx->pc = 0x18cf14u;
    ctx->f[3] = FPU_MUL_S(ctx->f[20], ctx->f[3]);
    // 0x18cf18: 0x46002124  .word       0x46002124                   # cvt.w.s     $f4, $f4 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x18cf18u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[4]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x18cf1c: 0x460018e4  .word       0x460018E4                   # cvt.w.s     $f3, $f3 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x18cf1cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[3]); std::memcpy(&ctx->f[3], &tmp, sizeof(tmp)); }
    // 0x18cf20: 0x44192000  mfc1        $t9, $f4
    ctx->pc = 0x18cf20u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 25, bits); }
    // 0x18cf24: 0x44181800  mfc1        $t8, $f3
    ctx->pc = 0x18cf24u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[3], sizeof(bits)); SET_GPR_U32(ctx, 24, bits); }
    // 0x18cf28: 0x14200003  bnez        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x18CF28u;
    {
        const bool branch_taken_0x18cf28 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x18cf28) {
            ctx->pc = 0x18CF38u;
            goto label_18cf38;
        }
    }
    ctx->pc = 0x18CF30u;
    // 0x18cf30: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x18CF30u;
    {
        const bool branch_taken_0x18cf30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18CF34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18CF30u;
        // 0x18cf34: 0x100302d  daddu       $a2, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18cf30) {
            ctx->pc = 0x18CF48u;
            goto label_18cf48;
        }
    }
    ctx->pc = 0x18CF38u;
label_18cf38:
    // 0x18cf38: 0x4c10003  bgez        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x18CF38u;
    {
        const bool branch_taken_0x18cf38 = (GPR_S64(ctx, 6) >= 0);
        if (branch_taken_0x18cf38) {
            ctx->pc = 0x18CF48u;
            goto label_18cf48;
        }
    }
    ctx->pc = 0x18CF40u;
    // 0x18cf40: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x18CF40u;
    {
        const bool branch_taken_0x18cf40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18CF44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18CF40u;
        // 0x18cf44: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18cf40) {
            ctx->pc = 0x18CF48u;
            goto label_18cf48;
        }
    }
    ctx->pc = 0x18CF48u;
label_18cf48:
    // 0x18cf48: 0x2b210100  slti        $at, $t9, 0x100
    ctx->pc = 0x18cf48u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 25) < (int64_t)(int32_t)256) ? 1 : 0);
    // 0x18cf4c: 0x14200003  bnez        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x18CF4Cu;
    {
        const bool branch_taken_0x18cf4c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x18CF50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18CF4Cu;
        // 0x18cf50: 0xa066000c  sb          $a2, 0xC($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 12), (uint8_t)GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18cf4c) {
            ctx->pc = 0x18CF5Cu;
            goto label_18cf5c;
        }
    }
    ctx->pc = 0x18CF54u;
    // 0x18cf54: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x18CF54u;
    {
        const bool branch_taken_0x18cf54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18CF58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18CF54u;
        // 0x18cf58: 0x100c82d  daddu       $t9, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 25, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18cf54) {
            ctx->pc = 0x18CF6Cu;
            goto label_18cf6c;
        }
    }
    ctx->pc = 0x18CF5Cu;
label_18cf5c:
    // 0x18cf5c: 0x7210003  bgez        $t9, . + 4 + (0x3 << 2)
    ctx->pc = 0x18CF5Cu;
    {
        const bool branch_taken_0x18cf5c = (GPR_S64(ctx, 25) >= 0);
        if (branch_taken_0x18cf5c) {
            ctx->pc = 0x18CF6Cu;
            goto label_18cf6c;
        }
    }
    ctx->pc = 0x18CF64u;
    // 0x18cf64: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x18CF64u;
    {
        const bool branch_taken_0x18cf64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18CF68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18CF64u;
        // 0x18cf68: 0xc82d  daddu       $t9, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 25, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18cf64) {
            ctx->pc = 0x18CF6Cu;
            goto label_18cf6c;
        }
    }
    ctx->pc = 0x18CF6Cu;
label_18cf6c:
    // 0x18cf6c: 0x2b010100  slti        $at, $t8, 0x100
    ctx->pc = 0x18cf6cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 24) < (int64_t)(int32_t)256) ? 1 : 0);
    // 0x18cf70: 0x14200003  bnez        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x18CF70u;
    {
        const bool branch_taken_0x18cf70 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x18CF74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18CF70u;
        // 0x18cf74: 0xa079000d  sb          $t9, 0xD($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 13), (uint8_t)GPR_U32(ctx, 25));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18cf70) {
            ctx->pc = 0x18CF80u;
            goto label_18cf80;
        }
    }
    ctx->pc = 0x18CF78u;
    // 0x18cf78: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x18CF78u;
    {
        const bool branch_taken_0x18cf78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18CF7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18CF78u;
        // 0x18cf7c: 0x100c02d  daddu       $t8, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 24, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18cf78) {
            ctx->pc = 0x18CF90u;
            goto label_18cf90;
        }
    }
    ctx->pc = 0x18CF80u;
label_18cf80:
    // 0x18cf80: 0x7010003  bgez        $t8, . + 4 + (0x3 << 2)
    ctx->pc = 0x18CF80u;
    {
        const bool branch_taken_0x18cf80 = (GPR_S64(ctx, 24) >= 0);
        if (branch_taken_0x18cf80) {
            ctx->pc = 0x18CF90u;
            goto label_18cf90;
        }
    }
    ctx->pc = 0x18CF88u;
    // 0x18cf88: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x18CF88u;
    {
        const bool branch_taken_0x18cf88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18CF8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18CF88u;
        // 0x18cf8c: 0xc02d  daddu       $t8, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 24, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18cf88) {
            ctx->pc = 0x18CF90u;
            goto label_18cf90;
        }
    }
    ctx->pc = 0x18CF90u;
label_18cf90:
    // 0x18cf90: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x18CF90u;
    {
        const bool branch_taken_0x18cf90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18CF94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18CF90u;
        // 0x18cf94: 0xa078000e  sb          $t8, 0xE($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 14), (uint8_t)GPR_U32(ctx, 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18cf90) {
            ctx->pc = 0x18D04Cu;
            goto label_18d04c;
        }
    }
    ctx->pc = 0x18CF98u;
label_18cf98:
    // 0x18cf98: 0xc4830000  lwc1        $f3, 0x0($a0)
    ctx->pc = 0x18cf98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x18cf9c: 0x461418c2  mul.s       $f3, $f3, $f20
    ctx->pc = 0x18cf9cu;
    ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[20]);
    // 0x18cfa0: 0x46030036  c.le.s      $f0, $f3
    ctx->pc = 0x18cfa0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x18cfa4: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x18CFA4u;
    {
        const bool branch_taken_0x18cfa4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x18cfa4) {
            ctx->pc = 0x18CFA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18CFA4u;
            // 0x18cfa8: 0x460018c1  sub.s       $f3, $f3, $f0 (Delay Slot)
            ctx->f[3] = FPU_SUB_S(ctx->f[3], ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x18CFBCu;
            goto label_18cfbc;
        }
    }
    ctx->pc = 0x18CFACu;
    // 0x18cfac: 0x460018e4  .word       0x460018E4                   # cvt.w.s     $f3, $f3 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x18cfacu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[3]); std::memcpy(&ctx->f[3], &tmp, sizeof(tmp)); }
    // 0x18cfb0: 0x44061800  mfc1        $a2, $f3
    ctx->pc = 0x18cfb0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[3], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x18cfb4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x18CFB4u;
    {
        const bool branch_taken_0x18cfb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18CFB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18CFB4u;
        // 0x18cfb8: 0x30c600ff  andi        $a2, $a2, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x18cfb4) {
            ctx->pc = 0x18CFD0u;
            goto label_18cfd0;
        }
    }
    ctx->pc = 0x18CFBCu;
label_18cfbc:
    // 0x18cfbc: 0x460018e4  .word       0x460018E4                   # cvt.w.s     $f3, $f3 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x18cfbcu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[3]); std::memcpy(&ctx->f[3], &tmp, sizeof(tmp)); }
    // 0x18cfc0: 0x44061800  mfc1        $a2, $f3
    ctx->pc = 0x18cfc0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[3], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x18cfc4: 0x0  nop
    ctx->pc = 0x18cfc4u;
    // NOP
    // 0x18cfc8: 0xc73025  or          $a2, $a2, $a3
    ctx->pc = 0x18cfc8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 7));
    // 0x18cfcc: 0x30c600ff  andi        $a2, $a2, 0xFF
    ctx->pc = 0x18cfccu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
label_18cfd0:
    // 0x18cfd0: 0xa066000c  sb          $a2, 0xC($v1)
    ctx->pc = 0x18cfd0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 12), (uint8_t)GPR_U32(ctx, 6));
    // 0x18cfd4: 0xc4830004  lwc1        $f3, 0x4($a0)
    ctx->pc = 0x18cfd4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x18cfd8: 0x461418c2  mul.s       $f3, $f3, $f20
    ctx->pc = 0x18cfd8u;
    ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[20]);
    // 0x18cfdc: 0x46030036  c.le.s      $f0, $f3
    ctx->pc = 0x18cfdcu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x18cfe0: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x18CFE0u;
    {
        const bool branch_taken_0x18cfe0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x18cfe0) {
            ctx->pc = 0x18CFE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18CFE0u;
            // 0x18cfe4: 0x460018c1  sub.s       $f3, $f3, $f0 (Delay Slot)
            ctx->f[3] = FPU_SUB_S(ctx->f[3], ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x18CFF8u;
            goto label_18cff8;
        }
    }
    ctx->pc = 0x18CFE8u;
    // 0x18cfe8: 0x460018e4  .word       0x460018E4                   # cvt.w.s     $f3, $f3 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x18cfe8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[3]); std::memcpy(&ctx->f[3], &tmp, sizeof(tmp)); }
    // 0x18cfec: 0x44061800  mfc1        $a2, $f3
    ctx->pc = 0x18cfecu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[3], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x18cff0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x18CFF0u;
    {
        const bool branch_taken_0x18cff0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18CFF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18CFF0u;
        // 0x18cff4: 0x30c600ff  andi        $a2, $a2, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x18cff0) {
            ctx->pc = 0x18D00Cu;
            goto label_18d00c;
        }
    }
    ctx->pc = 0x18CFF8u;
label_18cff8:
    // 0x18cff8: 0x460018e4  .word       0x460018E4                   # cvt.w.s     $f3, $f3 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x18cff8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[3]); std::memcpy(&ctx->f[3], &tmp, sizeof(tmp)); }
    // 0x18cffc: 0x44061800  mfc1        $a2, $f3
    ctx->pc = 0x18cffcu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[3], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x18d000: 0x0  nop
    ctx->pc = 0x18d000u;
    // NOP
    // 0x18d004: 0xc73025  or          $a2, $a2, $a3
    ctx->pc = 0x18d004u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 7));
    // 0x18d008: 0x30c600ff  andi        $a2, $a2, 0xFF
    ctx->pc = 0x18d008u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
label_18d00c:
    // 0x18d00c: 0xa066000d  sb          $a2, 0xD($v1)
    ctx->pc = 0x18d00cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 13), (uint8_t)GPR_U32(ctx, 6));
    // 0x18d010: 0xc4830008  lwc1        $f3, 0x8($a0)
    ctx->pc = 0x18d010u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x18d014: 0x461418c2  mul.s       $f3, $f3, $f20
    ctx->pc = 0x18d014u;
    ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[20]);
    // 0x18d018: 0x46030036  c.le.s      $f0, $f3
    ctx->pc = 0x18d018u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x18d01c: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x18D01Cu;
    {
        const bool branch_taken_0x18d01c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x18d01c) {
            ctx->pc = 0x18D020u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18D01Cu;
            // 0x18d020: 0x460018c1  sub.s       $f3, $f3, $f0 (Delay Slot)
            ctx->f[3] = FPU_SUB_S(ctx->f[3], ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x18D034u;
            goto label_18d034;
        }
    }
    ctx->pc = 0x18D024u;
    // 0x18d024: 0x460018e4  .word       0x460018E4                   # cvt.w.s     $f3, $f3 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x18d024u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[3]); std::memcpy(&ctx->f[3], &tmp, sizeof(tmp)); }
    // 0x18d028: 0x44061800  mfc1        $a2, $f3
    ctx->pc = 0x18d028u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[3], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x18d02c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x18D02Cu;
    {
        const bool branch_taken_0x18d02c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18D030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D02Cu;
        // 0x18d030: 0x30c600ff  andi        $a2, $a2, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x18d02c) {
            ctx->pc = 0x18D048u;
            goto label_18d048;
        }
    }
    ctx->pc = 0x18D034u;
label_18d034:
    // 0x18d034: 0x460018e4  .word       0x460018E4                   # cvt.w.s     $f3, $f3 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x18d034u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[3]); std::memcpy(&ctx->f[3], &tmp, sizeof(tmp)); }
    // 0x18d038: 0x44061800  mfc1        $a2, $f3
    ctx->pc = 0x18d038u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[3], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x18d03c: 0x0  nop
    ctx->pc = 0x18d03cu;
    // NOP
    // 0x18d040: 0xc73025  or          $a2, $a2, $a3
    ctx->pc = 0x18d040u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 7));
    // 0x18d044: 0x30c600ff  andi        $a2, $a2, 0xFF
    ctx->pc = 0x18d044u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
label_18d048:
    // 0x18d048: 0xa066000e  sb          $a2, 0xE($v1)
    ctx->pc = 0x18d048u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 14), (uint8_t)GPR_U32(ctx, 6));
label_18d04c:
    // 0x18d04c: 0x460050c7  neg.s       $f3, $f10
    ctx->pc = 0x18d04cu;
    ctx->f[3] = FPU_NEG_S(ctx->f[10]);
    // 0x18d050: 0x46021834  c.lt.s      $f3, $f2
    ctx->pc = 0x18d050u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x18d054: 0x45000035  bc1f        . + 4 + (0x35 << 2)
    ctx->pc = 0x18D054u;
    {
        const bool branch_taken_0x18d054 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x18D058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D054u;
        // 0x18d058: 0xa048000f  sb          $t0, 0xF($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 15), (uint8_t)GPR_U32(ctx, 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18d054) {
            ctx->pc = 0x18D12Cu;
            goto label_18d12c;
        }
    }
    ctx->pc = 0x18D05Cu;
    // 0x18d05c: 0xc4870000  lwc1        $f7, 0x0($a0)
    ctx->pc = 0x18d05cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x18d060: 0xc6880000  lwc1        $f8, 0x0($s4)
    ctx->pc = 0x18d060u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x18d064: 0xc4850004  lwc1        $f5, 0x4($a0)
    ctx->pc = 0x18d064u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x18d068: 0x46001a47  neg.s       $f9, $f3
    ctx->pc = 0x18d068u;
    ctx->f[9] = FPU_NEG_S(ctx->f[3]);
    // 0x18d06c: 0xc6860004  lwc1        $f6, 0x4($s4)
    ctx->pc = 0x18d06cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x18d070: 0xc4830008  lwc1        $f3, 0x8($a0)
    ctx->pc = 0x18d070u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x18d074: 0x46071018  adda.s      $f2, $f7
    ctx->pc = 0x18d074u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[2], ctx->f[7]));
    // 0x18d078: 0x460849dc  madd.s      $f7, $f9, $f8
    ctx->pc = 0x18d078u;
    ctx->f[7] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[9], ctx->f[8]));
    // 0x18d07c: 0x46051018  adda.s      $f2, $f5
    ctx->pc = 0x18d07cu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[2], ctx->f[5]));
    // 0x18d080: 0x4607a142  mul.s       $f5, $f20, $f7
    ctx->pc = 0x18d080u;
    ctx->f[5] = FPU_MUL_S(ctx->f[20], ctx->f[7]);
    // 0x18d084: 0x460029e4  .word       0x460029E4                   # cvt.w.s     $f7, $f5 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x18d084u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[5]); std::memcpy(&ctx->f[7], &tmp, sizeof(tmp)); }
    // 0x18d088: 0x4606495c  madd.s      $f5, $f9, $f6
    ctx->pc = 0x18d088u;
    ctx->f[5] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[9], ctx->f[6]));
    // 0x18d08c: 0xc6840008  lwc1        $f4, 0x8($s4)
    ctx->pc = 0x18d08cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x18d090: 0x46031018  adda.s      $f2, $f3
    ctx->pc = 0x18d090u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[2], ctx->f[3]));
    // 0x18d094: 0x44063800  mfc1        $a2, $f7
    ctx->pc = 0x18d094u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[7], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x18d098: 0x0  nop
    ctx->pc = 0x18d098u;
    // NOP
    // 0x18d09c: 0x28c10100  slti        $at, $a2, 0x100
    ctx->pc = 0x18d09cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)256) ? 1 : 0);
    // 0x18d0a0: 0x460448dc  madd.s      $f3, $f9, $f4
    ctx->pc = 0x18d0a0u;
    ctx->f[3] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[9], ctx->f[4]));
    // 0x18d0a4: 0x4605a102  mul.s       $f4, $f20, $f5
    ctx->pc = 0x18d0a4u;
    ctx->f[4] = FPU_MUL_S(ctx->f[20], ctx->f[5]);
    // 0x18d0a8: 0x4603a0c2  mul.s       $f3, $f20, $f3
    ctx->pc = 0x18d0a8u;
    ctx->f[3] = FPU_MUL_S(ctx->f[20], ctx->f[3]);
    // 0x18d0ac: 0x46002124  .word       0x46002124                   # cvt.w.s     $f4, $f4 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x18d0acu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[4]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x18d0b0: 0x460018e4  .word       0x460018E4                   # cvt.w.s     $f3, $f3 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x18d0b0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[3]); std::memcpy(&ctx->f[3], &tmp, sizeof(tmp)); }
    // 0x18d0b4: 0x44192000  mfc1        $t9, $f4
    ctx->pc = 0x18d0b4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 25, bits); }
    // 0x18d0b8: 0x44181800  mfc1        $t8, $f3
    ctx->pc = 0x18d0b8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[3], sizeof(bits)); SET_GPR_U32(ctx, 24, bits); }
    // 0x18d0bc: 0x14200003  bnez        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x18D0BCu;
    {
        const bool branch_taken_0x18d0bc = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x18d0bc) {
            ctx->pc = 0x18D0CCu;
            goto label_18d0cc;
        }
    }
    ctx->pc = 0x18D0C4u;
    // 0x18d0c4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x18D0C4u;
    {
        const bool branch_taken_0x18d0c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18D0C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D0C4u;
        // 0x18d0c8: 0x100302d  daddu       $a2, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18d0c4) {
            ctx->pc = 0x18D0DCu;
            goto label_18d0dc;
        }
    }
    ctx->pc = 0x18D0CCu;
label_18d0cc:
    // 0x18d0cc: 0x4c10003  bgez        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x18D0CCu;
    {
        const bool branch_taken_0x18d0cc = (GPR_S64(ctx, 6) >= 0);
        if (branch_taken_0x18d0cc) {
            ctx->pc = 0x18D0DCu;
            goto label_18d0dc;
        }
    }
    ctx->pc = 0x18D0D4u;
    // 0x18d0d4: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x18D0D4u;
    {
        const bool branch_taken_0x18d0d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18D0D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D0D4u;
        // 0x18d0d8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18d0d4) {
            ctx->pc = 0x18D0DCu;
            goto label_18d0dc;
        }
    }
    ctx->pc = 0x18D0DCu;
label_18d0dc:
    // 0x18d0dc: 0x2b210100  slti        $at, $t9, 0x100
    ctx->pc = 0x18d0dcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 25) < (int64_t)(int32_t)256) ? 1 : 0);
    // 0x18d0e0: 0x14200003  bnez        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x18D0E0u;
    {
        const bool branch_taken_0x18d0e0 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x18D0E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D0E0u;
        // 0x18d0e4: 0xa046000c  sb          $a2, 0xC($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 12), (uint8_t)GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18d0e0) {
            ctx->pc = 0x18D0F0u;
            goto label_18d0f0;
        }
    }
    ctx->pc = 0x18D0E8u;
    // 0x18d0e8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x18D0E8u;
    {
        const bool branch_taken_0x18d0e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18D0ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D0E8u;
        // 0x18d0ec: 0x100c82d  daddu       $t9, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 25, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18d0e8) {
            ctx->pc = 0x18D100u;
            goto label_18d100;
        }
    }
    ctx->pc = 0x18D0F0u;
label_18d0f0:
    // 0x18d0f0: 0x7210003  bgez        $t9, . + 4 + (0x3 << 2)
    ctx->pc = 0x18D0F0u;
    {
        const bool branch_taken_0x18d0f0 = (GPR_S64(ctx, 25) >= 0);
        if (branch_taken_0x18d0f0) {
            ctx->pc = 0x18D100u;
            goto label_18d100;
        }
    }
    ctx->pc = 0x18D0F8u;
    // 0x18d0f8: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x18D0F8u;
    {
        const bool branch_taken_0x18d0f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18D0FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D0F8u;
        // 0x18d0fc: 0xc82d  daddu       $t9, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 25, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18d0f8) {
            ctx->pc = 0x18D100u;
            goto label_18d100;
        }
    }
    ctx->pc = 0x18D100u;
label_18d100:
    // 0x18d100: 0x2b010100  slti        $at, $t8, 0x100
    ctx->pc = 0x18d100u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 24) < (int64_t)(int32_t)256) ? 1 : 0);
    // 0x18d104: 0x14200003  bnez        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x18D104u;
    {
        const bool branch_taken_0x18d104 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x18D108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D104u;
        // 0x18d108: 0xa059000d  sb          $t9, 0xD($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 13), (uint8_t)GPR_U32(ctx, 25));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18d104) {
            ctx->pc = 0x18D114u;
            goto label_18d114;
        }
    }
    ctx->pc = 0x18D10Cu;
    // 0x18d10c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x18D10Cu;
    {
        const bool branch_taken_0x18d10c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18D110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D10Cu;
        // 0x18d110: 0x100c02d  daddu       $t8, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 24, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18d10c) {
            ctx->pc = 0x18D124u;
            goto label_18d124;
        }
    }
    ctx->pc = 0x18D114u;
label_18d114:
    // 0x18d114: 0x7010003  bgez        $t8, . + 4 + (0x3 << 2)
    ctx->pc = 0x18D114u;
    {
        const bool branch_taken_0x18d114 = (GPR_S64(ctx, 24) >= 0);
        if (branch_taken_0x18d114) {
            ctx->pc = 0x18D124u;
            goto label_18d124;
        }
    }
    ctx->pc = 0x18D11Cu;
    // 0x18d11c: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x18D11Cu;
    {
        const bool branch_taken_0x18d11c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18D120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D11Cu;
        // 0x18d120: 0xc02d  daddu       $t8, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 24, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18d11c) {
            ctx->pc = 0x18D124u;
            goto label_18d124;
        }
    }
    ctx->pc = 0x18D124u;
label_18d124:
    // 0x18d124: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x18D124u;
    {
        const bool branch_taken_0x18d124 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18D128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D124u;
        // 0x18d128: 0xa058000e  sb          $t8, 0xE($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 14), (uint8_t)GPR_U32(ctx, 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18d124) {
            ctx->pc = 0x18D1E0u;
            goto label_18d1e0;
        }
    }
    ctx->pc = 0x18D12Cu;
label_18d12c:
    // 0x18d12c: 0xc4830000  lwc1        $f3, 0x0($a0)
    ctx->pc = 0x18d12cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x18d130: 0x461418c2  mul.s       $f3, $f3, $f20
    ctx->pc = 0x18d130u;
    ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[20]);
    // 0x18d134: 0x46030036  c.le.s      $f0, $f3
    ctx->pc = 0x18d134u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x18d138: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x18D138u;
    {
        const bool branch_taken_0x18d138 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x18d138) {
            ctx->pc = 0x18D13Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18D138u;
            // 0x18d13c: 0x460018c1  sub.s       $f3, $f3, $f0 (Delay Slot)
            ctx->f[3] = FPU_SUB_S(ctx->f[3], ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x18D150u;
            goto label_18d150;
        }
    }
    ctx->pc = 0x18D140u;
    // 0x18d140: 0x460018e4  .word       0x460018E4                   # cvt.w.s     $f3, $f3 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x18d140u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[3]); std::memcpy(&ctx->f[3], &tmp, sizeof(tmp)); }
    // 0x18d144: 0x44061800  mfc1        $a2, $f3
    ctx->pc = 0x18d144u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[3], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x18d148: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x18D148u;
    {
        const bool branch_taken_0x18d148 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18D14Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D148u;
        // 0x18d14c: 0x30c600ff  andi        $a2, $a2, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x18d148) {
            ctx->pc = 0x18D164u;
            goto label_18d164;
        }
    }
    ctx->pc = 0x18D150u;
label_18d150:
    // 0x18d150: 0x460018e4  .word       0x460018E4                   # cvt.w.s     $f3, $f3 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x18d150u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[3]); std::memcpy(&ctx->f[3], &tmp, sizeof(tmp)); }
    // 0x18d154: 0x44061800  mfc1        $a2, $f3
    ctx->pc = 0x18d154u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[3], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x18d158: 0x0  nop
    ctx->pc = 0x18d158u;
    // NOP
    // 0x18d15c: 0xc73025  or          $a2, $a2, $a3
    ctx->pc = 0x18d15cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 7));
    // 0x18d160: 0x30c600ff  andi        $a2, $a2, 0xFF
    ctx->pc = 0x18d160u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
label_18d164:
    // 0x18d164: 0xa046000c  sb          $a2, 0xC($v0)
    ctx->pc = 0x18d164u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 12), (uint8_t)GPR_U32(ctx, 6));
    // 0x18d168: 0xc4830004  lwc1        $f3, 0x4($a0)
    ctx->pc = 0x18d168u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x18d16c: 0x461418c2  mul.s       $f3, $f3, $f20
    ctx->pc = 0x18d16cu;
    ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[20]);
    // 0x18d170: 0x46030036  c.le.s      $f0, $f3
    ctx->pc = 0x18d170u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x18d174: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x18D174u;
    {
        const bool branch_taken_0x18d174 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x18d174) {
            ctx->pc = 0x18D178u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18D174u;
            // 0x18d178: 0x460018c1  sub.s       $f3, $f3, $f0 (Delay Slot)
            ctx->f[3] = FPU_SUB_S(ctx->f[3], ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x18D18Cu;
            goto label_18d18c;
        }
    }
    ctx->pc = 0x18D17Cu;
    // 0x18d17c: 0x460018e4  .word       0x460018E4                   # cvt.w.s     $f3, $f3 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x18d17cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[3]); std::memcpy(&ctx->f[3], &tmp, sizeof(tmp)); }
    // 0x18d180: 0x44061800  mfc1        $a2, $f3
    ctx->pc = 0x18d180u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[3], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x18d184: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x18D184u;
    {
        const bool branch_taken_0x18d184 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18D188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D184u;
        // 0x18d188: 0x30c600ff  andi        $a2, $a2, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x18d184) {
            ctx->pc = 0x18D1A0u;
            goto label_18d1a0;
        }
    }
    ctx->pc = 0x18D18Cu;
label_18d18c:
    // 0x18d18c: 0x460018e4  .word       0x460018E4                   # cvt.w.s     $f3, $f3 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x18d18cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[3]); std::memcpy(&ctx->f[3], &tmp, sizeof(tmp)); }
    // 0x18d190: 0x44061800  mfc1        $a2, $f3
    ctx->pc = 0x18d190u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[3], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x18d194: 0x0  nop
    ctx->pc = 0x18d194u;
    // NOP
    // 0x18d198: 0xc73025  or          $a2, $a2, $a3
    ctx->pc = 0x18d198u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 7));
    // 0x18d19c: 0x30c600ff  andi        $a2, $a2, 0xFF
    ctx->pc = 0x18d19cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
label_18d1a0:
    // 0x18d1a0: 0xa046000d  sb          $a2, 0xD($v0)
    ctx->pc = 0x18d1a0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 13), (uint8_t)GPR_U32(ctx, 6));
    // 0x18d1a4: 0xc4830008  lwc1        $f3, 0x8($a0)
    ctx->pc = 0x18d1a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x18d1a8: 0x461418c2  mul.s       $f3, $f3, $f20
    ctx->pc = 0x18d1a8u;
    ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[20]);
    // 0x18d1ac: 0x46030036  c.le.s      $f0, $f3
    ctx->pc = 0x18d1acu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x18d1b0: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x18D1B0u;
    {
        const bool branch_taken_0x18d1b0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x18d1b0) {
            ctx->pc = 0x18D1B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18D1B0u;
            // 0x18d1b4: 0x460018c1  sub.s       $f3, $f3, $f0 (Delay Slot)
            ctx->f[3] = FPU_SUB_S(ctx->f[3], ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x18D1C8u;
            goto label_18d1c8;
        }
    }
    ctx->pc = 0x18D1B8u;
    // 0x18d1b8: 0x460018e4  .word       0x460018E4                   # cvt.w.s     $f3, $f3 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x18d1b8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[3]); std::memcpy(&ctx->f[3], &tmp, sizeof(tmp)); }
    // 0x18d1bc: 0x44061800  mfc1        $a2, $f3
    ctx->pc = 0x18d1bcu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[3], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x18d1c0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x18D1C0u;
    {
        const bool branch_taken_0x18d1c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18D1C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D1C0u;
        // 0x18d1c4: 0x30c600ff  andi        $a2, $a2, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x18d1c0) {
            ctx->pc = 0x18D1DCu;
            goto label_18d1dc;
        }
    }
    ctx->pc = 0x18D1C8u;
label_18d1c8:
    // 0x18d1c8: 0x460018e4  .word       0x460018E4                   # cvt.w.s     $f3, $f3 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x18d1c8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[3]); std::memcpy(&ctx->f[3], &tmp, sizeof(tmp)); }
    // 0x18d1cc: 0x44061800  mfc1        $a2, $f3
    ctx->pc = 0x18d1ccu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[3], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x18d1d0: 0x0  nop
    ctx->pc = 0x18d1d0u;
    // NOP
    // 0x18d1d4: 0xc73025  or          $a2, $a2, $a3
    ctx->pc = 0x18d1d4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 7));
    // 0x18d1d8: 0x30c600ff  andi        $a2, $a2, 0xFF
    ctx->pc = 0x18d1d8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
label_18d1dc:
    // 0x18d1dc: 0xa046000e  sb          $a2, 0xE($v0)
    ctx->pc = 0x18d1dcu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 14), (uint8_t)GPR_U32(ctx, 6));
label_18d1e0:
    // 0x18d1e0: 0x26d60001  addiu       $s6, $s6, 0x1
    ctx->pc = 0x18d1e0u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
    // 0x18d1e4: 0x24630018  addiu       $v1, $v1, 0x18
    ctx->pc = 0x18d1e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 24));
    // 0x18d1e8: 0x2ec6000e  sltiu       $a2, $s6, 0xE
    ctx->pc = 0x18d1e8u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 22) < (uint64_t)(int64_t)(int32_t)14) ? 1 : 0);
    // 0x18d1ec: 0x14c0febc  bnez        $a2, . + 4 + (-0x144 << 2)
    ctx->pc = 0x18D1ECu;
    {
        const bool branch_taken_0x18d1ec = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x18D1F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D1ECu;
        // 0x18d1f0: 0x24420018  addiu       $v0, $v0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18d1ec) {
            ctx->pc = 0x18CCE0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18cce0;
        }
    }
    ctx->pc = 0x18D1F4u;
    // 0x18d1f4: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x18d1f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x18d1f8: 0x8c42fcc8  lw          $v0, -0x338($v0)
    ctx->pc = 0x18d1f8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4FFCC8u));
    // 0x18d1fc: 0xc071448  jal         func_1C5120
    ctx->pc = 0x18D1FCu;
    SET_GPR_U32(ctx, 31, 0x18D204u);
    ctx->pc = 0x18D200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18D1FCu;
    // 0x18d200: 0x8c440260  lw          $a0, 0x260($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 608)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C5120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C5120u, 0x18D1FCu, 0x18D204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D204u;
label_18d204:
    // 0x18d204: 0xc0713fc  jal         func_1C4FF0
    ctx->pc = 0x18D204u;
    SET_GPR_U32(ctx, 31, 0x18D20Cu);
    ctx->pc = 0x1C4FF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4FF0u, 0x18D204u, 0x18D20Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D20Cu;
label_18d20c:
    // 0x18d20c: 0xc071430  jal         func_1C50C0
    ctx->pc = 0x18D20Cu;
    SET_GPR_U32(ctx, 31, 0x18D214u);
    ctx->pc = 0x18D210u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18D20Cu;
    // 0x18d210: 0x2404002a  addiu       $a0, $zero, 0x2A (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C50C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C50C0u, 0x18D20Cu, 0x18D214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D214u;
label_18d214:
    // 0x18d214: 0xc071410  jal         func_1C5040
    ctx->pc = 0x18D214u;
    SET_GPR_U32(ctx, 31, 0x18D21Cu);
    ctx->pc = 0x18D218u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18D214u;
    // 0x18d218: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C5040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C5040u, 0x18D214u, 0x18D21Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D21Cu;
label_18d21c:
    // 0x18d21c: 0xc0713c4  jal         func_1C4F10
    ctx->pc = 0x18D21Cu;
    SET_GPR_U32(ctx, 31, 0x18D224u);
    ctx->pc = 0x1C4F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4F10u, 0x18D21Cu, 0x18D224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D224u;
label_18d224:
    // 0x18d224: 0xc0713b0  jal         func_1C4EC0
    ctx->pc = 0x18D224u;
    SET_GPR_U32(ctx, 31, 0x18D22Cu);
    ctx->pc = 0x18D228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18D224u;
    // 0x18d228: 0x24042750  addiu       $a0, $zero, 0x2750 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10064));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C4EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4EC0u, 0x18D224u, 0x18D22Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D22Cu;
label_18d22c:
    // 0x18d22c: 0x151040  sll         $v0, $s5, 1
    ctx->pc = 0x18d22cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 21), 1));
    // 0x18d230: 0x3c040038  lui         $a0, 0x38
    ctx->pc = 0x18d230u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)56 << 16));
    // 0x18d234: 0x551821  addu        $v1, $v0, $s5
    ctx->pc = 0x18d234u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x18d238: 0x24849dc0  addiu       $a0, $a0, -0x6240
    ctx->pc = 0x18d238u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942144));
    // 0x18d23c: 0x33080  sll         $a2, $v1, 2
    ctx->pc = 0x18d23cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x18d240: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x18d240u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x18d244: 0x862821  addu        $a1, $a0, $a2
    ctx->pc = 0x18d244u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x18d248: 0x24429dc4  addiu       $v0, $v0, -0x623C
    ctx->pc = 0x18d248u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942148));
    // 0x18d24c: 0x462021  addu        $a0, $v0, $a2
    ctx->pc = 0x18d24cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x18d250: 0x3c0342a0  lui         $v1, 0x42A0
    ctx->pc = 0x18d250u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17056 << 16));
    // 0x18d254: 0xc4810000  lwc1        $f1, 0x0($a0)
    ctx->pc = 0x18d254u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x18d258: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x18d258u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x18d25c: 0x24429dc8  addiu       $v0, $v0, -0x6238
    ctx->pc = 0x18d25cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942152));
    // 0x18d260: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x18d260u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x18d264: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x18d264u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18d268: 0xc4b60000  lwc1        $f22, 0x0($a1)
    ctx->pc = 0x18d268u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x18d26c: 0xc4550000  lwc1        $f21, 0x0($v0)
    ctx->pc = 0x18d26cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x18d270: 0xc049448  jal         func_125120
    ctx->pc = 0x18D270u;
    SET_GPR_U32(ctx, 31, 0x18D278u);
    ctx->pc = 0x18D274u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18D270u;
    // 0x18d274: 0x46000dc1  sub.s       $f23, $f1, $f0 (Delay Slot)
    ctx->f[23] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x125120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125120u, 0x18D270u, 0x18D278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D278u;
label_18d278:
    // 0x18d278: 0x3c030036  lui         $v1, 0x36
    ctx->pc = 0x18d278u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)54 << 16));
    // 0x18d27c: 0x27a40130  addiu       $a0, $sp, 0x130
    ctx->pc = 0x18d27cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    // 0x18d280: 0x78698250  lq          $t1, -0x7DB0($v1)
    ctx->pc = 0x18d280u;
    SET_GPR_VEC(ctx, 9, FAST_READ128(0x358250u));
    // 0x18d284: 0x27a50170  addiu       $a1, $sp, 0x170
    ctx->pc = 0x18d284u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
    // 0x18d288: 0x784c0000  lq          $t4, 0x0($v0)
    ctx->pc = 0x18d288u;
    SET_GPR_VEC(ctx, 12, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x18d28c: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x18d28cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d290: 0x784b0010  lq          $t3, 0x10($v0)
    ctx->pc = 0x18d290u;
    SET_GPR_VEC(ctx, 11, READ128(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x18d294: 0x784a0020  lq          $t2, 0x20($v0)
    ctx->pc = 0x18d294u;
    SET_GPR_VEC(ctx, 10, READ128(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x18d298: 0x3c030036  lui         $v1, 0x36
    ctx->pc = 0x18d298u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)54 << 16));
    // 0x18d29c: 0x7fa900b0  sq          $t1, 0xB0($sp)
    ctx->pc = 0x18d29cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 9));
    // 0x18d2a0: 0x78688260  lq          $t0, -0x7DA0($v1)
    ctx->pc = 0x18d2a0u;
    SET_GPR_VEC(ctx, 8, FAST_READ128(0x358260u));
    // 0x18d2a4: 0x78420030  lq          $v0, 0x30($v0)
    ctx->pc = 0x18d2a4u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x18d2a8: 0x3c030036  lui         $v1, 0x36
    ctx->pc = 0x18d2a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)54 << 16));
    // 0x18d2ac: 0x7fa800c0  sq          $t0, 0xC0($sp)
    ctx->pc = 0x18d2acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 8));
    // 0x18d2b0: 0x78678270  lq          $a3, -0x7D90($v1)
    ctx->pc = 0x18d2b0u;
    SET_GPR_VEC(ctx, 7, FAST_READ128(0x358270u));
    // 0x18d2b4: 0x7fac0170  sq          $t4, 0x170($sp)
    ctx->pc = 0x18d2b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 12));
    // 0x18d2b8: 0x7fab0180  sq          $t3, 0x180($sp)
    ctx->pc = 0x18d2b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 11));
    // 0x18d2bc: 0x7faa0190  sq          $t2, 0x190($sp)
    ctx->pc = 0x18d2bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 10));
    // 0x18d2c0: 0x7fa201a0  sq          $v0, 0x1A0($sp)
    ctx->pc = 0x18d2c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 416), GPR_VEC(ctx, 2));
    // 0x18d2c4: 0x7fa90130  sq          $t1, 0x130($sp)
    ctx->pc = 0x18d2c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 9));
    // 0x18d2c8: 0x3c030036  lui         $v1, 0x36
    ctx->pc = 0x18d2c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)54 << 16));
    // 0x18d2cc: 0x7fa700d0  sq          $a3, 0xD0($sp)
    ctx->pc = 0x18d2ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 7));
    // 0x18d2d0: 0x78638280  lq          $v1, -0x7D80($v1)
    ctx->pc = 0x18d2d0u;
    SET_GPR_VEC(ctx, 3, FAST_READ128(0x358280u));
    // 0x18d2d4: 0x7fa80140  sq          $t0, 0x140($sp)
    ctx->pc = 0x18d2d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 8));
    // 0x18d2d8: 0x7fa70150  sq          $a3, 0x150($sp)
    ctx->pc = 0x18d2d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 7));
    // 0x18d2dc: 0x7fa30160  sq          $v1, 0x160($sp)
    ctx->pc = 0x18d2dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 3));
    // 0x18d2e0: 0x7fa300e0  sq          $v1, 0xE0($sp)
    ctx->pc = 0x18d2e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 3));
    // 0x18d2e4: 0xe7b60160  swc1        $f22, 0x160($sp)
    ctx->pc = 0x18d2e4u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 352), bits); }
    // 0x18d2e8: 0xe7b70164  swc1        $f23, 0x164($sp)
    ctx->pc = 0x18d2e8u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 356), bits); }
    // 0x18d2ec: 0xe7b50168  swc1        $f21, 0x168($sp)
    ctx->pc = 0x18d2ecu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 360), bits); }
    // 0x18d2f0: 0xc040eee  jal         func_103BB8
    ctx->pc = 0x18D2F0u;
    SET_GPR_U32(ctx, 31, 0x18D2F8u);
    ctx->pc = 0x18D2F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18D2F0u;
    // 0x18d2f4: 0xe7b4016c  swc1        $f20, 0x16C($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 364), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x103BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103BB8u, 0x18D2F0u, 0x18D2F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D2F8u;
label_18d2f8:
    // 0x18d2f8: 0xc049564  jal         func_125590
    ctx->pc = 0x18D2F8u;
    SET_GPR_U32(ctx, 31, 0x18D300u);
    ctx->pc = 0x18D2FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18D2F8u;
    // 0x18d2fc: 0x27a40130  addiu       $a0, $sp, 0x130 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    ctx->in_delay_slot = false;
    ctx->pc = 0x125590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125590u, 0x18D2F8u, 0x18D300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D300u;
label_18d300:
    // 0x18d300: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x18d300u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x18d304: 0x8c42fcc8  lw          $v0, -0x338($v0)
    ctx->pc = 0x18d304u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4FFCC8u));
    // 0x18d308: 0xc0725b0  jal         func_1C96C0
    ctx->pc = 0x18D308u;
    SET_GPR_U32(ctx, 31, 0x18D310u);
    ctx->pc = 0x18D30Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18D308u;
    // 0x18d30c: 0x24440594  addiu       $a0, $v0, 0x594 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 1428));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C96C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C96C0u, 0x18D308u, 0x18D310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D310u;
label_18d310:
    // 0x18d310: 0xc049564  jal         func_125590
    ctx->pc = 0x18D310u;
    SET_GPR_U32(ctx, 31, 0x18D318u);
    ctx->pc = 0x18D314u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18D310u;
    // 0x18d314: 0x27a40170  addiu       $a0, $sp, 0x170 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
    ctx->in_delay_slot = false;
    ctx->pc = 0x125590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125590u, 0x18D310u, 0x18D318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D318u;
label_18d318:
    // 0x18d318: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x18d318u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x18d31c: 0x8c42fcc8  lw          $v0, -0x338($v0)
    ctx->pc = 0x18d31cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4FFCC8u));
    // 0x18d320: 0xc0725b0  jal         func_1C96C0
    ctx->pc = 0x18D320u;
    SET_GPR_U32(ctx, 31, 0x18D328u);
    ctx->pc = 0x18D324u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18D320u;
    // 0x18d324: 0x24440db4  addiu       $a0, $v0, 0xDB4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 3508));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C96C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C96C0u, 0x18D320u, 0x18D328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D328u;
label_18d328:
    // 0x18d328: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x18d328u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x18d32c: 0x8c42fcc8  lw          $v0, -0x338($v0)
    ctx->pc = 0x18d32cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4FFCC8u));
    // 0x18d330: 0xc0725b0  jal         func_1C96C0
    ctx->pc = 0x18D330u;
    SET_GPR_U32(ctx, 31, 0x18D338u);
    ctx->pc = 0x18D334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18D330u;
    // 0x18d334: 0x244413c4  addiu       $a0, $v0, 0x13C4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 5060));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C96C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C96C0u, 0x18D330u, 0x18D338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D338u;
label_18d338:
    // 0x18d338: 0xc071434  jal         func_1C50D0
    ctx->pc = 0x18D338u;
    SET_GPR_U32(ctx, 31, 0x18D340u);
    ctx->pc = 0x1C50D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C50D0u, 0x18D338u, 0x18D340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D340u;
label_18d340:
    // 0x18d340: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x18d340u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x18d344: 0xc7b7000c  lwc1        $f23, 0xC($sp)
    ctx->pc = 0x18d344u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x18d348: 0x7bbe0090  lq          $fp, 0x90($sp)
    ctx->pc = 0x18d348u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x18d34c: 0xc7b60008  lwc1        $f22, 0x8($sp)
    ctx->pc = 0x18d34cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x18d350: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x18d350u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x18d354: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x18d354u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x18d358: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x18d358u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x18d35c: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x18d35cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x18d360: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x18d360u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x18d364: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x18d364u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x18d368: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x18d368u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x18d36c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x18d36cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x18d370: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x18d370u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x18d374: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x18d374u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18d378: 0x3e00008  jr          $ra
    ctx->pc = 0x18D378u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18D37Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D378u;
        // 0x18d37c: 0x27bd01e0  addiu       $sp, $sp, 0x1E0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 480));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18D378u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18D380u;
}
