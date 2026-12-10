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

// Function: sub_001CA0F0
// Address: 0x1ca0f0 - 0x1ca450
void sub_001CA0F0_0x1ca0f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CA0F0_0x1ca0f0");
#endif

    switch (ctx->pc) {
        case 0x1ca12cu: goto label_1ca12c;
        case 0x1ca18cu: goto label_1ca18c;
        case 0x1ca1a8u: goto label_1ca1a8;
        case 0x1ca1d4u: goto label_1ca1d4;
        case 0x1ca270u: goto label_1ca270;
        case 0x1ca274u: goto label_1ca274;
        case 0x1ca3a4u: goto label_1ca3a4;
        case 0x1ca3acu: goto label_1ca3ac;
        case 0x1ca3bcu: goto label_1ca3bc;
        case 0x1ca3c4u: goto label_1ca3c4;
        case 0x1ca3d4u: goto label_1ca3d4;
        case 0x1ca428u: goto label_1ca428;
        default: break;
    }

    ctx->pc = 0x1ca0f0u;

    // 0x1ca0f0: 0x27bdfe50  addiu       $sp, $sp, -0x1B0
    ctx->pc = 0x1ca0f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966864));
    // 0x1ca0f4: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1ca0f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1ca0f8: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x1ca0f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x1ca0fc: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1ca0fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x1ca100: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1ca100u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1ca104: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1ca104u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1ca108: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1ca108u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1ca10c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1ca10cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1ca110: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1ca110u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1ca114: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1ca114u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1ca118: 0xdc63a5b8  ld          $v1, -0x5A48($v1)
    ctx->pc = 0x1ca118u;
    SET_GPR_U64(ctx, 3, FAST_READ64(0x50A5B8u));
    // 0x1ca11c: 0x106000c2  beqz        $v1, . + 4 + (0xC2 << 2)
    ctx->pc = 0x1CA11Cu;
    {
        const bool branch_taken_0x1ca11c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CA120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CA11Cu;
        // 0x1ca120: 0x80a82d  daddu       $s5, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ca11c) {
            ctx->pc = 0x1CA428u;
            goto label_1ca428;
        }
    }
    ctx->pc = 0x1CA124u;
    // 0x1ca124: 0xc072a98  jal         func_1CAA60
    ctx->pc = 0x1CA124u;
    SET_GPR_U32(ctx, 31, 0x1CA12Cu);
    ctx->pc = 0x1CAA60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CAA60u, 0x1CA124u, 0x1CA12Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CA12Cu;
label_1ca12c:
    // 0x1ca12c: 0xc6a10010  lwc1        $f1, 0x10($s5)
    ctx->pc = 0x1ca12cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1ca130: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x1ca130u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x1ca134: 0xc6a0000c  lwc1        $f0, 0xC($s5)
    ctx->pc = 0x1ca134u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ca138: 0x27b20190  addiu       $s2, $sp, 0x190
    ctx->pc = 0x1ca138u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 400));
    // 0x1ca13c: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x1ca13cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1ca140: 0x27b30130  addiu       $s3, $sp, 0x130
    ctx->pc = 0x1ca140u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    // 0x1ca144: 0x27b40080  addiu       $s4, $sp, 0x80
    ctx->pc = 0x1ca144u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x1ca148: 0x260802d  daddu       $s0, $s3, $zero
    ctx->pc = 0x1ca148u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ca14c: 0x240b02d  daddu       $s6, $s2, $zero
    ctx->pc = 0x1ca14cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ca150: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1ca150u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ca154: 0x46020843  div.s       $f1, $f1, $f2
    ctx->pc = 0x1ca154u;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[2]); }
    // 0x1ca158: 0xafa00080  sw          $zero, 0x80($sp)
    ctx->pc = 0x1ca158u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 0));
    // 0x1ca15c: 0xafa00084  sw          $zero, 0x84($sp)
    ctx->pc = 0x1ca15cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 132), GPR_U32(ctx, 0));
    // 0x1ca160: 0x46020083  div.s       $f2, $f0, $f2
    ctx->pc = 0x1ca160u;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[0], ctx->f[2]); }
    // 0x1ca164: 0x46000807  neg.s       $f0, $f1
    ctx->pc = 0x1ca164u;
    ctx->f[0] = FPU_NEG_S(ctx->f[1]);
    // 0x1ca168: 0xe7a100b4  swc1        $f1, 0xB4($sp)
    ctx->pc = 0x1ca168u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 180), bits); }
    // 0x1ca16c: 0xe7a100c4  swc1        $f1, 0xC4($sp)
    ctx->pc = 0x1ca16cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 196), bits); }
    // 0x1ca170: 0x46001047  neg.s       $f1, $f2
    ctx->pc = 0x1ca170u;
    ctx->f[1] = FPU_NEG_S(ctx->f[2]);
    // 0x1ca174: 0xe7a200a0  swc1        $f2, 0xA0($sp)
    ctx->pc = 0x1ca174u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
    // 0x1ca178: 0xe7a00094  swc1        $f0, 0x94($sp)
    ctx->pc = 0x1ca178u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 148), bits); }
    // 0x1ca17c: 0xe7a000a4  swc1        $f0, 0xA4($sp)
    ctx->pc = 0x1ca17cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 164), bits); }
    // 0x1ca180: 0xe7a200b0  swc1        $f2, 0xB0($sp)
    ctx->pc = 0x1ca180u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 176), bits); }
    // 0x1ca184: 0xe7a10090  swc1        $f1, 0x90($sp)
    ctx->pc = 0x1ca184u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
    // 0x1ca188: 0xe7a100c0  swc1        $f1, 0xC0($sp)
    ctx->pc = 0x1ca188u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 192), bits); }
label_1ca18c:
    // 0x1ca18c: 0xae800008  sw          $zero, 0x8($s4)
    ctx->pc = 0x1ca18cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 8), GPR_U32(ctx, 0));
    // 0x1ca190: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1ca190u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1ca194: 0xae82000c  sw          $v0, 0xC($s4)
    ctx->pc = 0x1ca194u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 12), GPR_U32(ctx, 2));
    // 0x1ca198: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1ca198u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ca19c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x1ca19cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ca1a0: 0xc04f0f0  jal         func_13C3C0
    ctx->pc = 0x1CA1A0u;
    SET_GPR_U32(ctx, 31, 0x1CA1A8u);
    ctx->pc = 0x1CA1A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CA1A0u;
    // 0x1ca1a4: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13C3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13C3C0u, 0x1CA1A0u, 0x1CA1A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CA1A8u;
label_1ca1a8:
    // 0x1ca1a8: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1ca1a8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1ca1ac: 0x26940010  addiu       $s4, $s4, 0x10
    ctx->pc = 0x1ca1acu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 16));
    // 0x1ca1b0: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x1ca1b0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x1ca1b4: 0x2a220005  slti        $v0, $s1, 0x5
    ctx->pc = 0x1ca1b4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x1ca1b8: 0x26730010  addiu       $s3, $s3, 0x10
    ctx->pc = 0x1ca1b8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
    // 0x1ca1bc: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x1CA1BCu;
    {
        const bool branch_taken_0x1ca1bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CA1C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CA1BCu;
        // 0x1ca1c0: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ca1bc) {
            ctx->pc = 0x1CA18Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ca18c;
        }
    }
    ctx->pc = 0x1CA1C4u;
    // 0x1ca1c4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1ca1c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ca1c8: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x1ca1c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ca1cc: 0xc072c20  jal         func_1CB080
    ctx->pc = 0x1CA1CCu;
    SET_GPR_U32(ctx, 31, 0x1CA1D4u);
    ctx->pc = 0x1CA1D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CA1CCu;
    // 0x1ca1d0: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CB080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CB080u, 0x1CA1CCu, 0x1CA1D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CA1D4u;
label_1ca1d4:
    // 0x1ca1d4: 0x10400094  beqz        $v0, . + 4 + (0x94 << 2)
    ctx->pc = 0x1CA1D4u;
    {
        const bool branch_taken_0x1ca1d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ca1d4) {
            ctx->pc = 0x1CA428u;
            goto label_1ca428;
        }
    }
    ctx->pc = 0x1CA1DCu;
    // 0x1ca1dc: 0x8ea30018  lw          $v1, 0x18($s5)
    ctx->pc = 0x1ca1dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 24)));
    // 0x1ca1e0: 0x30620002  andi        $v0, $v1, 0x2
    ctx->pc = 0x1ca1e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x1ca1e4: 0x14400071  bnez        $v0, . + 4 + (0x71 << 2)
    ctx->pc = 0x1CA1E4u;
    {
        const bool branch_taken_0x1ca1e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ca1e4) {
            ctx->pc = 0x1CA3ACu;
            goto label_1ca3ac;
        }
    }
    ctx->pc = 0x1CA1ECu;
    // 0x1ca1ec: 0x30620004  andi        $v0, $v1, 0x4
    ctx->pc = 0x1ca1ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x1ca1f0: 0x14400074  bnez        $v0, . + 4 + (0x74 << 2)
    ctx->pc = 0x1CA1F0u;
    {
        const bool branch_taken_0x1ca1f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ca1f0) {
            ctx->pc = 0x1CA3C4u;
            goto label_1ca3c4;
        }
    }
    ctx->pc = 0x1CA1F8u;
    // 0x1ca1f8: 0x8ea2001c  lw          $v0, 0x1C($s5)
    ctx->pc = 0x1ca1f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 28)));
    // 0x1ca1fc: 0x27a600d4  addiu       $a2, $sp, 0xD4
    ctx->pc = 0x1ca1fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 212));
    // 0x1ca200: 0x90450000  lbu         $a1, 0x0($v0)
    ctx->pc = 0x1ca200u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1ca204: 0x90440001  lbu         $a0, 0x1($v0)
    ctx->pc = 0x1ca204u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x1ca208: 0x90430002  lbu         $v1, 0x2($v0)
    ctx->pc = 0x1ca208u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1ca20c: 0x90420003  lbu         $v0, 0x3($v0)
    ctx->pc = 0x1ca20cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
    // 0x1ca210: 0xa3a500d0  sb          $a1, 0xD0($sp)
    ctx->pc = 0x1ca210u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 208), (uint8_t)GPR_U32(ctx, 5));
    // 0x1ca214: 0x93a500d0  lbu         $a1, 0xD0($sp)
    ctx->pc = 0x1ca214u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x1ca218: 0xa3a400d1  sb          $a0, 0xD1($sp)
    ctx->pc = 0x1ca218u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 209), (uint8_t)GPR_U32(ctx, 4));
    // 0x1ca21c: 0x93a400d1  lbu         $a0, 0xD1($sp)
    ctx->pc = 0x1ca21cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 209)));
    // 0x1ca220: 0xa3a300d2  sb          $v1, 0xD2($sp)
    ctx->pc = 0x1ca220u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 210), (uint8_t)GPR_U32(ctx, 3));
    // 0x1ca224: 0x93a300d2  lbu         $v1, 0xD2($sp)
    ctx->pc = 0x1ca224u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 210)));
    // 0x1ca228: 0xa3a200d3  sb          $v0, 0xD3($sp)
    ctx->pc = 0x1ca228u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 211), (uint8_t)GPR_U32(ctx, 2));
    // 0x1ca22c: 0x93a200d3  lbu         $v0, 0xD3($sp)
    ctx->pc = 0x1ca22cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 211)));
    // 0x1ca230: 0xa0c50000  sb          $a1, 0x0($a2)
    ctx->pc = 0x1ca230u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x1ca234: 0xa0c40001  sb          $a0, 0x1($a2)
    ctx->pc = 0x1ca234u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 1), (uint8_t)GPR_U32(ctx, 4));
    // 0x1ca238: 0xa0c50004  sb          $a1, 0x4($a2)
    ctx->pc = 0x1ca238u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 4), (uint8_t)GPR_U32(ctx, 5));
    // 0x1ca23c: 0xa0c30002  sb          $v1, 0x2($a2)
    ctx->pc = 0x1ca23cu;
    WRITE8(ADD32(GPR_U32(ctx, 6), 2), (uint8_t)GPR_U32(ctx, 3));
    // 0x1ca240: 0xa0c40005  sb          $a0, 0x5($a2)
    ctx->pc = 0x1ca240u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 5), (uint8_t)GPR_U32(ctx, 4));
    // 0x1ca244: 0xa0c20003  sb          $v0, 0x3($a2)
    ctx->pc = 0x1ca244u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 3), (uint8_t)GPR_U32(ctx, 2));
    // 0x1ca248: 0xa0c30006  sb          $v1, 0x6($a2)
    ctx->pc = 0x1ca248u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 6), (uint8_t)GPR_U32(ctx, 3));
    // 0x1ca24c: 0xa0c20007  sb          $v0, 0x7($a2)
    ctx->pc = 0x1ca24cu;
    WRITE8(ADD32(GPR_U32(ctx, 6), 7), (uint8_t)GPR_U32(ctx, 2));
    // 0x1ca250: 0xa0c50008  sb          $a1, 0x8($a2)
    ctx->pc = 0x1ca250u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 8), (uint8_t)GPR_U32(ctx, 5));
    // 0x1ca254: 0xa0c5000c  sb          $a1, 0xC($a2)
    ctx->pc = 0x1ca254u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 12), (uint8_t)GPR_U32(ctx, 5));
    // 0x1ca258: 0xa0c40009  sb          $a0, 0x9($a2)
    ctx->pc = 0x1ca258u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 9), (uint8_t)GPR_U32(ctx, 4));
    // 0x1ca25c: 0xa0c4000d  sb          $a0, 0xD($a2)
    ctx->pc = 0x1ca25cu;
    WRITE8(ADD32(GPR_U32(ctx, 6), 13), (uint8_t)GPR_U32(ctx, 4));
    // 0x1ca260: 0xa0c3000a  sb          $v1, 0xA($a2)
    ctx->pc = 0x1ca260u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 10), (uint8_t)GPR_U32(ctx, 3));
    // 0x1ca264: 0xa0c3000e  sb          $v1, 0xE($a2)
    ctx->pc = 0x1ca264u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 14), (uint8_t)GPR_U32(ctx, 3));
    // 0x1ca268: 0xa0c2000b  sb          $v0, 0xB($a2)
    ctx->pc = 0x1ca268u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 11), (uint8_t)GPR_U32(ctx, 2));
    // 0x1ca26c: 0xa0c2000f  sb          $v0, 0xF($a2)
    ctx->pc = 0x1ca26cu;
    WRITE8(ADD32(GPR_U32(ctx, 6), 15), (uint8_t)GPR_U32(ctx, 2));
label_1ca270:
    // 0x1ca270: 0x8ea70014  lw          $a3, 0x14($s5)
    ctx->pc = 0x1ca270u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 20)));
label_1ca274:
    // 0x1ca274: 0x27a300d4  addiu       $v1, $sp, 0xD4
    ctx->pc = 0x1ca274u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 212));
    // 0x1ca278: 0x27a20140  addiu       $v0, $sp, 0x140
    ctx->pc = 0x1ca278u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
    // 0x1ca27c: 0x90700000  lbu         $s0, 0x0($v1)
    ctx->pc = 0x1ca27cu;
    SET_GPR_ZE32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1ca280: 0xc7a10190  lwc1        $f1, 0x190($sp)
    ctx->pc = 0x1ca280u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 400)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1ca284: 0x906f0001  lbu         $t7, 0x1($v1)
    ctx->pc = 0x1ca284u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x1ca288: 0xc7a60194  lwc1        $f6, 0x194($sp)
    ctx->pc = 0x1ca288u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 404)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x1ca28c: 0x906e0002  lbu         $t6, 0x2($v1)
    ctx->pc = 0x1ca28cu;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x1ca290: 0x906d0003  lbu         $t5, 0x3($v1)
    ctx->pc = 0x1ca290u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 3)));
    // 0x1ca294: 0xc7a50198  lwc1        $f5, 0x198($sp)
    ctx->pc = 0x1ca294u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 408)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x1ca298: 0xc7a4019c  lwc1        $f4, 0x19C($sp)
    ctx->pc = 0x1ca298u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 412)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x1ca29c: 0x8c4b0000  lw          $t3, 0x0($v0)
    ctx->pc = 0x1ca29cu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1ca2a0: 0xc4e00000  lwc1        $f0, 0x0($a3)
    ctx->pc = 0x1ca2a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ca2a4: 0x8c4a0004  lw          $t2, 0x4($v0)
    ctx->pc = 0x1ca2a4u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1ca2a8: 0xc7a301a0  lwc1        $f3, 0x1A0($sp)
    ctx->pc = 0x1ca2a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 416)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1ca2ac: 0x27b100e4  addiu       $s1, $sp, 0xE4
    ctx->pc = 0x1ca2acu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 228));
    // 0x1ca2b0: 0x27ac0180  addiu       $t4, $sp, 0x180
    ctx->pc = 0x1ca2b0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 29), 384));
    // 0x1ca2b4: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x1ca2b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1ca2b8: 0x27a50130  addiu       $a1, $sp, 0x130
    ctx->pc = 0x1ca2b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    // 0x1ca2bc: 0x27a60190  addiu       $a2, $sp, 0x190
    ctx->pc = 0x1ca2bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 400));
    // 0x1ca2c0: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x1ca2c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x1ca2c4: 0x27a80110  addiu       $t0, $sp, 0x110
    ctx->pc = 0x1ca2c4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x1ca2c8: 0x27a900f0  addiu       $t1, $sp, 0xF0
    ctx->pc = 0x1ca2c8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x1ca2cc: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x1ca2ccu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1ca2d0: 0x27a700d0  addiu       $a3, $sp, 0xD0
    ctx->pc = 0x1ca2d0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1ca2d4: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x1ca2d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x1ca2d8: 0xe7a00110  swc1        $f0, 0x110($sp)
    ctx->pc = 0x1ca2d8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 272), bits); }
    // 0x1ca2dc: 0x8eb20014  lw          $s2, 0x14($s5)
    ctx->pc = 0x1ca2dcu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 20)));
    // 0x1ca2e0: 0xc6400004  lwc1        $f0, 0x4($s2)
    ctx->pc = 0x1ca2e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ca2e4: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x1ca2e4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1ca2e8: 0xe7a000f0  swc1        $f0, 0xF0($sp)
    ctx->pc = 0x1ca2e8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 240), bits); }
    // 0x1ca2ec: 0x8eb20014  lw          $s2, 0x14($s5)
    ctx->pc = 0x1ca2ecu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 20)));
    // 0x1ca2f0: 0xc6400008  lwc1        $f0, 0x8($s2)
    ctx->pc = 0x1ca2f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ca2f4: 0x46060002  mul.s       $f0, $f0, $f6
    ctx->pc = 0x1ca2f4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[6]);
    // 0x1ca2f8: 0xe7a00114  swc1        $f0, 0x114($sp)
    ctx->pc = 0x1ca2f8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 276), bits); }
    // 0x1ca2fc: 0x8eb20014  lw          $s2, 0x14($s5)
    ctx->pc = 0x1ca2fcu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 20)));
    // 0x1ca300: 0xc7a10114  lwc1        $f1, 0x114($sp)
    ctx->pc = 0x1ca300u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 276)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1ca304: 0xc640000c  lwc1        $f0, 0xC($s2)
    ctx->pc = 0x1ca304u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ca308: 0x46060002  mul.s       $f0, $f0, $f6
    ctx->pc = 0x1ca308u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[6]);
    // 0x1ca30c: 0xe7a000f4  swc1        $f0, 0xF4($sp)
    ctx->pc = 0x1ca30cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 244), bits); }
    // 0x1ca310: 0x8eb20014  lw          $s2, 0x14($s5)
    ctx->pc = 0x1ca310u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 20)));
    // 0x1ca314: 0xc7a000f4  lwc1        $f0, 0xF4($sp)
    ctx->pc = 0x1ca314u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 244)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ca318: 0xc6420010  lwc1        $f2, 0x10($s2)
    ctx->pc = 0x1ca318u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1ca31c: 0x46051082  mul.s       $f2, $f2, $f5
    ctx->pc = 0x1ca31cu;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[5]);
    // 0x1ca320: 0xe7a20118  swc1        $f2, 0x118($sp)
    ctx->pc = 0x1ca320u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 280), bits); }
    // 0x1ca324: 0x8eb20014  lw          $s2, 0x14($s5)
    ctx->pc = 0x1ca324u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 20)));
    // 0x1ca328: 0xc6420014  lwc1        $f2, 0x14($s2)
    ctx->pc = 0x1ca328u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1ca32c: 0x46051082  mul.s       $f2, $f2, $f5
    ctx->pc = 0x1ca32cu;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[5]);
    // 0x1ca330: 0xe7a200f8  swc1        $f2, 0xF8($sp)
    ctx->pc = 0x1ca330u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 248), bits); }
    // 0x1ca334: 0x8eb20014  lw          $s2, 0x14($s5)
    ctx->pc = 0x1ca334u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 20)));
    // 0x1ca338: 0xc6420018  lwc1        $f2, 0x18($s2)
    ctx->pc = 0x1ca338u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1ca33c: 0x46041082  mul.s       $f2, $f2, $f4
    ctx->pc = 0x1ca33cu;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[4]);
    // 0x1ca340: 0xe7a2011c  swc1        $f2, 0x11C($sp)
    ctx->pc = 0x1ca340u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 284), bits); }
    // 0x1ca344: 0x8eb20014  lw          $s2, 0x14($s5)
    ctx->pc = 0x1ca344u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 20)));
    // 0x1ca348: 0xc642001c  lwc1        $f2, 0x1C($s2)
    ctx->pc = 0x1ca348u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1ca34c: 0x46041082  mul.s       $f2, $f2, $f4
    ctx->pc = 0x1ca34cu;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[4]);
    // 0x1ca350: 0xe7a200fc  swc1        $f2, 0xFC($sp)
    ctx->pc = 0x1ca350u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 252), bits); }
    // 0x1ca354: 0x8eb20014  lw          $s2, 0x14($s5)
    ctx->pc = 0x1ca354u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 20)));
    // 0x1ca358: 0xc6420020  lwc1        $f2, 0x20($s2)
    ctx->pc = 0x1ca358u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1ca35c: 0x46031082  mul.s       $f2, $f2, $f3
    ctx->pc = 0x1ca35cu;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[3]);
    // 0x1ca360: 0xe7a20120  swc1        $f2, 0x120($sp)
    ctx->pc = 0x1ca360u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 288), bits); }
    // 0x1ca364: 0x8eb20014  lw          $s2, 0x14($s5)
    ctx->pc = 0x1ca364u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 20)));
    // 0x1ca368: 0xc6420024  lwc1        $f2, 0x24($s2)
    ctx->pc = 0x1ca368u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1ca36c: 0x46031082  mul.s       $f2, $f2, $f3
    ctx->pc = 0x1ca36cu;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[3]);
    // 0x1ca370: 0xa22f0001  sb          $t7, 0x1($s1)
    ctx->pc = 0x1ca370u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 1), (uint8_t)GPR_U32(ctx, 15));
    // 0x1ca374: 0xa22e0002  sb          $t6, 0x2($s1)
    ctx->pc = 0x1ca374u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 2), (uint8_t)GPR_U32(ctx, 14));
    // 0x1ca378: 0xa22d0003  sb          $t5, 0x3($s1)
    ctx->pc = 0x1ca378u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 3), (uint8_t)GPR_U32(ctx, 13));
    // 0x1ca37c: 0xad8b0000  sw          $t3, 0x0($t4)
    ctx->pc = 0x1ca37cu;
    WRITE32(ADD32(GPR_U32(ctx, 12), 0), GPR_U32(ctx, 11));
    // 0x1ca380: 0xad8a0004  sw          $t2, 0x4($t4)
    ctx->pc = 0x1ca380u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 4), GPR_U32(ctx, 10));
    // 0x1ca384: 0xe7a20100  swc1        $f2, 0x100($sp)
    ctx->pc = 0x1ca384u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 256), bits); }
    // 0x1ca388: 0xad830008  sw          $v1, 0x8($t4)
    ctx->pc = 0x1ca388u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 8), GPR_U32(ctx, 3));
    // 0x1ca38c: 0xad82000c  sw          $v0, 0xC($t4)
    ctx->pc = 0x1ca38cu;
    WRITE32(ADD32(GPR_U32(ctx, 12), 12), GPR_U32(ctx, 2));
    // 0x1ca390: 0xe7a601a4  swc1        $f6, 0x1A4($sp)
    ctx->pc = 0x1ca390u;
    { float f = ctx->f[6]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 420), bits); }
    // 0x1ca394: 0xe7a10124  swc1        $f1, 0x124($sp)
    ctx->pc = 0x1ca394u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 292), bits); }
    // 0x1ca398: 0xa2300000  sb          $s0, 0x0($s1)
    ctx->pc = 0x1ca398u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 16));
    // 0x1ca39c: 0xc0729b0  jal         func_1CA6C0
    ctx->pc = 0x1CA39Cu;
    SET_GPR_U32(ctx, 31, 0x1CA3A4u);
    ctx->pc = 0x1CA3A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CA39Cu;
    // 0x1ca3a0: 0xe7a00104  swc1        $f0, 0x104($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 260), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CA6C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CA6C0u, 0x1CA39Cu, 0x1CA3A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CA3A4u;
label_1ca3a4:
    // 0x1ca3a4: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x1CA3A4u;
    {
        const bool branch_taken_0x1ca3a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CA3A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CA3A4u;
        // 0x1ca3a8: 0xdfbf0070  ld          $ra, 0x70($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ca3a4) {
            ctx->pc = 0x1CA42Cu;
            goto label_1ca42c;
        }
    }
    ctx->pc = 0x1CA3ACu;
label_1ca3ac:
    // 0x1ca3ac: 0x8ea5001c  lw          $a1, 0x1C($s5)
    ctx->pc = 0x1ca3acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 28)));
    // 0x1ca3b0: 0x27a400d0  addiu       $a0, $sp, 0xD0
    ctx->pc = 0x1ca3b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1ca3b4: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x1CA3B4u;
    SET_GPR_U32(ctx, 31, 0x1CA3BCu);
    ctx->pc = 0x1CA3B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CA3B4u;
    // 0x1ca3b8: 0x24060014  addiu       $a2, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x1CA3B4u, 0x1CA3BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CA3BCu;
label_1ca3bc:
    // 0x1ca3bc: 0x1000ffad  b           . + 4 + (-0x53 << 2)
    ctx->pc = 0x1CA3BCu;
    {
        const bool branch_taken_0x1ca3bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CA3C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CA3BCu;
        // 0x1ca3c0: 0x8ea70014  lw          $a3, 0x14($s5) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ca3bc) {
            ctx->pc = 0x1CA274u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ca274;
        }
    }
    ctx->pc = 0x1CA3C4u;
label_1ca3c4:
    // 0x1ca3c4: 0x8ea5001c  lw          $a1, 0x1C($s5)
    ctx->pc = 0x1ca3c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 28)));
    // 0x1ca3c8: 0x27a400d0  addiu       $a0, $sp, 0xD0
    ctx->pc = 0x1ca3c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1ca3cc: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x1CA3CCu;
    SET_GPR_U32(ctx, 31, 0x1CA3D4u);
    ctx->pc = 0x1CA3D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CA3CCu;
    // 0x1ca3d0: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x1CA3CCu, 0x1CA3D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CA3D4u;
label_1ca3d4:
    // 0x1ca3d4: 0x27a400d4  addiu       $a0, $sp, 0xD4
    ctx->pc = 0x1ca3d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 212));
    // 0x1ca3d8: 0x27a800d8  addiu       $t0, $sp, 0xD8
    ctx->pc = 0x1ca3d8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 216));
    // 0x1ca3dc: 0x90870000  lbu         $a3, 0x0($a0)
    ctx->pc = 0x1ca3dcu;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1ca3e0: 0x27a300dc  addiu       $v1, $sp, 0xDC
    ctx->pc = 0x1ca3e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 220));
    // 0x1ca3e4: 0x90860001  lbu         $a2, 0x1($a0)
    ctx->pc = 0x1ca3e4u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x1ca3e8: 0x27a200e0  addiu       $v0, $sp, 0xE0
    ctx->pc = 0x1ca3e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x1ca3ec: 0x90850002  lbu         $a1, 0x2($a0)
    ctx->pc = 0x1ca3ecu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x1ca3f0: 0xa1070000  sb          $a3, 0x0($t0)
    ctx->pc = 0x1ca3f0u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 0), (uint8_t)GPR_U32(ctx, 7));
    // 0x1ca3f4: 0xa1060001  sb          $a2, 0x1($t0)
    ctx->pc = 0x1ca3f4u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 1), (uint8_t)GPR_U32(ctx, 6));
    // 0x1ca3f8: 0x90840003  lbu         $a0, 0x3($a0)
    ctx->pc = 0x1ca3f8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 3)));
    // 0x1ca3fc: 0xa1050002  sb          $a1, 0x2($t0)
    ctx->pc = 0x1ca3fcu;
    WRITE8(ADD32(GPR_U32(ctx, 8), 2), (uint8_t)GPR_U32(ctx, 5));
    // 0x1ca400: 0xa0670000  sb          $a3, 0x0($v1)
    ctx->pc = 0x1ca400u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 7));
    // 0x1ca404: 0xa0470000  sb          $a3, 0x0($v0)
    ctx->pc = 0x1ca404u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 7));
    // 0x1ca408: 0xa0660001  sb          $a2, 0x1($v1)
    ctx->pc = 0x1ca408u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1), (uint8_t)GPR_U32(ctx, 6));
    // 0x1ca40c: 0xa0460001  sb          $a2, 0x1($v0)
    ctx->pc = 0x1ca40cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1), (uint8_t)GPR_U32(ctx, 6));
    // 0x1ca410: 0xa1040003  sb          $a0, 0x3($t0)
    ctx->pc = 0x1ca410u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 3), (uint8_t)GPR_U32(ctx, 4));
    // 0x1ca414: 0xa0650002  sb          $a1, 0x2($v1)
    ctx->pc = 0x1ca414u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 2), (uint8_t)GPR_U32(ctx, 5));
    // 0x1ca418: 0xa0640003  sb          $a0, 0x3($v1)
    ctx->pc = 0x1ca418u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 3), (uint8_t)GPR_U32(ctx, 4));
    // 0x1ca41c: 0xa0450002  sb          $a1, 0x2($v0)
    ctx->pc = 0x1ca41cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 2), (uint8_t)GPR_U32(ctx, 5));
    // 0x1ca420: 0x1000ff93  b           . + 4 + (-0x6D << 2)
    ctx->pc = 0x1CA420u;
    {
        const bool branch_taken_0x1ca420 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CA424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CA420u;
        // 0x1ca424: 0xa0440003  sb          $a0, 0x3($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 3), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ca420) {
            ctx->pc = 0x1CA270u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ca270;
        }
    }
    ctx->pc = 0x1CA428u;
label_1ca428:
    // 0x1ca428: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x1ca428u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_1ca42c:
    // 0x1ca42c: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1ca42cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1ca430: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1ca430u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1ca434: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1ca434u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1ca438: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1ca438u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1ca43c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1ca43cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ca440: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1ca440u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ca444: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1ca444u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ca448: 0x3e00008  jr          $ra
    ctx->pc = 0x1CA448u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1CA44Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CA448u;
        // 0x1ca44c: 0x27bd01b0  addiu       $sp, $sp, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 432));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CA448u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CA450u;
}
