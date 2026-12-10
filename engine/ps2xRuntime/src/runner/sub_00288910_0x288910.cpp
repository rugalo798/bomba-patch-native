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

// Function: sub_00288910
// Address: 0x288910 - 0x288c70
void sub_00288910_0x288910(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00288910_0x288910");
#endif

    switch (ctx->pc) {
        case 0x28893cu: goto label_28893c;
        case 0x288ad4u: goto label_288ad4;
        case 0x288aecu: goto label_288aec;
        case 0x288afcu: goto label_288afc;
        case 0x288b0cu: goto label_288b0c;
        case 0x288b1cu: goto label_288b1c;
        case 0x288b2cu: goto label_288b2c;
        case 0x288bd0u: goto label_288bd0;
        case 0x288bd8u: goto label_288bd8;
        case 0x288bf4u: goto label_288bf4;
        case 0x288bfcu: goto label_288bfc;
        case 0x288c0cu: goto label_288c0c;
        case 0x288c1cu: goto label_288c1c;
        case 0x288c28u: goto label_288c28;
        case 0x288c38u: goto label_288c38;
        case 0x288c48u: goto label_288c48;
        case 0x288c54u: goto label_288c54;
        case 0x288c60u: goto label_288c60;
        case 0x288c68u: goto label_288c68;
        default: break;
    }

    ctx->pc = 0x288910u;

    // 0x288910: 0x90a50001  lbu         $a1, 0x1($a1)
    ctx->pc = 0x288910u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 1)));
    // 0x288914: 0xc4850000  lwc1        $f5, 0x0($a0)
    ctx->pc = 0x288914u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x288918: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x288918u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x28891c: 0x14a300d0  bne         $a1, $v1, . + 4 + (0xD0 << 2)
    ctx->pc = 0x28891Cu;
    {
        const bool branch_taken_0x28891c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        ctx->pc = 0x288920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28891Cu;
        // 0x288920: 0xc4840004  lwc1        $f4, 0x4($a0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x28891c) {
            ctx->pc = 0x288C60u;
            goto label_288c60;
        }
    }
    ctx->pc = 0x288924u;
    // 0x288924: 0x3c0341a0  lui         $v1, 0x41A0
    ctx->pc = 0x288924u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16800 << 16));
    // 0x288928: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x288928u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x28892c: 0x0  nop
    ctx->pc = 0x28892cu;
    // NOP
    // 0x288930: 0x46002034  c.lt.s      $f4, $f0
    ctx->pc = 0x288930u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[4], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x288934: 0x450300b1  bc1tl       . + 4 + (0xB1 << 2)
    ctx->pc = 0x288934u;
    {
        const bool branch_taken_0x288934 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x288934) {
            ctx->pc = 0x288938u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x288934u;
            // 0x288938: 0x3c053f0c  lui         $a1, 0x3F0C (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16140 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x288BFCu;
            goto label_288bfc;
        }
    }
    ctx->pc = 0x28893Cu;
label_28893c:
    // 0x28893c: 0x3c0341a0  lui         $v1, 0x41A0
    ctx->pc = 0x28893cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16800 << 16));
    // 0x288940: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x288940u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x288944: 0x0  nop
    ctx->pc = 0x288944u;
    // NOP
    // 0x288948: 0x46002034  c.lt.s      $f4, $f0
    ctx->pc = 0x288948u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[4], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x28894c: 0x4501000b  bc1t        . + 4 + (0xB << 2)
    ctx->pc = 0x28894Cu;
    {
        const bool branch_taken_0x28894c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x28894c) {
            ctx->pc = 0x28897Cu;
            goto label_28897c;
        }
    }
    ctx->pc = 0x288954u;
    // 0x288954: 0x3c0341f0  lui         $v1, 0x41F0
    ctx->pc = 0x288954u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16880 << 16));
    // 0x288958: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x288958u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x28895c: 0x0  nop
    ctx->pc = 0x28895cu;
    // NOP
    // 0x288960: 0x46002034  c.lt.s      $f4, $f0
    ctx->pc = 0x288960u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[4], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x288964: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x288964u;
    {
        const bool branch_taken_0x288964 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x288964) {
            ctx->pc = 0x28897Cu;
            goto label_28897c;
        }
    }
    ctx->pc = 0x28896Cu;
    // 0x28896c: 0x3c053f11  lui         $a1, 0x3F11
    ctx->pc = 0x28896cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16145 << 16));
    // 0x288970: 0x3c030058  lui         $v1, 0x58
    ctx->pc = 0x288970u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
    // 0x288974: 0x34a5eb85  ori         $a1, $a1, 0xEB85
    ctx->pc = 0x288974u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)60293);
    // 0x288978: 0xac651e9c  sw          $a1, 0x1E9C($v1)
    ctx->pc = 0x288978u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x581E9Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x581E9Cu, _value); } while (0);
label_28897c:
    // 0x28897c: 0x3c0341f0  lui         $v1, 0x41F0
    ctx->pc = 0x28897cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16880 << 16));
    // 0x288980: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x288980u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x288984: 0x0  nop
    ctx->pc = 0x288984u;
    // NOP
    // 0x288988: 0x46002034  c.lt.s      $f4, $f0
    ctx->pc = 0x288988u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[4], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x28898c: 0x4501000b  bc1t        . + 4 + (0xB << 2)
    ctx->pc = 0x28898Cu;
    {
        const bool branch_taken_0x28898c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x28898c) {
            ctx->pc = 0x2889BCu;
            goto label_2889bc;
        }
    }
    ctx->pc = 0x288994u;
    // 0x288994: 0x3c034220  lui         $v1, 0x4220
    ctx->pc = 0x288994u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16928 << 16));
    // 0x288998: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x288998u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x28899c: 0x0  nop
    ctx->pc = 0x28899cu;
    // NOP
    // 0x2889a0: 0x46002034  c.lt.s      $f4, $f0
    ctx->pc = 0x2889a0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[4], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2889a4: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x2889A4u;
    {
        const bool branch_taken_0x2889a4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2889a4) {
            ctx->pc = 0x2889BCu;
            goto label_2889bc;
        }
    }
    ctx->pc = 0x2889ACu;
    // 0x2889ac: 0x3c053f19  lui         $a1, 0x3F19
    ctx->pc = 0x2889acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16153 << 16));
    // 0x2889b0: 0x3c030058  lui         $v1, 0x58
    ctx->pc = 0x2889b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
    // 0x2889b4: 0x34a5999a  ori         $a1, $a1, 0x999A
    ctx->pc = 0x2889b4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)39322);
    // 0x2889b8: 0xac651e9c  sw          $a1, 0x1E9C($v1)
    ctx->pc = 0x2889b8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x581E9Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x581E9Cu, _value); } while (0);
label_2889bc:
    // 0x2889bc: 0x3c034220  lui         $v1, 0x4220
    ctx->pc = 0x2889bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16928 << 16));
    // 0x2889c0: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x2889c0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2889c4: 0x0  nop
    ctx->pc = 0x2889c4u;
    // NOP
    // 0x2889c8: 0x46002034  c.lt.s      $f4, $f0
    ctx->pc = 0x2889c8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[4], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2889cc: 0x4501000b  bc1t        . + 4 + (0xB << 2)
    ctx->pc = 0x2889CCu;
    {
        const bool branch_taken_0x2889cc = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2889cc) {
            ctx->pc = 0x2889FCu;
            goto label_2889fc;
        }
    }
    ctx->pc = 0x2889D4u;
    // 0x2889d4: 0x3c034248  lui         $v1, 0x4248
    ctx->pc = 0x2889d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16968 << 16));
    // 0x2889d8: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x2889d8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2889dc: 0x0  nop
    ctx->pc = 0x2889dcu;
    // NOP
    // 0x2889e0: 0x46002034  c.lt.s      $f4, $f0
    ctx->pc = 0x2889e0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[4], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2889e4: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x2889E4u;
    {
        const bool branch_taken_0x2889e4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2889e4) {
            ctx->pc = 0x2889FCu;
            goto label_2889fc;
        }
    }
    ctx->pc = 0x2889ECu;
    // 0x2889ec: 0x3c053f21  lui         $a1, 0x3F21
    ctx->pc = 0x2889ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16161 << 16));
    // 0x2889f0: 0x3c030058  lui         $v1, 0x58
    ctx->pc = 0x2889f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
    // 0x2889f4: 0x34a547ae  ori         $a1, $a1, 0x47AE
    ctx->pc = 0x2889f4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18350);
    // 0x2889f8: 0xac651e9c  sw          $a1, 0x1E9C($v1)
    ctx->pc = 0x2889f8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x581E9Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x581E9Cu, _value); } while (0);
label_2889fc:
    // 0x2889fc: 0x3c034248  lui         $v1, 0x4248
    ctx->pc = 0x2889fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16968 << 16));
    // 0x288a00: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x288a00u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x288a04: 0x0  nop
    ctx->pc = 0x288a04u;
    // NOP
    // 0x288a08: 0x46002034  c.lt.s      $f4, $f0
    ctx->pc = 0x288a08u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[4], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x288a0c: 0x4501000b  bc1t        . + 4 + (0xB << 2)
    ctx->pc = 0x288A0Cu;
    {
        const bool branch_taken_0x288a0c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x288a0c) {
            ctx->pc = 0x288A3Cu;
            goto label_288a3c;
        }
    }
    ctx->pc = 0x288A14u;
    // 0x288a14: 0x3c034270  lui         $v1, 0x4270
    ctx->pc = 0x288a14u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17008 << 16));
    // 0x288a18: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x288a18u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x288a1c: 0x0  nop
    ctx->pc = 0x288a1cu;
    // NOP
    // 0x288a20: 0x46002034  c.lt.s      $f4, $f0
    ctx->pc = 0x288a20u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[4], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x288a24: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x288A24u;
    {
        const bool branch_taken_0x288a24 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x288a24) {
            ctx->pc = 0x288A3Cu;
            goto label_288a3c;
        }
    }
    ctx->pc = 0x288A2Cu;
    // 0x288a2c: 0x3c053f28  lui         $a1, 0x3F28
    ctx->pc = 0x288a2cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16168 << 16));
    // 0x288a30: 0x3c030058  lui         $v1, 0x58
    ctx->pc = 0x288a30u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
    // 0x288a34: 0x34a5f5c3  ori         $a1, $a1, 0xF5C3
    ctx->pc = 0x288a34u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)62915);
    // 0x288a38: 0xac651e9c  sw          $a1, 0x1E9C($v1)
    ctx->pc = 0x288a38u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x581E9Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x581E9Cu, _value); } while (0);
label_288a3c:
    // 0x288a3c: 0x3c034270  lui         $v1, 0x4270
    ctx->pc = 0x288a3cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17008 << 16));
    // 0x288a40: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x288a40u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x288a44: 0x0  nop
    ctx->pc = 0x288a44u;
    // NOP
    // 0x288a48: 0x46002034  c.lt.s      $f4, $f0
    ctx->pc = 0x288a48u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[4], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x288a4c: 0x4501000b  bc1t        . + 4 + (0xB << 2)
    ctx->pc = 0x288A4Cu;
    {
        const bool branch_taken_0x288a4c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x288a4c) {
            ctx->pc = 0x288A7Cu;
            goto label_288a7c;
        }
    }
    ctx->pc = 0x288A54u;
    // 0x288a54: 0x3c03428c  lui         $v1, 0x428C
    ctx->pc = 0x288a54u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17036 << 16));
    // 0x288a58: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x288a58u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x288a5c: 0x0  nop
    ctx->pc = 0x288a5cu;
    // NOP
    // 0x288a60: 0x46002034  c.lt.s      $f4, $f0
    ctx->pc = 0x288a60u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[4], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x288a64: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x288A64u;
    {
        const bool branch_taken_0x288a64 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x288a64) {
            ctx->pc = 0x288A7Cu;
            goto label_288a7c;
        }
    }
    ctx->pc = 0x288A6Cu;
    // 0x288a6c: 0x3c053f33  lui         $a1, 0x3F33
    ctx->pc = 0x288a6cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16179 << 16));
    // 0x288a70: 0x3c030058  lui         $v1, 0x58
    ctx->pc = 0x288a70u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
    // 0x288a74: 0x34a53333  ori         $a1, $a1, 0x3333
    ctx->pc = 0x288a74u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)13107);
    // 0x288a78: 0xac651e9c  sw          $a1, 0x1E9C($v1)
    ctx->pc = 0x288a78u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x581E9Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x581E9Cu, _value); } while (0);
label_288a7c:
    // 0x288a7c: 0x3c03428c  lui         $v1, 0x428C
    ctx->pc = 0x288a7cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17036 << 16));
    // 0x288a80: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x288a80u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x288a84: 0x0  nop
    ctx->pc = 0x288a84u;
    // NOP
    // 0x288a88: 0x46002034  c.lt.s      $f4, $f0
    ctx->pc = 0x288a88u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[4], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x288a8c: 0x4501000b  bc1t        . + 4 + (0xB << 2)
    ctx->pc = 0x288A8Cu;
    {
        const bool branch_taken_0x288a8c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x288a8c) {
            ctx->pc = 0x288ABCu;
            goto label_288abc;
        }
    }
    ctx->pc = 0x288A94u;
    // 0x288a94: 0x3c0342a0  lui         $v1, 0x42A0
    ctx->pc = 0x288a94u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17056 << 16));
    // 0x288a98: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x288a98u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x288a9c: 0x0  nop
    ctx->pc = 0x288a9cu;
    // NOP
    // 0x288aa0: 0x46002034  c.lt.s      $f4, $f0
    ctx->pc = 0x288aa0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[4], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x288aa4: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x288AA4u;
    {
        const bool branch_taken_0x288aa4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x288aa4) {
            ctx->pc = 0x288ABCu;
            goto label_288abc;
        }
    }
    ctx->pc = 0x288AACu;
    // 0x288aac: 0x3c053f42  lui         $a1, 0x3F42
    ctx->pc = 0x288aacu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16194 << 16));
    // 0x288ab0: 0x3c030058  lui         $v1, 0x58
    ctx->pc = 0x288ab0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
    // 0x288ab4: 0x34a58f5c  ori         $a1, $a1, 0x8F5C
    ctx->pc = 0x288ab4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)36700);
    // 0x288ab8: 0xac651e9c  sw          $a1, 0x1E9C($v1)
    ctx->pc = 0x288ab8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x581E9Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x581E9Cu, _value); } while (0);
label_288abc:
    // 0x288abc: 0x3c0342a0  lui         $v1, 0x42A0
    ctx->pc = 0x288abcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17056 << 16));
    // 0x288ac0: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x288ac0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x288ac4: 0x0  nop
    ctx->pc = 0x288ac4u;
    // NOP
    // 0x288ac8: 0x46002034  c.lt.s      $f4, $f0
    ctx->pc = 0x288ac8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[4], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x288acc: 0x4502004f  bc1fl       . + 4 + (0x4F << 2)
    ctx->pc = 0x288ACCu;
    {
        const bool branch_taken_0x288acc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x288acc) {
            ctx->pc = 0x288AD0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x288ACCu;
            // 0x288ad0: 0x3c053f4f  lui         $a1, 0x3F4F (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16207 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x288C0Cu;
            goto label_288c0c;
        }
    }
    ctx->pc = 0x288AD4u;
label_288ad4:
    // 0x288ad4: 0x3c0342b4  lui         $v1, 0x42B4
    ctx->pc = 0x288ad4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17076 << 16));
    // 0x288ad8: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x288ad8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x288adc: 0x0  nop
    ctx->pc = 0x288adcu;
    // NOP
    // 0x288ae0: 0x46002034  c.lt.s      $f4, $f0
    ctx->pc = 0x288ae0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[4], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x288ae4: 0x4502004d  bc1fl       . + 4 + (0x4D << 2)
    ctx->pc = 0x288AE4u;
    {
        const bool branch_taken_0x288ae4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x288ae4) {
            ctx->pc = 0x288AE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x288AE4u;
            // 0x288ae8: 0x3c0542fe  lui         $a1, 0x42FE (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17150 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x288C1Cu;
            goto label_288c1c;
        }
    }
    ctx->pc = 0x288AECu;
label_288aec:
    // 0x288aec: 0x84c50006  lh          $a1, 0x6($a2)
    ctx->pc = 0x288aecu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 6)));
    // 0x288af0: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x288af0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x288af4: 0x50a3004c  beql        $a1, $v1, . + 4 + (0x4C << 2)
    ctx->pc = 0x288AF4u;
    {
        const bool branch_taken_0x288af4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x288af4) {
            ctx->pc = 0x288AF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x288AF4u;
            // 0x288af8: 0x3c053f0a  lui         $a1, 0x3F0A (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16138 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x288C28u;
            goto label_288c28;
        }
    }
    ctx->pc = 0x288AFCu;
label_288afc:
    // 0x288afc: 0x84c50006  lh          $a1, 0x6($a2)
    ctx->pc = 0x288afcu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 6)));
    // 0x288b00: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x288b00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x288b04: 0x50a3004c  beql        $a1, $v1, . + 4 + (0x4C << 2)
    ctx->pc = 0x288B04u;
    {
        const bool branch_taken_0x288b04 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x288b04) {
            ctx->pc = 0x288B08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x288B04u;
            // 0x288b08: 0x3c053f3d  lui         $a1, 0x3F3D (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16189 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x288C38u;
            goto label_288c38;
        }
    }
    ctx->pc = 0x288B0Cu;
label_288b0c:
    // 0x288b0c: 0x84c50006  lh          $a1, 0x6($a2)
    ctx->pc = 0x288b0cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 6)));
    // 0x288b10: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x288b10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x288b14: 0x50a3004c  beql        $a1, $v1, . + 4 + (0x4C << 2)
    ctx->pc = 0x288B14u;
    {
        const bool branch_taken_0x288b14 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x288b14) {
            ctx->pc = 0x288B18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x288B14u;
            // 0x288b18: 0x3c053f80  lui         $a1, 0x3F80 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16256 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x288C48u;
            goto label_288c48;
        }
    }
    ctx->pc = 0x288B1Cu;
label_288b1c:
    // 0x288b1c: 0x90c50000  lbu         $a1, 0x0($a2)
    ctx->pc = 0x288b1cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x288b20: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x288b20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x288b24: 0x10a3004b  beq         $a1, $v1, . + 4 + (0x4B << 2)
    ctx->pc = 0x288B24u;
    {
        const bool branch_taken_0x288b24 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x288b24) {
            ctx->pc = 0x288C54u;
            goto label_288c54;
        }
    }
    ctx->pc = 0x288B2Cu;
label_288b2c:
    // 0x288b2c: 0x3c03437e  lui         $v1, 0x437E
    ctx->pc = 0x288b2cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17278 << 16));
    // 0x288b30: 0x93859fb8  lbu         $a1, -0x6048($gp)
    ctx->pc = 0x288b30u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942648)));
    // 0x288b34: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x288b34u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x288b38: 0x3c030058  lui         $v1, 0x58
    ctx->pc = 0x288b38u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
    // 0x288b3c: 0xc4611e9c  lwc1        $f1, 0x1E9C($v1)
    ctx->pc = 0x288b3cu;
    { uint32_t bits = FAST_READ32(0x581E9Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x288b40: 0x3c033f00  lui         $v1, 0x3F00
    ctx->pc = 0x288b40u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16128 << 16));
    // 0x288b44: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x288b44u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x288b48: 0x51940  sll         $v1, $a1, 5
    ctx->pc = 0x288b48u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 5));
    // 0x288b4c: 0xa31826  xor         $v1, $a1, $v1
    ctx->pc = 0x288b4cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) ^ GPR_U64(ctx, 3));
    // 0x288b50: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x288b50u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x288b54: 0x518c3  sra         $v1, $a1, 3
    ctx->pc = 0x288b54u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 5), 3));
    // 0x288b58: 0xa31826  xor         $v1, $a1, $v1
    ctx->pc = 0x288b58u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) ^ GPR_U64(ctx, 3));
    // 0x288b5c: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x288b5cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x288b60: 0x51940  sll         $v1, $a1, 5
    ctx->pc = 0x288b60u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 5));
    // 0x288b64: 0xa31826  xor         $v1, $a1, $v1
    ctx->pc = 0x288b64u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) ^ GPR_U64(ctx, 3));
    // 0x288b68: 0xa3839fb8  sb          $v1, -0x6048($gp)
    ctx->pc = 0x288b68u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942648), (uint8_t)GPR_U32(ctx, 3));
    // 0x288b6c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x288b6cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x288b70: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x288b70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x288b74: 0x44831800  mtc1        $v1, $f3
    ctx->pc = 0x288b74u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x288b78: 0x0  nop
    ctx->pc = 0x288b78u;
    // NOP
    // 0x288b7c: 0x468018e0  cvt.s.w     $f3, $f3
    ctx->pc = 0x288b7cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x288b80: 0x46021883  div.s       $f2, $f3, $f2
    ctx->pc = 0x288b80u;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[3], ctx->f[2]); }
    // 0x288b84: 0x0  nop
    ctx->pc = 0x288b84u;
    // NOP
    // 0x288b88: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x288b88u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x288b8c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x288b8cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x288b90: 0x45020011  bc1fl       . + 4 + (0x11 << 2)
    ctx->pc = 0x288B90u;
    {
        const bool branch_taken_0x288b90 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x288b90) {
            ctx->pc = 0x288B94u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x288B90u;
            // 0x288b94: 0x3c034000  lui         $v1, 0x4000 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x288BD8u;
            goto label_288bd8;
        }
    }
    ctx->pc = 0x288B98u;
    // 0x288b98: 0x3c0340a0  lui         $v1, 0x40A0
    ctx->pc = 0x288b98u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16544 << 16));
    // 0x288b9c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x288b9cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x288ba0: 0x0  nop
    ctx->pc = 0x288ba0u;
    // NOP
    // 0x288ba4: 0x46002834  c.lt.s      $f5, $f0
    ctx->pc = 0x288ba4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[5], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x288ba8: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x288BA8u;
    {
        const bool branch_taken_0x288ba8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x288ba8) {
            ctx->pc = 0x288BD0u;
            goto label_288bd0;
        }
    }
    ctx->pc = 0x288BB0u;
    // 0x288bb0: 0x3c034220  lui         $v1, 0x4220
    ctx->pc = 0x288bb0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16928 << 16));
    // 0x288bb4: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x288bb4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x288bb8: 0x0  nop
    ctx->pc = 0x288bb8u;
    // NOP
    // 0x288bbc: 0x46002034  c.lt.s      $f4, $f0
    ctx->pc = 0x288bbcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[4], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x288bc0: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x288BC0u;
    {
        const bool branch_taken_0x288bc0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x288bc0) {
            ctx->pc = 0x288BD0u;
            goto label_288bd0;
        }
    }
    ctx->pc = 0x288BC8u;
    // 0x288bc8: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x288BC8u;
    {
        const bool branch_taken_0x288bc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x288BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x288BC8u;
        // 0x288bcc: 0x64030002  daddiu      $v1, $zero, 0x2 (Delay Slot)
        SET_GPR_S64(ctx, 3, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x288bc8) {
            ctx->pc = 0x288BF0u;
            goto label_288bf0;
        }
    }
    ctx->pc = 0x288BD0u;
label_288bd0:
    // 0x288bd0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x288BD0u;
    {
        const bool branch_taken_0x288bd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x288BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x288BD0u;
        // 0x288bd4: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x288bd0) {
            ctx->pc = 0x288BF0u;
            goto label_288bf0;
        }
    }
    ctx->pc = 0x288BD8u;
label_288bd8:
    // 0x288bd8: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x288bd8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x288bdc: 0x0  nop
    ctx->pc = 0x288bdcu;
    // NOP
    // 0x288be0: 0x46002836  c.le.s      $f5, $f0
    ctx->pc = 0x288be0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[5], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x288be4: 0x45030002  bc1tl       . + 4 + (0x2 << 2)
    ctx->pc = 0x288BE4u;
    {
        const bool branch_taken_0x288be4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x288be4) {
            ctx->pc = 0x288BE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x288BE4u;
            // 0x288be8: 0x64030002  daddiu      $v1, $zero, 0x2 (Delay Slot)
            SET_GPR_S64(ctx, 3, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)2);
            ctx->in_delay_slot = false;
            ctx->pc = 0x288BF0u;
            goto label_288bf0;
        }
    }
    ctx->pc = 0x288BECu;
    // 0x288bec: 0x64030001  daddiu      $v1, $zero, 0x1
    ctx->pc = 0x288becu;
    SET_GPR_S64(ctx, 3, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)1);
label_288bf0:
    // 0x288bf0: 0xa0830008  sb          $v1, 0x8($a0)
    ctx->pc = 0x288bf0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 8), (uint8_t)GPR_U32(ctx, 3));
label_288bf4:
    // 0x288bf4: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x288BF4u;
    {
        const bool branch_taken_0x288bf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x288bf4) {
            ctx->pc = 0x288C68u;
            goto label_288c68;
        }
    }
    ctx->pc = 0x288BFCu;
label_288bfc:
    // 0x288bfc: 0x3c030058  lui         $v1, 0x58
    ctx->pc = 0x288bfcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
    // 0x288c00: 0x34a5cccd  ori         $a1, $a1, 0xCCCD
    ctx->pc = 0x288c00u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)52429);
    // 0x288c04: 0x1000ff4d  b           . + 4 + (-0xB3 << 2)
    ctx->pc = 0x288C04u;
    {
        const bool branch_taken_0x288c04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x288C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x288C04u;
        // 0x288c08: 0xac651e9c  sw          $a1, 0x1E9C($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 7836), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x288c04) {
            ctx->pc = 0x28893Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_28893c;
        }
    }
    ctx->pc = 0x288C0Cu;
label_288c0c:
    // 0x288c0c: 0x3c030058  lui         $v1, 0x58
    ctx->pc = 0x288c0cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
    // 0x288c10: 0x34a55c29  ori         $a1, $a1, 0x5C29
    ctx->pc = 0x288c10u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)23593);
    // 0x288c14: 0x1000ffaf  b           . + 4 + (-0x51 << 2)
    ctx->pc = 0x288C14u;
    {
        const bool branch_taken_0x288c14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x288C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x288C14u;
        // 0x288c18: 0xac651e9c  sw          $a1, 0x1E9C($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 7836), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x288c14) {
            ctx->pc = 0x288AD4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_288ad4;
        }
    }
    ctx->pc = 0x288C1Cu;
label_288c1c:
    // 0x288c1c: 0x3c030058  lui         $v1, 0x58
    ctx->pc = 0x288c1cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
    // 0x288c20: 0x1000ffb2  b           . + 4 + (-0x4E << 2)
    ctx->pc = 0x288C20u;
    {
        const bool branch_taken_0x288c20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x288C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x288C20u;
        // 0x288c24: 0xac651e9c  sw          $a1, 0x1E9C($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 7836), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x288c20) {
            ctx->pc = 0x288AECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_288aec;
        }
    }
    ctx->pc = 0x288C28u;
label_288c28:
    // 0x288c28: 0x3c030058  lui         $v1, 0x58
    ctx->pc = 0x288c28u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
    // 0x288c2c: 0x34a53d71  ori         $a1, $a1, 0x3D71
    ctx->pc = 0x288c2cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)15729);
    // 0x288c30: 0x1000ffb2  b           . + 4 + (-0x4E << 2)
    ctx->pc = 0x288C30u;
    {
        const bool branch_taken_0x288c30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x288C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x288C30u;
        // 0x288c34: 0xac651e9c  sw          $a1, 0x1E9C($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 7836), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x288c30) {
            ctx->pc = 0x288AFCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_288afc;
        }
    }
    ctx->pc = 0x288C38u;
label_288c38:
    // 0x288c38: 0x3c030058  lui         $v1, 0x58
    ctx->pc = 0x288c38u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
    // 0x288c3c: 0x34a570a4  ori         $a1, $a1, 0x70A4
    ctx->pc = 0x288c3cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)28836);
    // 0x288c40: 0x1000ffb2  b           . + 4 + (-0x4E << 2)
    ctx->pc = 0x288C40u;
    {
        const bool branch_taken_0x288c40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x288C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x288C40u;
        // 0x288c44: 0xac651e9c  sw          $a1, 0x1E9C($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 7836), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x288c40) {
            ctx->pc = 0x288B0Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_288b0c;
        }
    }
    ctx->pc = 0x288C48u;
label_288c48:
    // 0x288c48: 0x3c030058  lui         $v1, 0x58
    ctx->pc = 0x288c48u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
    // 0x288c4c: 0x1000ffb3  b           . + 4 + (-0x4D << 2)
    ctx->pc = 0x288C4Cu;
    {
        const bool branch_taken_0x288c4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x288C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x288C4Cu;
        // 0x288c50: 0xac651e9c  sw          $a1, 0x1E9C($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 7836), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x288c4c) {
            ctx->pc = 0x288B1Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_288b1c;
        }
    }
    ctx->pc = 0x288C54u;
label_288c54:
    // 0x288c54: 0x3c030058  lui         $v1, 0x58
    ctx->pc = 0x288c54u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
    // 0x288c58: 0x1000ffb4  b           . + 4 + (-0x4C << 2)
    ctx->pc = 0x288C58u;
    {
        const bool branch_taken_0x288c58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x288C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x288C58u;
        // 0x288c5c: 0xac601e9c  sw          $zero, 0x1E9C($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 7836), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x288c58) {
            ctx->pc = 0x288B2Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_288b2c;
        }
    }
    ctx->pc = 0x288C60u;
label_288c60:
    // 0x288c60: 0x1000ffe4  b           . + 4 + (-0x1C << 2)
    ctx->pc = 0x288C60u;
    {
        const bool branch_taken_0x288c60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x288C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x288C60u;
        // 0x288c64: 0xa0850008  sb          $a1, 0x8($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 8), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x288c60) {
            ctx->pc = 0x288BF4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_288bf4;
        }
    }
    ctx->pc = 0x288C68u;
label_288c68:
    // 0x288c68: 0x3e00008  jr          $ra
    ctx->pc = 0x288C68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x288C68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x288C70u;
}
