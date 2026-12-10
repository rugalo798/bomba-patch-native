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

// Function: sub_002A9BC0
// Address: 0x2a9bc0 - 0x2a9fb0
void sub_002A9BC0_0x2a9bc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002A9BC0_0x2a9bc0");
#endif

    switch (ctx->pc) {
        case 0x2a9be8u: goto label_2a9be8;
        case 0x2a9c04u: goto label_2a9c04;
        case 0x2a9c20u: goto label_2a9c20;
        case 0x2a9c3cu: goto label_2a9c3c;
        case 0x2a9c4cu: goto label_2a9c4c;
        case 0x2a9c68u: goto label_2a9c68;
        case 0x2a9c84u: goto label_2a9c84;
        case 0x2a9ca0u: goto label_2a9ca0;
        case 0x2a9cb0u: goto label_2a9cb0;
        case 0x2a9cc0u: goto label_2a9cc0;
        case 0x2a9cd4u: goto label_2a9cd4;
        case 0x2a9ce8u: goto label_2a9ce8;
        case 0x2a9d18u: goto label_2a9d18;
        case 0x2a9d30u: goto label_2a9d30;
        case 0x2a9d38u: goto label_2a9d38;
        case 0x2a9d40u: goto label_2a9d40;
        case 0x2a9d4cu: goto label_2a9d4c;
        case 0x2a9e60u: goto label_2a9e60;
        case 0x2a9ec4u: goto label_2a9ec4;
        case 0x2a9eccu: goto label_2a9ecc;
        case 0x2a9ed4u: goto label_2a9ed4;
        case 0x2a9edcu: goto label_2a9edc;
        case 0x2a9ee4u: goto label_2a9ee4;
        case 0x2a9eecu: goto label_2a9eec;
        case 0x2a9ef4u: goto label_2a9ef4;
        case 0x2a9efcu: goto label_2a9efc;
        case 0x2a9f04u: goto label_2a9f04;
        case 0x2a9f18u: goto label_2a9f18;
        case 0x2a9f20u: goto label_2a9f20;
        case 0x2a9f28u: goto label_2a9f28;
        case 0x2a9f30u: goto label_2a9f30;
        case 0x2a9f38u: goto label_2a9f38;
        case 0x2a9f40u: goto label_2a9f40;
        case 0x2a9f48u: goto label_2a9f48;
        case 0x2a9f50u: goto label_2a9f50;
        case 0x2a9f58u: goto label_2a9f58;
        case 0x2a9f60u: goto label_2a9f60;
        case 0x2a9f68u: goto label_2a9f68;
        case 0x2a9f80u: goto label_2a9f80;
        case 0x2a9f88u: goto label_2a9f88;
        case 0x2a9f90u: goto label_2a9f90;
        case 0x2a9f98u: goto label_2a9f98;
        default: break;
    }

    ctx->pc = 0x2a9bc0u;

    // 0x2a9bc0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2a9bc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2a9bc4: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2a9bc4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2a9bc8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2a9bc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2a9bcc: 0x8c642460  lw          $a0, 0x2460($v1)
    ctx->pc = 0x2a9bccu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x5C2460u));
    // 0x2a9bd0: 0x30830008  andi        $v1, $a0, 0x8
    ctx->pc = 0x2a9bd0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)8);
    // 0x2a9bd4: 0x106000f0  beqz        $v1, . + 4 + (0xF0 << 2)
    ctx->pc = 0x2A9BD4u;
    {
        const bool branch_taken_0x2a9bd4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a9bd4) {
            ctx->pc = 0x2A9F98u;
            goto label_2a9f98;
        }
    }
    ctx->pc = 0x2A9BDCu;
    // 0x2a9bdc: 0x30820020  andi        $v0, $a0, 0x20
    ctx->pc = 0x2a9bdcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)32);
    // 0x2a9be0: 0x1040009f  beqz        $v0, . + 4 + (0x9F << 2)
    ctx->pc = 0x2A9BE0u;
    {
        const bool branch_taken_0x2a9be0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a9be0) {
            ctx->pc = 0x2A9E60u;
            goto label_2a9e60;
        }
    }
    ctx->pc = 0x2A9BE8u;
label_2a9be8:
    // 0x2a9be8: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2a9be8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2a9bec: 0xc44c2488  lwc1        $f12, 0x2488($v0)
    ctx->pc = 0x2a9becu;
    { uint32_t bits = FAST_READ32(0x5C2488u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x2a9bf0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x2a9bf0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2a9bf4: 0x0  nop
    ctx->pc = 0x2a9bf4u;
    // NOP
    // 0x2a9bf8: 0x460c0032  c.eq.s      $f0, $f12
    ctx->pc = 0x2a9bf8u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2a9bfc: 0x450000b1  bc1f        . + 4 + (0xB1 << 2)
    ctx->pc = 0x2A9BFCu;
    {
        const bool branch_taken_0x2a9bfc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2a9bfc) {
            ctx->pc = 0x2A9EC4u;
            goto label_2a9ec4;
        }
    }
    ctx->pc = 0x2A9C04u;
label_2a9c04:
    // 0x2a9c04: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2a9c04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2a9c08: 0xc44c248c  lwc1        $f12, 0x248C($v0)
    ctx->pc = 0x2a9c08u;
    { uint32_t bits = FAST_READ32(0x5C248Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x2a9c0c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x2a9c0cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2a9c10: 0x0  nop
    ctx->pc = 0x2a9c10u;
    // NOP
    // 0x2a9c14: 0x460c0032  c.eq.s      $f0, $f12
    ctx->pc = 0x2a9c14u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2a9c18: 0x450000ae  bc1f        . + 4 + (0xAE << 2)
    ctx->pc = 0x2A9C18u;
    {
        const bool branch_taken_0x2a9c18 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2a9c18) {
            ctx->pc = 0x2A9ED4u;
            goto label_2a9ed4;
        }
    }
    ctx->pc = 0x2A9C20u;
label_2a9c20:
    // 0x2a9c20: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2a9c20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2a9c24: 0xc44c2490  lwc1        $f12, 0x2490($v0)
    ctx->pc = 0x2a9c24u;
    { uint32_t bits = FAST_READ32(0x5C2490u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x2a9c28: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x2a9c28u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2a9c2c: 0x0  nop
    ctx->pc = 0x2a9c2cu;
    // NOP
    // 0x2a9c30: 0x460c0032  c.eq.s      $f0, $f12
    ctx->pc = 0x2a9c30u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2a9c34: 0x450000ab  bc1f        . + 4 + (0xAB << 2)
    ctx->pc = 0x2A9C34u;
    {
        const bool branch_taken_0x2a9c34 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2a9c34) {
            ctx->pc = 0x2A9EE4u;
            goto label_2a9ee4;
        }
    }
    ctx->pc = 0x2A9C3Cu;
label_2a9c3c:
    // 0x2a9c3c: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2a9c3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2a9c40: 0x80422482  lb          $v0, 0x2482($v0)
    ctx->pc = 0x2a9c40u;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x5C2482u));
    // 0x2a9c44: 0x44100ab  bgez        $v0, . + 4 + (0xAB << 2)
    ctx->pc = 0x2A9C44u;
    {
        const bool branch_taken_0x2a9c44 = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x2a9c44) {
            ctx->pc = 0x2A9EF4u;
            goto label_2a9ef4;
        }
    }
    ctx->pc = 0x2A9C4Cu;
label_2a9c4c:
    // 0x2a9c4c: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2a9c4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2a9c50: 0xc44c2474  lwc1        $f12, 0x2474($v0)
    ctx->pc = 0x2a9c50u;
    { uint32_t bits = FAST_READ32(0x5C2474u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x2a9c54: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x2a9c54u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2a9c58: 0x0  nop
    ctx->pc = 0x2a9c58u;
    // NOP
    // 0x2a9c5c: 0x46006034  c.lt.s      $f12, $f0
    ctx->pc = 0x2a9c5cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2a9c60: 0x450000a8  bc1f        . + 4 + (0xA8 << 2)
    ctx->pc = 0x2A9C60u;
    {
        const bool branch_taken_0x2a9c60 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2a9c60) {
            ctx->pc = 0x2A9F04u;
            goto label_2a9f04;
        }
    }
    ctx->pc = 0x2A9C68u;
label_2a9c68:
    // 0x2a9c68: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2a9c68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2a9c6c: 0xc44c247c  lwc1        $f12, 0x247C($v0)
    ctx->pc = 0x2a9c6cu;
    { uint32_t bits = FAST_READ32(0x5C247Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x2a9c70: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x2a9c70u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2a9c74: 0x0  nop
    ctx->pc = 0x2a9c74u;
    // NOP
    // 0x2a9c78: 0x46006034  c.lt.s      $f12, $f0
    ctx->pc = 0x2a9c78u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2a9c7c: 0x450000a8  bc1f        . + 4 + (0xA8 << 2)
    ctx->pc = 0x2A9C7Cu;
    {
        const bool branch_taken_0x2a9c7c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2a9c7c) {
            ctx->pc = 0x2A9F20u;
            goto label_2a9f20;
        }
    }
    ctx->pc = 0x2A9C84u;
label_2a9c84:
    // 0x2a9c84: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2a9c84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2a9c88: 0xc44c246c  lwc1        $f12, 0x246C($v0)
    ctx->pc = 0x2a9c88u;
    { uint32_t bits = FAST_READ32(0x5C246Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x2a9c8c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x2a9c8cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2a9c90: 0x0  nop
    ctx->pc = 0x2a9c90u;
    // NOP
    // 0x2a9c94: 0x46006034  c.lt.s      $f12, $f0
    ctx->pc = 0x2a9c94u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2a9c98: 0x450000a5  bc1f        . + 4 + (0xA5 << 2)
    ctx->pc = 0x2A9C98u;
    {
        const bool branch_taken_0x2a9c98 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2a9c98) {
            ctx->pc = 0x2A9F30u;
            goto label_2a9f30;
        }
    }
    ctx->pc = 0x2A9CA0u;
label_2a9ca0:
    // 0x2a9ca0: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2a9ca0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2a9ca4: 0x80422483  lb          $v0, 0x2483($v0)
    ctx->pc = 0x2a9ca4u;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x5C2483u));
    // 0x2a9ca8: 0x44100a5  bgez        $v0, . + 4 + (0xA5 << 2)
    ctx->pc = 0x2A9CA8u;
    {
        const bool branch_taken_0x2a9ca8 = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x2a9ca8) {
            ctx->pc = 0x2A9F40u;
            goto label_2a9f40;
        }
    }
    ctx->pc = 0x2A9CB0u;
label_2a9cb0:
    // 0x2a9cb0: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2a9cb0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2a9cb4: 0x80422484  lb          $v0, 0x2484($v0)
    ctx->pc = 0x2a9cb4u;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x5C2484u));
    // 0x2a9cb8: 0x44100a7  bgez        $v0, . + 4 + (0xA7 << 2)
    ctx->pc = 0x2A9CB8u;
    {
        const bool branch_taken_0x2a9cb8 = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x2a9cb8) {
            ctx->pc = 0x2A9F58u;
            goto label_2a9f58;
        }
    }
    ctx->pc = 0x2A9CC0u;
label_2a9cc0:
    // 0x2a9cc0: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2a9cc0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2a9cc4: 0x8c422460  lw          $v0, 0x2460($v0)
    ctx->pc = 0x2a9cc4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x5C2460u));
    // 0x2a9cc8: 0x30420010  andi        $v0, $v0, 0x10
    ctx->pc = 0x2a9cc8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x2a9ccc: 0x144000a6  bnez        $v0, . + 4 + (0xA6 << 2)
    ctx->pc = 0x2A9CCCu;
    {
        const bool branch_taken_0x2a9ccc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2a9ccc) {
            ctx->pc = 0x2A9F68u;
            goto label_2a9f68;
        }
    }
    ctx->pc = 0x2A9CD4u;
label_2a9cd4:
    // 0x2a9cd4: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2a9cd4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2a9cd8: 0x8c422460  lw          $v0, 0x2460($v0)
    ctx->pc = 0x2a9cd8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x5C2460u));
    // 0x2a9cdc: 0x30424000  andi        $v0, $v0, 0x4000
    ctx->pc = 0x2a9cdcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x2a9ce0: 0x144000a9  bnez        $v0, . + 4 + (0xA9 << 2)
    ctx->pc = 0x2A9CE0u;
    {
        const bool branch_taken_0x2a9ce0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2a9ce0) {
            ctx->pc = 0x2A9F88u;
            goto label_2a9f88;
        }
    }
    ctx->pc = 0x2A9CE8u;
label_2a9ce8:
    // 0x2a9ce8: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2a9ce8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2a9cec: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x2a9cecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2a9cf0: 0x8c442594  lw          $a0, 0x2594($v0)
    ctx->pc = 0x2a9cf0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x5C2594u));
    // 0x2a9cf4: 0x10830010  beq         $a0, $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x2A9CF4u;
    {
        const bool branch_taken_0x2a9cf4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2a9cf4) {
            ctx->pc = 0x2A9D38u;
            goto label_2a9d38;
        }
    }
    ctx->pc = 0x2A9CFCu;
    // 0x2a9cfc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2a9cfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2a9d00: 0x10820005  beq         $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2A9D00u;
    {
        const bool branch_taken_0x2a9d00 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x2a9d00) {
            ctx->pc = 0x2A9D18u;
            goto label_2a9d18;
        }
    }
    ctx->pc = 0x2A9D08u;
    // 0x2a9d08: 0x1080000d  beqz        $a0, . + 4 + (0xD << 2)
    ctx->pc = 0x2A9D08u;
    {
        const bool branch_taken_0x2a9d08 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a9d08) {
            ctx->pc = 0x2A9D40u;
            goto label_2a9d40;
        }
    }
    ctx->pc = 0x2A9D10u;
    // 0x2a9d10: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x2A9D10u;
    {
        const bool branch_taken_0x2a9d10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a9d10) {
            ctx->pc = 0x2A9D40u;
            goto label_2a9d40;
        }
    }
    ctx->pc = 0x2A9D18u;
label_2a9d18:
    // 0x2a9d18: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2a9d18u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2a9d1c: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2a9d1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2a9d20: 0xc4602598  lwc1        $f0, 0x2598($v1)
    ctx->pc = 0x2a9d20u;
    { uint32_t bits = FAST_READ32(0x5C2598u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2a9d24: 0xc44d259c  lwc1        $f13, 0x259C($v0)
    ctx->pc = 0x2a9d24u;
    { uint32_t bits = FAST_READ32(0x5C259Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x2a9d28: 0xc0a7b28  jal         func_29ECA0
    ctx->pc = 0x2A9D28u;
    SET_GPR_U32(ctx, 31, 0x2A9D30u);
    ctx->pc = 0x2A9D2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A9D28u;
    // 0x2a9d2c: 0x46800320  cvt.s.w     $f12, $f0 (Delay Slot)
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x29ECA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29ECA0u, 0x2A9D28u, 0x2A9D30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A9D30u;
label_2a9d30:
    // 0x2a9d30: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2A9D30u;
    {
        const bool branch_taken_0x2a9d30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a9d30) {
            ctx->pc = 0x2A9D40u;
            goto label_2a9d40;
        }
    }
    ctx->pc = 0x2A9D38u;
label_2a9d38:
    // 0x2a9d38: 0xc0a7ae4  jal         func_29EB90
    ctx->pc = 0x2A9D38u;
    SET_GPR_U32(ctx, 31, 0x2A9D40u);
    ctx->pc = 0x29EB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29EB90u, 0x2A9D38u, 0x2A9D40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A9D40u;
label_2a9d40:
    // 0x2a9d40: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x2a9d40u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x2a9d44: 0xc0a8280  jal         func_2A0A00
    ctx->pc = 0x2A9D44u;
    SET_GPR_U32(ctx, 31, 0x2A9D4Cu);
    ctx->pc = 0x2A9D48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A9D44u;
    // 0x2a9d48: 0x24842494  addiu       $a0, $a0, 0x2494 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 9364));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A0A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A0A00u, 0x2A9D44u, 0x2A9D4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A9D4Cu;
label_2a9d4c:
    // 0x2a9d4c: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2a9d4cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2a9d50: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x2a9d50u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x2a9d54: 0xc4622664  lwc1        $f2, 0x2664($v1)
    ctx->pc = 0x2a9d54u;
    { uint32_t bits = FAST_READ32(0x5C2664u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2a9d58: 0x3c06005c  lui         $a2, 0x5C
    ctx->pc = 0x2a9d58u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)92 << 16));
    // 0x2a9d5c: 0xc4832660  lwc1        $f3, 0x2660($a0)
    ctx->pc = 0x2a9d5cu;
    { uint32_t bits = FAST_READ32(0x5C2660u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x2a9d60: 0x3c05005c  lui         $a1, 0x5C
    ctx->pc = 0x2a9d60u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)92 << 16));
    // 0x2a9d64: 0xc4c52650  lwc1        $f5, 0x2650($a2)
    ctx->pc = 0x2a9d64u;
    { uint32_t bits = FAST_READ32(0x5C2650u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x2a9d68: 0x3c0a005c  lui         $t2, 0x5C
    ctx->pc = 0x2a9d68u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)92 << 16));
    // 0x2a9d6c: 0xc4a42654  lwc1        $f4, 0x2654($a1)
    ctx->pc = 0x2a9d6cu;
    { uint32_t bits = FAST_READ32(0x5C2654u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x2a9d70: 0x3c09005c  lui         $t1, 0x5C
    ctx->pc = 0x2a9d70u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)92 << 16));
    // 0x2a9d74: 0x3c07005c  lui         $a3, 0x5C
    ctx->pc = 0x2a9d74u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)92 << 16));
    // 0x2a9d78: 0x3c08005c  lui         $t0, 0x5C
    ctx->pc = 0x2a9d78u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)92 << 16));
    // 0x2a9d7c: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2a9d7cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2a9d80: 0xc460266c  lwc1        $f0, 0x266C($v1)
    ctx->pc = 0x2a9d80u;
    { uint32_t bits = FAST_READ32(0x5C266Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2a9d84: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x2a9d84u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x2a9d88: 0xc4812668  lwc1        $f1, 0x2668($a0)
    ctx->pc = 0x2a9d88u;
    { uint32_t bits = FAST_READ32(0x5C2668u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2a9d8c: 0x3c06005c  lui         $a2, 0x5C
    ctx->pc = 0x2a9d8cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)92 << 16));
    // 0x2a9d90: 0xe5242664  swc1        $f4, 0x2664($t1)
    ctx->pc = 0x2a9d90u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C2664u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C2664u, _value); } while (0); }
    // 0x2a9d94: 0x3c05005c  lui         $a1, 0x5C
    ctx->pc = 0x2a9d94u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)92 << 16));
    // 0x2a9d98: 0xe5452660  swc1        $f5, 0x2660($t2)
    ctx->pc = 0x2a9d98u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C2660u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C2660u, _value); } while (0); }
    // 0x2a9d9c: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2a9d9cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2a9da0: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x2a9da0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x2a9da4: 0xe4622674  swc1        $f2, 0x2674($v1)
    ctx->pc = 0x2a9da4u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C2674u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C2674u, _value); } while (0); }
    // 0x2a9da8: 0xe4832670  swc1        $f3, 0x2670($a0)
    ctx->pc = 0x2a9da8u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C2670u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C2670u, _value); } while (0); }
    // 0x2a9dac: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2a9dacu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2a9db0: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x2a9db0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x2a9db4: 0xc462265c  lwc1        $f2, 0x265C($v1)
    ctx->pc = 0x2a9db4u;
    { uint32_t bits = FAST_READ32(0x5C265Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2a9db8: 0xc4832658  lwc1        $f3, 0x2658($a0)
    ctx->pc = 0x2a9db8u;
    { uint32_t bits = FAST_READ32(0x5C2658u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x2a9dbc: 0xe4e0267c  swc1        $f0, 0x267C($a3)
    ctx->pc = 0x2a9dbcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C267Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C267Cu, _value); } while (0); }
    // 0x2a9dc0: 0xe5012678  swc1        $f1, 0x2678($t0)
    ctx->pc = 0x2a9dc0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C2678u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C2678u, _value); } while (0); }
    // 0x2a9dc4: 0x3c07005c  lui         $a3, 0x5C
    ctx->pc = 0x2a9dc4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)92 << 16));
    // 0x2a9dc8: 0x3c08005c  lui         $t0, 0x5C
    ctx->pc = 0x2a9dc8u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)92 << 16));
    // 0x2a9dcc: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2a9dccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2a9dd0: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x2a9dd0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x2a9dd4: 0xc4602644  lwc1        $f0, 0x2644($v1)
    ctx->pc = 0x2a9dd4u;
    { uint32_t bits = FAST_READ32(0x5C2644u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2a9dd8: 0xc4812640  lwc1        $f1, 0x2640($a0)
    ctx->pc = 0x2a9dd8u;
    { uint32_t bits = FAST_READ32(0x5C2640u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2a9ddc: 0xe5032668  swc1        $f3, 0x2668($t0)
    ctx->pc = 0x2a9ddcu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C2668u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C2668u, _value); } while (0); }
    // 0x2a9de0: 0xe4e2266c  swc1        $f2, 0x266C($a3)
    ctx->pc = 0x2a9de0u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C266Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C266Cu, _value); } while (0); }
    // 0x2a9de4: 0x3c08005c  lui         $t0, 0x5C
    ctx->pc = 0x2a9de4u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)92 << 16));
    // 0x2a9de8: 0xc4c32648  lwc1        $f3, 0x2648($a2)
    ctx->pc = 0x2a9de8u;
    { uint32_t bits = FAST_READ32(0x5C2648u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x2a9dec: 0x3c07005c  lui         $a3, 0x5C
    ctx->pc = 0x2a9decu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)92 << 16));
    // 0x2a9df0: 0xc4a2264c  lwc1        $f2, 0x264C($a1)
    ctx->pc = 0x2a9df0u;
    { uint32_t bits = FAST_READ32(0x5C264Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2a9df4: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2a9df4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2a9df8: 0xe4612650  swc1        $f1, 0x2650($v1)
    ctx->pc = 0x2a9df8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C2650u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C2650u, _value); } while (0); }
    // 0x2a9dfc: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x2a9dfcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x2a9e00: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2a9e00u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2a9e04: 0x8c692468  lw          $t1, 0x2468($v1)
    ctx->pc = 0x2a9e04u;
    SET_GPR_S32(ctx, 9, (int32_t)FAST_READ32(0x5C2468u));
    // 0x2a9e08: 0xe4802654  swc1        $f0, 0x2654($a0)
    ctx->pc = 0x2a9e08u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C2654u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C2654u, _value); } while (0); }
    // 0x2a9e0c: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x2a9e0cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x2a9e10: 0x3c06005c  lui         $a2, 0x5C
    ctx->pc = 0x2a9e10u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)92 << 16));
    // 0x2a9e14: 0xe5032658  swc1        $f3, 0x2658($t0)
    ctx->pc = 0x2a9e14u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C2658u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C2658u, _value); } while (0); }
    // 0x2a9e18: 0x3c05005c  lui         $a1, 0x5C
    ctx->pc = 0x2a9e18u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)92 << 16));
    // 0x2a9e1c: 0xe4e2265c  swc1        $f2, 0x265C($a3)
    ctx->pc = 0x2a9e1cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C265Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C265Cu, _value); } while (0); }
    // 0x2a9e20: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2a9e20u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2a9e24: 0xac892640  sw          $t1, 0x2640($a0)
    ctx->pc = 0x2a9e24u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 9)); ps2TraceGuestWrite(rdram, 0x5C2640u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C2640u, _value); } while (0);
    // 0x2a9e28: 0xc46125a4  lwc1        $f1, 0x25A4($v1)
    ctx->pc = 0x2a9e28u;
    { uint32_t bits = FAST_READ32(0x5C25A4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2a9e2c: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x2a9e2cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x2a9e30: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2a9e30u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2a9e34: 0xc4602470  lwc1        $f0, 0x2470($v1)
    ctx->pc = 0x2a9e34u;
    { uint32_t bits = FAST_READ32(0x5C2470u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2a9e38: 0xe4c12644  swc1        $f1, 0x2644($a2)
    ctx->pc = 0x2a9e38u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C2644u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C2644u, _value); } while (0); }
    // 0x2a9e3c: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2a9e3cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2a9e40: 0x906825a1  lbu         $t0, 0x25A1($v1)
    ctx->pc = 0x2a9e40u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)FAST_READ8(0x5C25A1u));
    // 0x2a9e44: 0xe4a02648  swc1        $f0, 0x2648($a1)
    ctx->pc = 0x2a9e44u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C2648u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C2648u, _value); } while (0); }
    // 0x2a9e48: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2a9e48u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2a9e4c: 0xa088264c  sb          $t0, 0x264C($a0)
    ctx->pc = 0x2a9e4cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 8)); ps2TraceGuestWrite(rdram, 0x5C264Cu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5C264Cu, _value); } while (0);
    // 0x2a9e50: 0x80662481  lb          $a2, 0x2481($v1)
    ctx->pc = 0x2a9e50u;
    SET_GPR_S32(ctx, 6, (int8_t)FAST_READ8(0x5C2481u));
    // 0x2a9e54: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2a9e54u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2a9e58: 0x1000004f  b           . + 4 + (0x4F << 2)
    ctx->pc = 0x2A9E58u;
    {
        const bool branch_taken_0x2a9e58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A9E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A9E58u;
        // 0x2a9e5c: 0xa066264d  sb          $a2, 0x264D($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 9805), (uint8_t)GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a9e58) {
            ctx->pc = 0x2A9F98u;
            goto label_2a9f98;
        }
    }
    ctx->pc = 0x2A9E60u;
label_2a9e60:
    // 0x2a9e60: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2a9e60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2a9e64: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2a9e64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2a9e68: 0x904925a1  lbu         $t1, 0x25A1($v0)
    ctx->pc = 0x2a9e68u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)FAST_READ8(0x5C25A1u));
    // 0x2a9e6c: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2a9e6cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2a9e70: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2a9e70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2a9e74: 0x8c442740  lw          $a0, 0x2740($v0)
    ctx->pc = 0x2a9e74u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x5C2740u));
    // 0x2a9e78: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2a9e78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2a9e7c: 0x90482744  lbu         $t0, 0x2744($v0)
    ctx->pc = 0x2a9e7cu;
    SET_GPR_ZE32(ctx, 8, (uint8_t)FAST_READ8(0x5C2744u));
    // 0x2a9e80: 0x1251004  sllv        $v0, $a1, $t1
    ctx->pc = 0x2a9e80u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), GPR_U32(ctx, 9) & 0x1F));
    // 0x2a9e84: 0x821025  or          $v0, $a0, $v0
    ctx->pc = 0x2a9e84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) | GPR_U64(ctx, 2));
    // 0x2a9e88: 0x1109ff57  beq         $t0, $t1, . + 4 + (-0xA9 << 2)
    ctx->pc = 0x2A9E88u;
    {
        const bool branch_taken_0x2a9e88 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 9));
        ctx->pc = 0x2A9E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A9E88u;
        // 0x2a9e8c: 0xac622740  sw          $v0, 0x2740($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 10048), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a9e88) {
            ctx->pc = 0x2A9BE8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2a9be8;
        }
    }
    ctx->pc = 0x2A9E90u;
    // 0x2a9e90: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2a9e90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2a9e94: 0x3c05005c  lui         $a1, 0x5C
    ctx->pc = 0x2a9e94u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)92 << 16));
    // 0x2a9e98: 0x90472746  lbu         $a3, 0x2746($v0)
    ctx->pc = 0x2a9e98u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)FAST_READ8(0x5C2746u));
    // 0x2a9e9c: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x2a9e9cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x2a9ea0: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2a9ea0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2a9ea4: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2a9ea4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2a9ea8: 0xa0a72747  sb          $a3, 0x2747($a1)
    ctx->pc = 0x2a9ea8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 7)); ps2TraceGuestWrite(rdram, 0x5C2747u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5C2747u, _value); } while (0);
    // 0x2a9eac: 0x90462745  lbu         $a2, 0x2745($v0)
    ctx->pc = 0x2a9eacu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)FAST_READ8(0x5C2745u));
    // 0x2a9eb0: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2a9eb0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2a9eb4: 0xa0862746  sb          $a2, 0x2746($a0)
    ctx->pc = 0x2a9eb4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x5C2746u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5C2746u, _value); } while (0);
    // 0x2a9eb8: 0xa0492744  sb          $t1, 0x2744($v0)
    ctx->pc = 0x2a9eb8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 9)); ps2TraceGuestWrite(rdram, 0x5C2744u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5C2744u, _value); } while (0);
    // 0x2a9ebc: 0x1000ff4a  b           . + 4 + (-0xB6 << 2)
    ctx->pc = 0x2A9EBCu;
    {
        const bool branch_taken_0x2a9ebc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A9EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A9EBCu;
        // 0x2a9ec0: 0xa0682745  sb          $t0, 0x2745($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 10053), (uint8_t)GPR_U32(ctx, 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a9ebc) {
            ctx->pc = 0x2A9BE8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2a9be8;
        }
    }
    ctx->pc = 0x2A9EC4u;
label_2a9ec4:
    // 0x2a9ec4: 0xc0a7788  jal         func_29DE20
    ctx->pc = 0x2A9EC4u;
    SET_GPR_U32(ctx, 31, 0x2A9ECCu);
    ctx->pc = 0x29DE20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29DE20u, 0x2A9EC4u, 0x2A9ECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A9ECCu;
label_2a9ecc:
    // 0x2a9ecc: 0x1000ff4d  b           . + 4 + (-0xB3 << 2)
    ctx->pc = 0x2A9ECCu;
    {
        const bool branch_taken_0x2a9ecc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a9ecc) {
            ctx->pc = 0x2A9C04u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2a9c04;
        }
    }
    ctx->pc = 0x2A9ED4u;
label_2a9ed4:
    // 0x2a9ed4: 0xc0a7784  jal         func_29DE10
    ctx->pc = 0x2A9ED4u;
    SET_GPR_U32(ctx, 31, 0x2A9EDCu);
    ctx->pc = 0x29DE10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29DE10u, 0x2A9ED4u, 0x2A9EDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A9EDCu;
label_2a9edc:
    // 0x2a9edc: 0x1000ff50  b           . + 4 + (-0xB0 << 2)
    ctx->pc = 0x2A9EDCu;
    {
        const bool branch_taken_0x2a9edc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a9edc) {
            ctx->pc = 0x2A9C20u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2a9c20;
        }
    }
    ctx->pc = 0x2A9EE4u;
label_2a9ee4:
    // 0x2a9ee4: 0xc0a7780  jal         func_29DE00
    ctx->pc = 0x2A9EE4u;
    SET_GPR_U32(ctx, 31, 0x2A9EECu);
    ctx->pc = 0x29DE00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29DE00u, 0x2A9EE4u, 0x2A9EECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A9EECu;
label_2a9eec:
    // 0x2a9eec: 0x1000ff53  b           . + 4 + (-0xAD << 2)
    ctx->pc = 0x2A9EECu;
    {
        const bool branch_taken_0x2a9eec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a9eec) {
            ctx->pc = 0x2A9C3Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2a9c3c;
        }
    }
    ctx->pc = 0x2A9EF4u;
label_2a9ef4:
    // 0x2a9ef4: 0xc0a7838  jal         func_29E0E0
    ctx->pc = 0x2A9EF4u;
    SET_GPR_U32(ctx, 31, 0x2A9EFCu);
    ctx->pc = 0x2A9EF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A9EF4u;
    // 0x2a9ef8: 0x304400ff  andi        $a0, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x29E0E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29E0E0u, 0x2A9EF4u, 0x2A9EFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A9EFCu;
label_2a9efc:
    // 0x2a9efc: 0x1000ff53  b           . + 4 + (-0xAD << 2)
    ctx->pc = 0x2A9EFCu;
    {
        const bool branch_taken_0x2a9efc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a9efc) {
            ctx->pc = 0x2A9C4Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2a9c4c;
        }
    }
    ctx->pc = 0x2A9F04u;
label_2a9f04:
    // 0x2a9f04: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2a9f04u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2a9f08: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2a9f08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2a9f0c: 0xc44d2478  lwc1        $f13, 0x2478($v0)
    ctx->pc = 0x2a9f0cu;
    { uint32_t bits = FAST_READ32(0x5C2478u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x2a9f10: 0xc0a77f8  jal         func_29DFE0
    ctx->pc = 0x2A9F10u;
    SET_GPR_U32(ctx, 31, 0x2A9F18u);
    ctx->pc = 0x2A9F14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A9F10u;
    // 0x2a9f14: 0x90642480  lbu         $a0, 0x2480($v1) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 9344)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x29DFE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29DFE0u, 0x2A9F10u, 0x2A9F18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A9F18u;
label_2a9f18:
    // 0x2a9f18: 0x1000ff53  b           . + 4 + (-0xAD << 2)
    ctx->pc = 0x2A9F18u;
    {
        const bool branch_taken_0x2a9f18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a9f18) {
            ctx->pc = 0x2A9C68u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2a9c68;
        }
    }
    ctx->pc = 0x2A9F20u;
label_2a9f20:
    // 0x2a9f20: 0xc0a7818  jal         func_29E060
    ctx->pc = 0x2A9F20u;
    SET_GPR_U32(ctx, 31, 0x2A9F28u);
    ctx->pc = 0x29E060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29E060u, 0x2A9F20u, 0x2A9F28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A9F28u;
label_2a9f28:
    // 0x2a9f28: 0x1000ff56  b           . + 4 + (-0xAA << 2)
    ctx->pc = 0x2A9F28u;
    {
        const bool branch_taken_0x2a9f28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a9f28) {
            ctx->pc = 0x2A9C84u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2a9c84;
        }
    }
    ctx->pc = 0x2A9F30u;
label_2a9f30:
    // 0x2a9f30: 0xc0a7604  jal         func_29D810
    ctx->pc = 0x2A9F30u;
    SET_GPR_U32(ctx, 31, 0x2A9F38u);
    ctx->pc = 0x29D810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29D810u, 0x2A9F30u, 0x2A9F38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A9F38u;
label_2a9f38:
    // 0x2a9f38: 0x1000ff59  b           . + 4 + (-0xA7 << 2)
    ctx->pc = 0x2A9F38u;
    {
        const bool branch_taken_0x2a9f38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a9f38) {
            ctx->pc = 0x2A9CA0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2a9ca0;
        }
    }
    ctx->pc = 0x2A9F40u;
label_2a9f40:
    // 0x2a9f40: 0xc0a6e94  jal         func_29BA50
    ctx->pc = 0x2A9F40u;
    SET_GPR_U32(ctx, 31, 0x2A9F48u);
    ctx->pc = 0x2A9F44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A9F40u;
    // 0x2a9f44: 0x304400ff  andi        $a0, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x29BA50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29BA50u, 0x2A9F40u, 0x2A9F48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A9F48u;
label_2a9f48:
    // 0x2a9f48: 0xc0a6e6c  jal         func_29B9B0
    ctx->pc = 0x2A9F48u;
    SET_GPR_U32(ctx, 31, 0x2A9F50u);
    ctx->pc = 0x2A9F4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A9F48u;
    // 0x2a9f4c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x29B9B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29B9B0u, 0x2A9F48u, 0x2A9F50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A9F50u;
label_2a9f50:
    // 0x2a9f50: 0x1000ff57  b           . + 4 + (-0xA9 << 2)
    ctx->pc = 0x2A9F50u;
    {
        const bool branch_taken_0x2a9f50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a9f50) {
            ctx->pc = 0x2A9CB0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2a9cb0;
        }
    }
    ctx->pc = 0x2A9F58u;
label_2a9f58:
    // 0x2a9f58: 0xc0a7860  jal         func_29E180
    ctx->pc = 0x2A9F58u;
    SET_GPR_U32(ctx, 31, 0x2A9F60u);
    ctx->pc = 0x2A9F5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A9F58u;
    // 0x2a9f5c: 0x304400ff  andi        $a0, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x29E180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29E180u, 0x2A9F58u, 0x2A9F60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A9F60u;
label_2a9f60:
    // 0x2a9f60: 0x1000ff57  b           . + 4 + (-0xA9 << 2)
    ctx->pc = 0x2A9F60u;
    {
        const bool branch_taken_0x2a9f60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a9f60) {
            ctx->pc = 0x2A9CC0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2a9cc0;
        }
    }
    ctx->pc = 0x2A9F68u;
label_2a9f68:
    // 0x2a9f68: 0x3c0341c8  lui         $v1, 0x41C8
    ctx->pc = 0x2a9f68u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16840 << 16));
    // 0x2a9f6c: 0x3c02467a  lui         $v0, 0x467A
    ctx->pc = 0x2a9f6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18042 << 16));
    // 0x2a9f70: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x2a9f70u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x2a9f74: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x2a9f74u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x2a9f78: 0xc068294  jal         func_1A0A50
    ctx->pc = 0x2A9F78u;
    SET_GPR_U32(ctx, 31, 0x2A9F80u);
    ctx->pc = 0x1A0A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0A50u, 0x2A9F78u, 0x2A9F80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A9F80u;
label_2a9f80:
    // 0x2a9f80: 0x1000ff54  b           . + 4 + (-0xAC << 2)
    ctx->pc = 0x2A9F80u;
    {
        const bool branch_taken_0x2a9f80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a9f80) {
            ctx->pc = 0x2A9CD4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2a9cd4;
        }
    }
    ctx->pc = 0x2A9F88u;
label_2a9f88:
    // 0x2a9f88: 0xc0a7840  jal         func_29E100
    ctx->pc = 0x2A9F88u;
    SET_GPR_U32(ctx, 31, 0x2A9F90u);
    ctx->pc = 0x2A9F8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A9F88u;
    // 0x2a9f8c: 0x24040100  addiu       $a0, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x29E100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29E100u, 0x2A9F88u, 0x2A9F90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A9F90u;
label_2a9f90:
    // 0x2a9f90: 0x1000ff55  b           . + 4 + (-0xAB << 2)
    ctx->pc = 0x2A9F90u;
    {
        const bool branch_taken_0x2a9f90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a9f90) {
            ctx->pc = 0x2A9CE8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2a9ce8;
        }
    }
    ctx->pc = 0x2A9F98u;
label_2a9f98:
    // 0x2a9f98: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2a9f98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2a9f9c: 0x3e00008  jr          $ra
    ctx->pc = 0x2A9F9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A9FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A9F9Cu;
        // 0x2a9fa0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A9F9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A9FA4u;
    // 0x2a9fa4: 0x0  nop
    ctx->pc = 0x2a9fa4u;
    // NOP
    // 0x2a9fa8: 0x0  nop
    ctx->pc = 0x2a9fa8u;
    // NOP
    // 0x2a9fac: 0x0  nop
    ctx->pc = 0x2a9facu;
    // NOP
    ctx->pc = 0x2a9fb0u;
}
