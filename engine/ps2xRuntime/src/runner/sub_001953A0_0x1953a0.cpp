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

// Function: sub_001953A0
// Address: 0x1953a0 - 0x195dc0
void sub_001953A0_0x1953a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001953A0_0x1953a0");
#endif

    switch (ctx->pc) {
        case 0x195434u: goto label_195434;
        case 0x195474u: goto label_195474;
        case 0x19547cu: goto label_19547c;
        case 0x19548cu: goto label_19548c;
        case 0x195538u: goto label_195538;
        case 0x195570u: goto label_195570;
        case 0x19558cu: goto label_19558c;
        case 0x1955acu: goto label_1955ac;
        case 0x1955dcu: goto label_1955dc;
        case 0x1956d0u: goto label_1956d0;
        case 0x195848u: goto label_195848;
        case 0x19585cu: goto label_19585c;
        case 0x1958b4u: goto label_1958b4;
        case 0x1959a0u: goto label_1959a0;
        case 0x1959f8u: goto label_1959f8;
        case 0x195a34u: goto label_195a34;
        case 0x195a90u: goto label_195a90;
        case 0x195ac4u: goto label_195ac4;
        case 0x195af0u: goto label_195af0;
        case 0x195b24u: goto label_195b24;
        case 0x195c98u: goto label_195c98;
        case 0x195cacu: goto label_195cac;
        case 0x195cd8u: goto label_195cd8;
        default: break;
    }

    ctx->pc = 0x1953a0u;

    // 0x1953a0: 0x27bdfea0  addiu       $sp, $sp, -0x160
    ctx->pc = 0x1953a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966944));
    // 0x1953a4: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1953a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1953a8: 0xffbf00c0  sd          $ra, 0xC0($sp)
    ctx->pc = 0x1953a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 192), GPR_U64(ctx, 31));
    // 0x1953ac: 0x7fbe00b0  sq          $fp, 0xB0($sp)
    ctx->pc = 0x1953acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 30));
    // 0x1953b0: 0x7fb700a0  sq          $s7, 0xA0($sp)
    ctx->pc = 0x1953b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 23));
    // 0x1953b4: 0x7fb60090  sq          $s6, 0x90($sp)
    ctx->pc = 0x1953b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 22));
    // 0x1953b8: 0x7fb50080  sq          $s5, 0x80($sp)
    ctx->pc = 0x1953b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 21));
    // 0x1953bc: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x1953bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x1953c0: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x1953c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x1953c4: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x1953c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x1953c8: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x1953c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x1953cc: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x1953ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x1953d0: 0xe7bf002c  swc1        $f31, 0x2C($sp)
    ctx->pc = 0x1953d0u;
    { float f = ctx->f[31]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 44), bits); }
    // 0x1953d4: 0xe7be0028  swc1        $f30, 0x28($sp)
    ctx->pc = 0x1953d4u;
    { float f = ctx->f[30]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x1953d8: 0xe7bd0024  swc1        $f29, 0x24($sp)
    ctx->pc = 0x1953d8u;
    { float f = ctx->f[29]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x1953dc: 0xe7bc0020  swc1        $f28, 0x20($sp)
    ctx->pc = 0x1953dcu;
    { float f = ctx->f[28]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x1953e0: 0xe7bb001c  swc1        $f27, 0x1C($sp)
    ctx->pc = 0x1953e0u;
    { float f = ctx->f[27]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 28), bits); }
    // 0x1953e4: 0xe7ba0018  swc1        $f26, 0x18($sp)
    ctx->pc = 0x1953e4u;
    { float f = ctx->f[26]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x1953e8: 0xe7b90014  swc1        $f25, 0x14($sp)
    ctx->pc = 0x1953e8u;
    { float f = ctx->f[25]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x1953ec: 0xe7b80010  swc1        $f24, 0x10($sp)
    ctx->pc = 0x1953ecu;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x1953f0: 0xe7b7000c  swc1        $f23, 0xC($sp)
    ctx->pc = 0x1953f0u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    // 0x1953f4: 0xe7b60008  swc1        $f22, 0x8($sp)
    ctx->pc = 0x1953f4u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x1953f8: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x1953f8u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x1953fc: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x1953fcu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x195400: 0x8c63fd40  lw          $v1, -0x2C0($v1)
    ctx->pc = 0x195400u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFD40u));
    // 0x195404: 0x10600256  beqz        $v1, . + 4 + (0x256 << 2)
    ctx->pc = 0x195404u;
    {
        const bool branch_taken_0x195404 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x195404) {
            ctx->pc = 0x195D60u;
            goto label_195d60;
        }
    }
    ctx->pc = 0x19540Cu;
    // 0x19540c: 0x3c024120  lui         $v0, 0x4120
    ctx->pc = 0x19540cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16672 << 16));
    // 0x195410: 0x3c0340a0  lui         $v1, 0x40A0
    ctx->pc = 0x195410u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16544 << 16));
    // 0x195414: 0x4482f800  mtc1        $v0, $f31
    ctx->pc = 0x195414u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[31], &bits, sizeof(bits)); }
    // 0x195418: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x195418u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x19541c: 0x3c023dcc  lui         $v0, 0x3DCC
    ctx->pc = 0x19541cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15820 << 16));
    // 0x195420: 0xe7a000ec  swc1        $f0, 0xEC($sp)
    ctx->pc = 0x195420u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 236), bits); }
    // 0x195424: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x195424u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x195428: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x195428u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x19542c: 0xc070fc0  jal         func_1C3F00
    ctx->pc = 0x19542Cu;
    SET_GPR_U32(ctx, 31, 0x195434u);
    ctx->pc = 0x195430u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19542Cu;
    // 0x195430: 0xe7a000e8  swc1        $f0, 0xE8($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 232), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3F00u, 0x19542Cu, 0x195434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x195434u;
label_195434:
    // 0x195434: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x195434u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x195438: 0x1443000c  bne         $v0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x195438u;
    {
        const bool branch_taken_0x195438 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x195438) {
            ctx->pc = 0x19546Cu;
            goto label_19546c;
        }
    }
    ctx->pc = 0x195440u;
    // 0x195440: 0xc7a000ec  lwc1        $f0, 0xEC($sp)
    ctx->pc = 0x195440u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 236)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x195444: 0x3c023f99  lui         $v0, 0x3F99
    ctx->pc = 0x195444u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16281 << 16));
    // 0x195448: 0x3442999a  ori         $v0, $v0, 0x999A
    ctx->pc = 0x195448u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)39322);
    // 0x19544c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x19544cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x195450: 0x0  nop
    ctx->pc = 0x195450u;
    // NOP
    // 0x195454: 0x4601ffc2  mul.s       $f31, $f31, $f1
    ctx->pc = 0x195454u;
    ctx->f[31] = FPU_MUL_S(ctx->f[31], ctx->f[1]);
    // 0x195458: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x195458u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x19545c: 0xe7a000ec  swc1        $f0, 0xEC($sp)
    ctx->pc = 0x19545cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 236), bits); }
    // 0x195460: 0xc7a000e8  lwc1        $f0, 0xE8($sp)
    ctx->pc = 0x195460u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 232)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x195464: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x195464u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x195468: 0xe7a000e8  swc1        $f0, 0xE8($sp)
    ctx->pc = 0x195468u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 232), bits); }
label_19546c:
    // 0x19546c: 0xc049448  jal         func_125120
    ctx->pc = 0x19546Cu;
    SET_GPR_U32(ctx, 31, 0x195474u);
    ctx->pc = 0x125120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125120u, 0x19546Cu, 0x195474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x195474u;
label_195474:
    // 0x195474: 0xc049408  jal         func_125020
    ctx->pc = 0x195474u;
    SET_GPR_U32(ctx, 31, 0x19547Cu);
    ctx->pc = 0x195478u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x195474u;
    // 0x195478: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x125020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125020u, 0x195474u, 0x19547Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19547Cu;
label_19547c:
    // 0x19547c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x19547cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x195480: 0x27a40120  addiu       $a0, $sp, 0x120
    ctx->pc = 0x195480u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    // 0x195484: 0xc040eee  jal         func_103BB8
    ctx->pc = 0x195484u;
    SET_GPR_U32(ctx, 31, 0x19548Cu);
    ctx->pc = 0x195488u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x195484u;
    // 0x195488: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103BB8u, 0x195484u, 0x19548Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19548Cu;
label_19548c:
    // 0x19548c: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19548cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x195490: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x195490u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x195494: 0x8c65fd40  lw          $a1, -0x2C0($v1)
    ctx->pc = 0x195494u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x4FFD40u));
    // 0x195498: 0x4480a800  mtc1        $zero, $f21
    ctx->pc = 0x195498u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x19549c: 0x27be0114  addiu       $fp, $sp, 0x114
    ctx->pc = 0x19549cu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 276));
    // 0x1954a0: 0x3c033f19  lui         $v1, 0x3F19
    ctx->pc = 0x1954a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16153 << 16));
    // 0x1954a4: 0x24b50020  addiu       $s5, $a1, 0x20
    ctx->pc = 0x1954a4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
    // 0x1954a8: 0x3464999a  ori         $a0, $v1, 0x999A
    ctx->pc = 0x1954a8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)39322);
    // 0x1954ac: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x1954acu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1954b0: 0x3c03bdcc  lui         $v1, 0xBDCC
    ctx->pc = 0x1954b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)48588 << 16));
    // 0x1954b4: 0x3463cccd  ori         $v1, $v1, 0xCCCD
    ctx->pc = 0x1954b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)52429);
    // 0x1954b8: 0xe7a000e4  swc1        $f0, 0xE4($sp)
    ctx->pc = 0x1954b8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 228), bits); }
    // 0x1954bc: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1954bcu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1954c0: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x1954c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
    // 0x1954c4: 0x4483e800  mtc1        $v1, $f29
    ctx->pc = 0x1954c4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[29], &bits, sizeof(bits)); }
    // 0x1954c8: 0xe7a000e0  swc1        $f0, 0xE0($sp)
    ctx->pc = 0x1954c8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 224), bits); }
    // 0x1954cc: 0x3c0341f0  lui         $v1, 0x41F0
    ctx->pc = 0x1954ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16880 << 16));
    // 0x1954d0: 0x4483e000  mtc1        $v1, $f28
    ctx->pc = 0x1954d0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[28], &bits, sizeof(bits)); }
    // 0x1954d4: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1954d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1954d8: 0x4483d800  mtc1        $v1, $f27
    ctx->pc = 0x1954d8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[27], &bits, sizeof(bits)); }
    // 0x1954dc: 0x3c03437f  lui         $v1, 0x437F
    ctx->pc = 0x1954dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17279 << 16));
    // 0x1954e0: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1954e0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1954e4: 0x3c033f7d  lui         $v1, 0x3F7D
    ctx->pc = 0x1954e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16253 << 16));
    // 0x1954e8: 0x346470a4  ori         $a0, $v1, 0x70A4
    ctx->pc = 0x1954e8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)28836);
    // 0x1954ec: 0x4484d000  mtc1        $a0, $f26
    ctx->pc = 0x1954ecu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[26], &bits, sizeof(bits)); }
    // 0x1954f0: 0x3c03bf80  lui         $v1, 0xBF80
    ctx->pc = 0x1954f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49024 << 16));
    // 0x1954f4: 0x4483c800  mtc1        $v1, $f25
    ctx->pc = 0x1954f4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[25], &bits, sizeof(bits)); }
    // 0x1954f8: 0xe7a000dc  swc1        $f0, 0xDC($sp)
    ctx->pc = 0x1954f8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 220), bits); }
    // 0x1954fc: 0x3c043f00  lui         $a0, 0x3F00
    ctx->pc = 0x1954fcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16128 << 16));
    // 0x195500: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x195500u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x195504: 0x3c0342f0  lui         $v1, 0x42F0
    ctx->pc = 0x195504u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17136 << 16));
    // 0x195508: 0xe7a000d8  swc1        $f0, 0xD8($sp)
    ctx->pc = 0x195508u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 216), bits); }
    // 0x19550c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x19550cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x195510: 0x3c034130  lui         $v1, 0x4130
    ctx->pc = 0x195510u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16688 << 16));
    // 0x195514: 0x4483c000  mtc1        $v1, $f24
    ctx->pc = 0x195514u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[24], &bits, sizeof(bits)); }
    // 0x195518: 0xe7a000d4  swc1        $f0, 0xD4($sp)
    ctx->pc = 0x195518u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 212), bits); }
    // 0x19551c: 0x3c034270  lui         $v1, 0x4270
    ctx->pc = 0x19551cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17008 << 16));
    // 0x195520: 0x4483b800  mtc1        $v1, $f23
    ctx->pc = 0x195520u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[23], &bits, sizeof(bits)); }
    // 0x195524: 0x3c0340c9  lui         $v1, 0x40C9
    ctx->pc = 0x195524u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16585 << 16));
    // 0x195528: 0x34640fdb  ori         $a0, $v1, 0xFDB
    ctx->pc = 0x195528u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4059);
    // 0x19552c: 0x3c0341a0  lui         $v1, 0x41A0
    ctx->pc = 0x19552cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16800 << 16));
    // 0x195530: 0x4484b000  mtc1        $a0, $f22
    ctx->pc = 0x195530u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x195534: 0x4483a000  mtc1        $v1, $f20
    ctx->pc = 0x195534u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_195538:
    // 0x195538: 0x26a30004  addiu       $v1, $s5, 0x4
    ctx->pc = 0x195538u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), 4));
    // 0x19553c: 0x26b40040  addiu       $s4, $s5, 0x40
    ctx->pc = 0x19553cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 21), 64));
    // 0x195540: 0x7fa30100  sq          $v1, 0x100($sp)
    ctx->pc = 0x195540u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 3));
    // 0x195544: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x195544u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x195548: 0x8c63fd40  lw          $v1, -0x2C0($v1)
    ctx->pc = 0x195548u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFD40u));
    // 0x19554c: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x19554cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x195550: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x195550u;
    {
        const bool branch_taken_0x195550 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x195554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195550u;
        // 0x195554: 0x26b00020  addiu       $s0, $s5, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x195550) {
            ctx->pc = 0x195568u;
            goto label_195568;
        }
    }
    ctx->pc = 0x195558u;
    // 0x195558: 0x8ea30000  lw          $v1, 0x0($s5)
    ctx->pc = 0x195558u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x19555c: 0x146000ae  bnez        $v1, . + 4 + (0xAE << 2)
    ctx->pc = 0x19555Cu;
    {
        const bool branch_taken_0x19555c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x19555c) {
            ctx->pc = 0x195818u;
            goto label_195818;
        }
    }
    ctx->pc = 0x195564u;
    // 0x195564: 0x0  nop
    ctx->pc = 0x195564u;
    // NOP
label_195568:
    // 0x195568: 0xc05345c  jal         func_14D170
    ctx->pc = 0x195568u;
    SET_GPR_U32(ctx, 31, 0x195570u);
    ctx->pc = 0x19556Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x195568u;
    // 0x19556c: 0xc7ac00e4  lwc1        $f12, 0xE4($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 228)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D170u, 0x195568u, 0x195570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x195570u;
label_195570:
    // 0x195570: 0xc7a100e0  lwc1        $f1, 0xE0($sp)
    ctx->pc = 0x195570u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x195574: 0x27a40120  addiu       $a0, $sp, 0x120
    ctx->pc = 0x195574u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    // 0x195578: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x195578u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19557c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x19557cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x195580: 0x24070040  addiu       $a3, $zero, 0x40
    ctx->pc = 0x195580u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x195584: 0xc05fa54  jal         func_17E950
    ctx->pc = 0x195584u;
    SET_GPR_U32(ctx, 31, 0x19558Cu);
    ctx->pc = 0x195588u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x195584u;
    // 0x195588: 0x46000b01  sub.s       $f12, $f1, $f0 (Delay Slot)
    ctx->f[12] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E950u, 0x195584u, 0x19558Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19558Cu;
label_19558c:
    // 0x19558c: 0x104001f0  beqz        $v0, . + 4 + (0x1F0 << 2)
    ctx->pc = 0x19558Cu;
    {
        const bool branch_taken_0x19558c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x195590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19558Cu;
        // 0x195590: 0xaea20000  sw          $v0, 0x0($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19558c) {
            ctx->pc = 0x195D50u;
            goto label_195d50;
        }
    }
    ctx->pc = 0x195594u;
    // 0x195594: 0x7ba20100  lq          $v0, 0x100($sp)
    ctx->pc = 0x195594u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x195598: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x195598u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19559c: 0x2404003c  addiu       $a0, $zero, 0x3C
    ctx->pc = 0x19559cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x1955a0: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x1955a0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x1955a4: 0xc0534c8  jal         func_14D320
    ctx->pc = 0x1955A4u;
    SET_GPR_U32(ctx, 31, 0x1955ACu);
    ctx->pc = 0x1955A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1955A4u;
    // 0x1955a8: 0xaea00014  sw          $zero, 0x14($s5) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 21), 20), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D320u, 0x1955A4u, 0x1955ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1955ACu;
label_1955ac:
    // 0x1955ac: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1955acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1955b0: 0xaea20018  sw          $v0, 0x18($s5)
    ctx->pc = 0x1955b0u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 24), GPR_U32(ctx, 2));
    // 0x1955b4: 0xc7ac00ec  lwc1        $f12, 0xEC($sp)
    ctx->pc = 0x1955b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 236)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1955b8: 0xaea0001c  sw          $zero, 0x1C($s5)
    ctx->pc = 0x1955b8u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 28), GPR_U32(ctx, 0));
    // 0x1955bc: 0x27a20118  addiu       $v0, $sp, 0x118
    ctx->pc = 0x1955bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 280));
    // 0x1955c0: 0xc6020000  lwc1        $f2, 0x0($s0)
    ctx->pc = 0x1955c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1955c4: 0xc6010004  lwc1        $f1, 0x4($s0)
    ctx->pc = 0x1955c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1955c8: 0xc6000008  lwc1        $f0, 0x8($s0)
    ctx->pc = 0x1955c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1955cc: 0xe7a20110  swc1        $f2, 0x110($sp)
    ctx->pc = 0x1955ccu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 272), bits); }
    // 0x1955d0: 0xe7c10000  swc1        $f1, 0x0($fp)
    ctx->pc = 0x1955d0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 30), 0), bits); }
    // 0x1955d4: 0xc05345c  jal         func_14D170
    ctx->pc = 0x1955D4u;
    SET_GPR_U32(ctx, 31, 0x1955DCu);
    ctx->pc = 0x1955D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1955D4u;
    // 0x1955d8: 0xe4400000  swc1        $f0, 0x0($v0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D170u, 0x1955D4u, 0x1955DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1955DCu;
label_1955dc:
    // 0x1955dc: 0x4600f800  add.s       $f0, $f31, $f0
    ctx->pc = 0x1955dcu;
    ctx->f[0] = FPU_ADD_S(ctx->f[31], ctx->f[0]);
    // 0x1955e0: 0x27a50110  addiu       $a1, $sp, 0x110
    ctx->pc = 0x1955e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x1955e4: 0xd8a40000  lqc2        $vf4, 0x0($a1)
    ctx->pc = 0x1955e4u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1955e8: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x1955e8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x1955ec: 0x0  nop
    ctx->pc = 0x1955ecu;
    // NOP
    // 0x1955f0: 0x48a32800  qmtc2.ni    $v1, $vf5
    ctx->pc = 0x1955f0u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
    // 0x1955f4: 0x4be52198  vmulx.xyzw  $vf6, $vf4, $vf5x
    ctx->pc = 0x1955f4u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x1955f8: 0xf8a60000  sqc2        $vf6, 0x0($a1)
    ctx->pc = 0x1955f8u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x1955fc: 0x27a30118  addiu       $v1, $sp, 0x118
    ctx->pc = 0x1955fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 280));
    // 0x195600: 0x3c040038  lui         $a0, 0x38
    ctx->pc = 0x195600u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)56 << 16));
    // 0x195604: 0x24849eb0  addiu       $a0, $a0, -0x6150
    ctx->pc = 0x195604u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942384));
    // 0x195608: 0xc7a20110  lwc1        $f2, 0x110($sp)
    ctx->pc = 0x195608u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 272)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x19560c: 0xc7c10000  lwc1        $f1, 0x0($fp)
    ctx->pc = 0x19560cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 30), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x195610: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x195610u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x195614: 0xe6020000  swc1        $f2, 0x0($s0)
    ctx->pc = 0x195614u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x195618: 0xe6010004  swc1        $f1, 0x4($s0)
    ctx->pc = 0x195618u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x19561c: 0xe6000008  swc1        $f0, 0x8($s0)
    ctx->pc = 0x19561cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
    // 0x195620: 0xd8a40000  lqc2        $vf4, 0x0($a1)
    ctx->pc = 0x195620u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x195624: 0xd8850000  lqc2        $vf5, 0x0($a0)
    ctx->pc = 0x195624u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(FAST_READ128(0x379EB0u));
    // 0x195628: 0x4bc522fe  vopmula.xyz $ACC, $vf4, $vf5
    ctx->pc = 0x195628u;
    { __m128 fs_yzx = _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(3,0,2,1)); __m128 ft_zxy = _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(3,1,0,2)); __m128 res = PS2_VMUL(fs_yzx, ft_zxy); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(0, -1, -1, -1))); }
    // 0x19562c: 0x4bc429ae  vopmsub.xyz $vf6, $vf5, $vf4
    ctx->pc = 0x19562cu;
    { __m128 fs_yzx = _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(3,0,2,1)); __m128 ft_zxy = _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(3,1,0,2)); __m128 mul_res = PS2_VMUL(fs_yzx, ft_zxy); __m128 res = PS2_VSUB(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x195630: 0x4a2631ac  vsub.w      $vf6, $vf6, $vf6
    ctx->pc = 0x195630u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[6], ctx->vu0_vf[6]); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x195634: 0xfaa60030  sqc2        $vf6, 0x30($s5)
    ctx->pc = 0x195634u;
    WRITE128(ADD32(GPR_U32(ctx, 21), 48), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x195638: 0xdaa40030  lqc2        $vf4, 0x30($s5)
    ctx->pc = 0x195638u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 21), 48)));
    // 0x19563c: 0x4bc4216a  vmul.xyz    $vf5, $vf4, $vf4
    ctx->pc = 0x19563cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[4]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x195640: 0x4b052941  vaddy.x     $vf5, $vf5, $vf5y
    ctx->pc = 0x195640u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x195644: 0x4b052942  vaddz.x     $vf5, $vf5, $vf5z
    ctx->pc = 0x195644u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x195648: 0x4a6503be  vrsqrt      $Q, $vf0w, $vf5x
    ctx->pc = 0x195648u;
    { float ft = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_q = (ft > 0.0f) ? (1.0f / sqrtf(ft)) : 0.0f; }
    // 0x19564c: 0x4a20012c  vsub.w      $vf4, $vf0, $vf0
    ctx->pc = 0x19564cu;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[0], ctx->vu0_vf[0]); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[4] = PS2_VBLEND(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x195650: 0x4a0003bf  vwaitq
    ctx->pc = 0x195650u;
    // VWAITQ (Q already resolved in this runtime)
    // 0x195654: 0x4bc0211c  vmulq.xyz   $vf4, $vf4, $Q
    ctx->pc = 0x195654u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_set1_ps(ctx->vu0_q)); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x195658: 0xfaa40030  sqc2        $vf4, 0x30($s5)
    ctx->pc = 0x195658u;
    WRITE128(ADD32(GPR_U32(ctx, 21), 48), _mm_castps_si128(ctx->vu0_vf[4]));
    // 0x19565c: 0xdaa40030  lqc2        $vf4, 0x30($s5)
    ctx->pc = 0x19565cu;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 21), 48)));
    // 0x195660: 0x4403e800  mfc1        $v1, $f29
    ctx->pc = 0x195660u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[29], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x195664: 0x0  nop
    ctx->pc = 0x195664u;
    // NOP
    // 0x195668: 0x48a32800  qmtc2.ni    $v1, $vf5
    ctx->pc = 0x195668u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
    // 0x19566c: 0x4be52198  vmulx.xyzw  $vf6, $vf4, $vf5x
    ctx->pc = 0x19566cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x195670: 0xfaa60030  sqc2        $vf6, 0x30($s5)
    ctx->pc = 0x195670u;
    WRITE128(ADD32(GPR_U32(ctx, 21), 48), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x195674: 0xd8a40000  lqc2        $vf4, 0x0($a1)
    ctx->pc = 0x195674u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x195678: 0x4403e800  mfc1        $v1, $f29
    ctx->pc = 0x195678u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[29], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x19567c: 0x0  nop
    ctx->pc = 0x19567cu;
    // NOP
    // 0x195680: 0x48a32800  qmtc2.ni    $v1, $vf5
    ctx->pc = 0x195680u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
    // 0x195684: 0x4be52198  vmulx.xyzw  $vf6, $vf4, $vf5x
    ctx->pc = 0x195684u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x195688: 0xf8a60000  sqc2        $vf6, 0x0($a1)
    ctx->pc = 0x195688u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x19568c: 0x2403fff4  addiu       $v1, $zero, -0xC
    ctx->pc = 0x19568cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967284));
    // 0x195690: 0x2831821  addu        $v1, $s4, $v1
    ctx->pc = 0x195690u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
    // 0x195694: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x195694u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x195698: 0x2469000c  addiu       $t1, $v1, 0xC
    ctx->pc = 0x195698u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 3), 12));
    // 0x19569c: 0x2688000c  addiu       $t0, $s4, 0xC
    ctx->pc = 0x19569cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 20), 12));
    // 0x1956a0: 0x2403fff8  addiu       $v1, $zero, -0x8
    ctx->pc = 0x1956a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967288));
    // 0x1956a4: 0x2831821  addu        $v1, $s4, $v1
    ctx->pc = 0x1956a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
    // 0x1956a8: 0x2467000c  addiu       $a3, $v1, 0xC
    ctx->pc = 0x1956a8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 12));
    // 0x1956ac: 0x2403fffc  addiu       $v1, $zero, -0x4
    ctx->pc = 0x1956acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
    // 0x1956b0: 0x2831821  addu        $v1, $s4, $v1
    ctx->pc = 0x1956b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
    // 0x1956b4: 0x2466000c  addiu       $a2, $v1, 0xC
    ctx->pc = 0x1956b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 12));
    // 0x1956b8: 0x27a30118  addiu       $v1, $sp, 0x118
    ctx->pc = 0x1956b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 280));
    // 0x1956bc: 0x140202d  daddu       $a0, $t2, $zero
    ctx->pc = 0x1956bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1956c0: 0xc7a20110  lwc1        $f2, 0x110($sp)
    ctx->pc = 0x1956c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 272)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1956c4: 0xc7c10000  lwc1        $f1, 0x0($fp)
    ctx->pc = 0x1956c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 30), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1956c8: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x1956c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1956cc: 0x0  nop
    ctx->pc = 0x1956ccu;
    // NOP
label_1956d0:
    // 0x1956d0: 0x7ba30100  lq          $v1, 0x100($sp)
    ctx->pc = 0x1956d0u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x1956d4: 0x6a2821  addu        $a1, $v1, $t2
    ctx->pc = 0x1956d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 10)));
    // 0x1956d8: 0xa0a40000  sb          $a0, 0x0($a1)
    ctx->pc = 0x1956d8u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x1956dc: 0x254a0006  addiu       $t2, $t2, 0x6
    ctx->pc = 0x1956dcu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 6));
    // 0x1956e0: 0xc5230000  lwc1        $f3, 0x0($t1)
    ctx->pc = 0x1956e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 9), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1956e4: 0x2d43000d  sltiu       $v1, $t2, 0xD
    ctx->pc = 0x1956e4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 10) < (uint64_t)(int64_t)(int32_t)13) ? 1 : 0);
    // 0x1956e8: 0x460218c1  sub.s       $f3, $f3, $f2
    ctx->pc = 0x1956e8u;
    ctx->f[3] = FPU_SUB_S(ctx->f[3], ctx->f[2]);
    // 0x1956ec: 0x25290048  addiu       $t1, $t1, 0x48
    ctx->pc = 0x1956ecu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 72));
    // 0x1956f0: 0xe5030000  swc1        $f3, 0x0($t0)
    ctx->pc = 0x1956f0u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 0), bits); }
    // 0x1956f4: 0xc4e30000  lwc1        $f3, 0x0($a3)
    ctx->pc = 0x1956f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1956f8: 0x460118c1  sub.s       $f3, $f3, $f1
    ctx->pc = 0x1956f8u;
    ctx->f[3] = FPU_SUB_S(ctx->f[3], ctx->f[1]);
    // 0x1956fc: 0x24e70048  addiu       $a3, $a3, 0x48
    ctx->pc = 0x1956fcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 72));
    // 0x195700: 0xe5030004  swc1        $f3, 0x4($t0)
    ctx->pc = 0x195700u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 4), bits); }
    // 0x195704: 0xc4c30000  lwc1        $f3, 0x0($a2)
    ctx->pc = 0x195704u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x195708: 0x460018c1  sub.s       $f3, $f3, $f0
    ctx->pc = 0x195708u;
    ctx->f[3] = FPU_SUB_S(ctx->f[3], ctx->f[0]);
    // 0x19570c: 0x24c60048  addiu       $a2, $a2, 0x48
    ctx->pc = 0x19570cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 72));
    // 0x195710: 0xe5030008  swc1        $f3, 0x8($t0)
    ctx->pc = 0x195710u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 8), bits); }
    // 0x195714: 0xa0a40001  sb          $a0, 0x1($a1)
    ctx->pc = 0x195714u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 1), (uint8_t)GPR_U32(ctx, 4));
    // 0x195718: 0xc5030000  lwc1        $f3, 0x0($t0)
    ctx->pc = 0x195718u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x19571c: 0x460218c1  sub.s       $f3, $f3, $f2
    ctx->pc = 0x19571cu;
    ctx->f[3] = FPU_SUB_S(ctx->f[3], ctx->f[2]);
    // 0x195720: 0xe503000c  swc1        $f3, 0xC($t0)
    ctx->pc = 0x195720u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 12), bits); }
    // 0x195724: 0xc5030004  lwc1        $f3, 0x4($t0)
    ctx->pc = 0x195724u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x195728: 0x460118c1  sub.s       $f3, $f3, $f1
    ctx->pc = 0x195728u;
    ctx->f[3] = FPU_SUB_S(ctx->f[3], ctx->f[1]);
    // 0x19572c: 0xe5030010  swc1        $f3, 0x10($t0)
    ctx->pc = 0x19572cu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 16), bits); }
    // 0x195730: 0xc5030008  lwc1        $f3, 0x8($t0)
    ctx->pc = 0x195730u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x195734: 0x460018c1  sub.s       $f3, $f3, $f0
    ctx->pc = 0x195734u;
    ctx->f[3] = FPU_SUB_S(ctx->f[3], ctx->f[0]);
    // 0x195738: 0xe5030014  swc1        $f3, 0x14($t0)
    ctx->pc = 0x195738u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 20), bits); }
    // 0x19573c: 0xa0a40002  sb          $a0, 0x2($a1)
    ctx->pc = 0x19573cu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 2), (uint8_t)GPR_U32(ctx, 4));
    // 0x195740: 0xc503000c  lwc1        $f3, 0xC($t0)
    ctx->pc = 0x195740u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x195744: 0x460218c1  sub.s       $f3, $f3, $f2
    ctx->pc = 0x195744u;
    ctx->f[3] = FPU_SUB_S(ctx->f[3], ctx->f[2]);
    // 0x195748: 0xe5030018  swc1        $f3, 0x18($t0)
    ctx->pc = 0x195748u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 24), bits); }
    // 0x19574c: 0xc5030010  lwc1        $f3, 0x10($t0)
    ctx->pc = 0x19574cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x195750: 0x460118c1  sub.s       $f3, $f3, $f1
    ctx->pc = 0x195750u;
    ctx->f[3] = FPU_SUB_S(ctx->f[3], ctx->f[1]);
    // 0x195754: 0xe503001c  swc1        $f3, 0x1C($t0)
    ctx->pc = 0x195754u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 28), bits); }
    // 0x195758: 0xc5030014  lwc1        $f3, 0x14($t0)
    ctx->pc = 0x195758u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x19575c: 0x460018c1  sub.s       $f3, $f3, $f0
    ctx->pc = 0x19575cu;
    ctx->f[3] = FPU_SUB_S(ctx->f[3], ctx->f[0]);
    // 0x195760: 0xe5030020  swc1        $f3, 0x20($t0)
    ctx->pc = 0x195760u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 32), bits); }
    // 0x195764: 0xa0a40003  sb          $a0, 0x3($a1)
    ctx->pc = 0x195764u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 3), (uint8_t)GPR_U32(ctx, 4));
    // 0x195768: 0xc5030018  lwc1        $f3, 0x18($t0)
    ctx->pc = 0x195768u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x19576c: 0x460218c1  sub.s       $f3, $f3, $f2
    ctx->pc = 0x19576cu;
    ctx->f[3] = FPU_SUB_S(ctx->f[3], ctx->f[2]);
    // 0x195770: 0xe5030024  swc1        $f3, 0x24($t0)
    ctx->pc = 0x195770u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 36), bits); }
    // 0x195774: 0xc503001c  lwc1        $f3, 0x1C($t0)
    ctx->pc = 0x195774u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x195778: 0x460118c1  sub.s       $f3, $f3, $f1
    ctx->pc = 0x195778u;
    ctx->f[3] = FPU_SUB_S(ctx->f[3], ctx->f[1]);
    // 0x19577c: 0xe5030028  swc1        $f3, 0x28($t0)
    ctx->pc = 0x19577cu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 40), bits); }
    // 0x195780: 0xc5030020  lwc1        $f3, 0x20($t0)
    ctx->pc = 0x195780u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x195784: 0x460018c1  sub.s       $f3, $f3, $f0
    ctx->pc = 0x195784u;
    ctx->f[3] = FPU_SUB_S(ctx->f[3], ctx->f[0]);
    // 0x195788: 0xe503002c  swc1        $f3, 0x2C($t0)
    ctx->pc = 0x195788u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 44), bits); }
    // 0x19578c: 0xa0a40004  sb          $a0, 0x4($a1)
    ctx->pc = 0x19578cu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 4), (uint8_t)GPR_U32(ctx, 4));
    // 0x195790: 0xc5030024  lwc1        $f3, 0x24($t0)
    ctx->pc = 0x195790u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x195794: 0x460218c1  sub.s       $f3, $f3, $f2
    ctx->pc = 0x195794u;
    ctx->f[3] = FPU_SUB_S(ctx->f[3], ctx->f[2]);
    // 0x195798: 0xe5030030  swc1        $f3, 0x30($t0)
    ctx->pc = 0x195798u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 48), bits); }
    // 0x19579c: 0xc5030028  lwc1        $f3, 0x28($t0)
    ctx->pc = 0x19579cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1957a0: 0x460118c1  sub.s       $f3, $f3, $f1
    ctx->pc = 0x1957a0u;
    ctx->f[3] = FPU_SUB_S(ctx->f[3], ctx->f[1]);
    // 0x1957a4: 0xe5030034  swc1        $f3, 0x34($t0)
    ctx->pc = 0x1957a4u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 52), bits); }
    // 0x1957a8: 0xc503002c  lwc1        $f3, 0x2C($t0)
    ctx->pc = 0x1957a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1957ac: 0x460018c1  sub.s       $f3, $f3, $f0
    ctx->pc = 0x1957acu;
    ctx->f[3] = FPU_SUB_S(ctx->f[3], ctx->f[0]);
    // 0x1957b0: 0xe5030038  swc1        $f3, 0x38($t0)
    ctx->pc = 0x1957b0u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 56), bits); }
    // 0x1957b4: 0xa0a40005  sb          $a0, 0x5($a1)
    ctx->pc = 0x1957b4u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 5), (uint8_t)GPR_U32(ctx, 4));
    // 0x1957b8: 0xc5030030  lwc1        $f3, 0x30($t0)
    ctx->pc = 0x1957b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1957bc: 0x460218c1  sub.s       $f3, $f3, $f2
    ctx->pc = 0x1957bcu;
    ctx->f[3] = FPU_SUB_S(ctx->f[3], ctx->f[2]);
    // 0x1957c0: 0xe503003c  swc1        $f3, 0x3C($t0)
    ctx->pc = 0x1957c0u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 60), bits); }
    // 0x1957c4: 0xc5030034  lwc1        $f3, 0x34($t0)
    ctx->pc = 0x1957c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1957c8: 0x460118c1  sub.s       $f3, $f3, $f1
    ctx->pc = 0x1957c8u;
    ctx->f[3] = FPU_SUB_S(ctx->f[3], ctx->f[1]);
    // 0x1957cc: 0xe5030040  swc1        $f3, 0x40($t0)
    ctx->pc = 0x1957ccu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 64), bits); }
    // 0x1957d0: 0xc5030038  lwc1        $f3, 0x38($t0)
    ctx->pc = 0x1957d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1957d4: 0x460018c1  sub.s       $f3, $f3, $f0
    ctx->pc = 0x1957d4u;
    ctx->f[3] = FPU_SUB_S(ctx->f[3], ctx->f[0]);
    // 0x1957d8: 0xe5030044  swc1        $f3, 0x44($t0)
    ctx->pc = 0x1957d8u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 68), bits); }
    // 0x1957dc: 0x1460ffbc  bnez        $v1, . + 4 + (-0x44 << 2)
    ctx->pc = 0x1957DCu;
    {
        const bool branch_taken_0x1957dc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1957E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1957DCu;
        // 0x1957e0: 0x25080048  addiu       $t0, $t0, 0x48 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 72));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1957dc) {
            ctx->pc = 0x1956D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1956d0;
        }
    }
    ctx->pc = 0x1957E4u;
    // 0x1957e4: 0x3c040038  lui         $a0, 0x38
    ctx->pc = 0x1957e4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)56 << 16));
    // 0x1957e8: 0x3c030038  lui         $v1, 0x38
    ctx->pc = 0x1957e8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)56 << 16));
    // 0x1957ec: 0x90869ea0  lbu         $a2, -0x6160($a0)
    ctx->pc = 0x1957ecu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)FAST_READ8(0x379EA0u));
    // 0x1957f0: 0x90659ea1  lbu         $a1, -0x615F($v1)
    ctx->pc = 0x1957f0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x379EA1u));
    // 0x1957f4: 0x3c040038  lui         $a0, 0x38
    ctx->pc = 0x1957f4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)56 << 16));
    // 0x1957f8: 0xa2a6034c  sb          $a2, 0x34C($s5)
    ctx->pc = 0x1957f8u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 844), (uint8_t)GPR_U32(ctx, 6));
    // 0x1957fc: 0x3c030038  lui         $v1, 0x38
    ctx->pc = 0x1957fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)56 << 16));
    // 0x195800: 0x90849ea2  lbu         $a0, -0x615E($a0)
    ctx->pc = 0x195800u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x379EA2u));
    // 0x195804: 0x90639ea3  lbu         $v1, -0x615D($v1)
    ctx->pc = 0x195804u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x379EA3u));
    // 0x195808: 0xa2a5034d  sb          $a1, 0x34D($s5)
    ctx->pc = 0x195808u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 845), (uint8_t)GPR_U32(ctx, 5));
    // 0x19580c: 0xa2a4034e  sb          $a0, 0x34E($s5)
    ctx->pc = 0x19580cu;
    WRITE8(ADD32(GPR_U32(ctx, 21), 846), (uint8_t)GPR_U32(ctx, 4));
    // 0x195810: 0xa2a3034f  sb          $v1, 0x34F($s5)
    ctx->pc = 0x195810u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 847), (uint8_t)GPR_U32(ctx, 3));
    // 0x195814: 0x0  nop
    ctx->pc = 0x195814u;
    // NOP
label_195818:
    // 0x195818: 0x8ea30014  lw          $v1, 0x14($s5)
    ctx->pc = 0x195818u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 20)));
    // 0x19581c: 0x1060002e  beqz        $v1, . + 4 + (0x2E << 2)
    ctx->pc = 0x19581Cu;
    {
        const bool branch_taken_0x19581c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x19581c) {
            ctx->pc = 0x1958D8u;
            goto label_1958d8;
        }
    }
    ctx->pc = 0x195824u;
    // 0x195824: 0x8ea30014  lw          $v1, 0x14($s5)
    ctx->pc = 0x195824u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 20)));
    // 0x195828: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x195828u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x19582c: 0xaea30014  sw          $v1, 0x14($s5)
    ctx->pc = 0x19582cu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 20), GPR_U32(ctx, 3));
    // 0x195830: 0x8ea50014  lw          $a1, 0x14($s5)
    ctx->pc = 0x195830u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 20)));
    // 0x195834: 0x2ca3001e  sltiu       $v1, $a1, 0x1E
    ctx->pc = 0x195834u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)30) ? 1 : 0);
    // 0x195838: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x195838u;
    {
        const bool branch_taken_0x195838 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x195838) {
            ctx->pc = 0x195848u;
            goto label_195848;
        }
    }
    ctx->pc = 0x195840u;
    // 0x195840: 0x10000143  b           . + 4 + (0x143 << 2)
    ctx->pc = 0x195840u;
    {
        const bool branch_taken_0x195840 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x195844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195840u;
        // 0x195844: 0xaea00000  sw          $zero, 0x0($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x195840) {
            ctx->pc = 0x195D50u;
            goto label_195d50;
        }
    }
    ctx->pc = 0x195848u;
label_195848:
    // 0x195848: 0x4a20004  bltzl       $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x195848u;
    {
        const bool branch_taken_0x195848 = (GPR_S64(ctx, 5) < 0);
        if (branch_taken_0x195848) {
            ctx->pc = 0x19584Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x195848u;
            // 0x19584c: 0x52042  srl         $a0, $a1, 1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19585Cu;
            goto label_19585c;
        }
    }
    ctx->pc = 0x195850u;
    // 0x195850: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x195850u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x195854: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x195854u;
    {
        const bool branch_taken_0x195854 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x195858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195854u;
        // 0x195858: 0x46800020  cvt.s.w     $f0, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x195854) {
            ctx->pc = 0x195874u;
            goto label_195874;
        }
    }
    ctx->pc = 0x19585Cu;
label_19585c:
    // 0x19585c: 0x30a30001  andi        $v1, $a1, 0x1
    ctx->pc = 0x19585cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x195860: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x195860u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x195864: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x195864u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x195868: 0x0  nop
    ctx->pc = 0x195868u;
    // NOP
    // 0x19586c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x19586cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x195870: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x195870u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_195874:
    // 0x195874: 0x0  nop
    ctx->pc = 0x195874u;
    // NOP
    // 0x195878: 0x0  nop
    ctx->pc = 0x195878u;
    // NOP
    // 0x19587c: 0x461c0003  div.s       $f0, $f0, $f28
    ctx->pc = 0x19587cu;
    { if (ctx->f[28] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[28]); }
    // 0x195880: 0x3c034f00  lui         $v1, 0x4F00
    ctx->pc = 0x195880u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)20224 << 16));
    // 0x195884: 0x4600d841  sub.s       $f1, $f27, $f0
    ctx->pc = 0x195884u;
    ctx->f[1] = FPU_SUB_S(ctx->f[27], ctx->f[0]);
    // 0x195888: 0xc7a000dc  lwc1        $f0, 0xDC($sp)
    ctx->pc = 0x195888u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 220)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x19588c: 0x46010042  mul.s       $f1, $f0, $f1
    ctx->pc = 0x19588cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x195890: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x195890u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x195894: 0x0  nop
    ctx->pc = 0x195894u;
    // NOP
    // 0x195898: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x195898u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x19589c: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x19589Cu;
    {
        const bool branch_taken_0x19589c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x19589c) {
            ctx->pc = 0x1958A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19589Cu;
            // 0x1958a0: 0x46000801  sub.s       $f0, $f1, $f0 (Delay Slot)
            ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1958B4u;
            goto label_1958b4;
        }
    }
    ctx->pc = 0x1958A4u;
    // 0x1958a4: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1958a4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1958a8: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x1958a8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x1958ac: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1958ACu;
    {
        const bool branch_taken_0x1958ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1958B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1958ACu;
        // 0x1958b0: 0x308400ff  andi        $a0, $a0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1958ac) {
            ctx->pc = 0x1958CCu;
            goto label_1958cc;
        }
    }
    ctx->pc = 0x1958B4u;
label_1958b4:
    // 0x1958b4: 0x3c038000  lui         $v1, 0x8000
    ctx->pc = 0x1958b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
    // 0x1958b8: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1958b8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1958bc: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x1958bcu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x1958c0: 0x0  nop
    ctx->pc = 0x1958c0u;
    // NOP
    // 0x1958c4: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x1958c4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x1958c8: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x1958c8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_1958cc:
    // 0x1958cc: 0x10000120  b           . + 4 + (0x120 << 2)
    ctx->pc = 0x1958CCu;
    {
        const bool branch_taken_0x1958cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1958D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1958CCu;
        // 0x1958d0: 0xa2a4034f  sb          $a0, 0x34F($s5) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 21), 847), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1958cc) {
            ctx->pc = 0x195D50u;
            goto label_195d50;
        }
    }
    ctx->pc = 0x1958D4u;
    // 0x1958d4: 0x0  nop
    ctx->pc = 0x1958d4u;
    // NOP
label_1958d8:
    // 0x1958d8: 0x7ba20100  lq          $v0, 0x100($sp)
    ctx->pc = 0x1958d8u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x1958dc: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x1958dcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1958e0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1958e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1958e4: 0x14620028  bne         $v1, $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x1958E4u;
    {
        const bool branch_taken_0x1958e4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1958e4) {
            ctx->pc = 0x195988u;
            goto label_195988;
        }
    }
    ctx->pc = 0x1958ECu;
    // 0x1958ec: 0x8ea2001c  lw          $v0, 0x1C($s5)
    ctx->pc = 0x1958ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 28)));
    // 0x1958f0: 0x2c410078  sltiu       $at, $v0, 0x78
    ctx->pc = 0x1958f0u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)120) ? 1 : 0);
    // 0x1958f4: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x1958F4u;
    {
        const bool branch_taken_0x1958f4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1958f4) {
            ctx->pc = 0x195908u;
            goto label_195908;
        }
    }
    ctx->pc = 0x1958FCu;
    // 0x1958fc: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1958fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x195900: 0xaea2001c  sw          $v0, 0x1C($s5)
    ctx->pc = 0x195900u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 28), GPR_U32(ctx, 2));
    // 0x195904: 0x0  nop
    ctx->pc = 0x195904u;
    // NOP
label_195908:
    // 0x195908: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x195908u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x19590c: 0x461a0002  mul.s       $f0, $f0, $f26
    ctx->pc = 0x19590cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[26]);
    // 0x195910: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x195910u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x195914: 0xc6000004  lwc1        $f0, 0x4($s0)
    ctx->pc = 0x195914u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x195918: 0x461a0002  mul.s       $f0, $f0, $f26
    ctx->pc = 0x195918u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[26]);
    // 0x19591c: 0xe6000004  swc1        $f0, 0x4($s0)
    ctx->pc = 0x19591cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x195920: 0xc6000008  lwc1        $f0, 0x8($s0)
    ctx->pc = 0x195920u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x195924: 0x461a0002  mul.s       $f0, $f0, $f26
    ctx->pc = 0x195924u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[26]);
    // 0x195928: 0xe6000008  swc1        $f0, 0x8($s0)
    ctx->pc = 0x195928u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
    // 0x19592c: 0xc6010004  lwc1        $f1, 0x4($s0)
    ctx->pc = 0x19592cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x195930: 0xc7a000e8  lwc1        $f0, 0xE8($sp)
    ctx->pc = 0x195930u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 232)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x195934: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x195934u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x195938: 0xe6000004  swc1        $f0, 0x4($s0)
    ctx->pc = 0x195938u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x19593c: 0xc6810000  lwc1        $f1, 0x0($s4)
    ctx->pc = 0x19593cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x195940: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x195940u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x195944: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x195944u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x195948: 0xe6800000  swc1        $f0, 0x0($s4)
    ctx->pc = 0x195948u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 0), bits); }
    // 0x19594c: 0xc6010004  lwc1        $f1, 0x4($s0)
    ctx->pc = 0x19594cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x195950: 0xc6800004  lwc1        $f0, 0x4($s4)
    ctx->pc = 0x195950u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x195954: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x195954u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x195958: 0xe6800004  swc1        $f0, 0x4($s4)
    ctx->pc = 0x195958u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 4), bits); }
    // 0x19595c: 0xc6010008  lwc1        $f1, 0x8($s0)
    ctx->pc = 0x19595cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x195960: 0xc6800008  lwc1        $f0, 0x8($s4)
    ctx->pc = 0x195960u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x195964: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x195964u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x195968: 0xe6800008  swc1        $f0, 0x8($s4)
    ctx->pc = 0x195968u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 8), bits); }
    // 0x19596c: 0xc6800004  lwc1        $f0, 0x4($s4)
    ctx->pc = 0x19596cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x195970: 0x46190036  c.le.s      $f0, $f25
    ctx->pc = 0x195970u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[25])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x195974: 0x45010004  bc1t        . + 4 + (0x4 << 2)
    ctx->pc = 0x195974u;
    {
        const bool branch_taken_0x195974 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x195974) {
            ctx->pc = 0x195988u;
            goto label_195988;
        }
    }
    ctx->pc = 0x19597Cu;
    // 0x19597c: 0x7ba20100  lq          $v0, 0x100($sp)
    ctx->pc = 0x19597cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x195980: 0xe6990004  swc1        $f25, 0x4($s4)
    ctx->pc = 0x195980u;
    { float f = ctx->f[25]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 4), bits); }
    // 0x195984: 0xa0400000  sb          $zero, 0x0($v0)
    ctx->pc = 0x195984u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
label_195988:
    // 0x195988: 0x8ea2001c  lw          $v0, 0x1C($s5)
    ctx->pc = 0x195988u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 28)));
    // 0x19598c: 0x4420004  bltzl       $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x19598Cu;
    {
        const bool branch_taken_0x19598c = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x19598c) {
            ctx->pc = 0x195990u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19598Cu;
            // 0x195990: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1959A0u;
            goto label_1959a0;
        }
    }
    ctx->pc = 0x195994u;
    // 0x195994: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x195994u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x195998: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x195998u;
    {
        const bool branch_taken_0x195998 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19599Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195998u;
        // 0x19599c: 0x46800060  cvt.s.w     $f1, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x195998) {
            ctx->pc = 0x1959B8u;
            goto label_1959b8;
        }
    }
    ctx->pc = 0x1959A0u;
label_1959a0:
    // 0x1959a0: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1959a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1959a4: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x1959a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1959a8: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1959a8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1959ac: 0x0  nop
    ctx->pc = 0x1959acu;
    // NOP
    // 0x1959b0: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1959b0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1959b4: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x1959b4u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_1959b8:
    // 0x1959b8: 0xc7a000d8  lwc1        $f0, 0xD8($sp)
    ctx->pc = 0x1959b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 216)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1959bc: 0x2402fff4  addiu       $v0, $zero, -0xC
    ctx->pc = 0x1959bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967284));
    // 0x1959c0: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x1959c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x1959c4: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x1959c4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1959c8: 0x2456000c  addiu       $s6, $v0, 0xC
    ctx->pc = 0x1959c8u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 2), 12));
    // 0x1959cc: 0x2693000c  addiu       $s3, $s4, 0xC
    ctx->pc = 0x1959ccu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 20), 12));
    // 0x1959d0: 0x2402fff8  addiu       $v0, $zero, -0x8
    ctx->pc = 0x1959d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967288));
    // 0x1959d4: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x1959d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x1959d8: 0x2452000c  addiu       $s2, $v0, 0xC
    ctx->pc = 0x1959d8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 12));
    // 0x1959dc: 0x46010042  mul.s       $f1, $f0, $f1
    ctx->pc = 0x1959dcu;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1959e0: 0x2402fffc  addiu       $v0, $zero, -0x4
    ctx->pc = 0x1959e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
    // 0x1959e4: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x1959e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x1959e8: 0x2451000c  addiu       $s1, $v0, 0xC
    ctx->pc = 0x1959e8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 12));
    // 0x1959ec: 0xc7a000d4  lwc1        $f0, 0xD4($sp)
    ctx->pc = 0x1959ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 212)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1959f0: 0x46000f83  div.s       $f30, $f1, $f0
    ctx->pc = 0x1959f0u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[30] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1959f4: 0x0  nop
    ctx->pc = 0x1959f4u;
    // NOP
label_1959f8:
    // 0x1959f8: 0x7ba20100  lq          $v0, 0x100($sp)
    ctx->pc = 0x1959f8u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x1959fc: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1959fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x195a00: 0x7fa200f0  sq          $v0, 0xF0($sp)
    ctx->pc = 0x195a00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 2));
    // 0x195a04: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x195a04u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x195a08: 0x10400099  beqz        $v0, . + 4 + (0x99 << 2)
    ctx->pc = 0x195A08u;
    {
        const bool branch_taken_0x195a08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x195a08) {
            ctx->pc = 0x195C70u;
            goto label_195c70;
        }
    }
    ctx->pc = 0x195A10u;
    // 0x195a10: 0xc6600004  lwc1        $f0, 0x4($s3)
    ctx->pc = 0x195a10u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x195a14: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x195a14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x195a18: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x195a18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x195a1c: 0x461d0000  add.s       $f0, $f0, $f29
    ctx->pc = 0x195a1cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[29]);
    // 0x195a20: 0x4400004  bltz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x195A20u;
    {
        const bool branch_taken_0x195a20 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x195A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195A20u;
        // 0x195a24: 0xe6600004  swc1        $f0, 0x4($s3) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x195a20) {
            ctx->pc = 0x195A34u;
            goto label_195a34;
        }
    }
    ctx->pc = 0x195A28u;
    // 0x195a28: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x195a28u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x195a2c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x195A2Cu;
    {
        const bool branch_taken_0x195a2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x195A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195A2Cu;
        // 0x195a30: 0x46800020  cvt.s.w     $f0, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x195a2c) {
            ctx->pc = 0x195A50u;
            goto label_195a50;
        }
    }
    ctx->pc = 0x195A34u;
label_195a34:
    // 0x195a34: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x195a34u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x195a38: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x195a38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x195a3c: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x195a3cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x195a40: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x195a40u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x195a44: 0x0  nop
    ctx->pc = 0x195a44u;
    // NOP
    // 0x195a48: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x195a48u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x195a4c: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x195a4cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_195a50:
    // 0x195a50: 0x0  nop
    ctx->pc = 0x195a50u;
    // NOP
    // 0x195a54: 0x0  nop
    ctx->pc = 0x195a54u;
    // NOP
    // 0x195a58: 0x46180083  div.s       $f2, $f0, $f24
    ctx->pc = 0x195a58u;
    { if (ctx->f[24] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[0], ctx->f[24]); }
    // 0x195a5c: 0x3c024f00  lui         $v0, 0x4F00
    ctx->pc = 0x195a5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20224 << 16));
    // 0x195a60: 0x4602d841  sub.s       $f1, $f27, $f2
    ctx->pc = 0x195a60u;
    ctx->f[1] = FPU_SUB_S(ctx->f[27], ctx->f[2]);
    // 0x195a64: 0x4602e01a  mula.s      $f28, $f2
    ctx->pc = 0x195a64u;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[28], ctx->f[2]));
    // 0x195a68: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x195a68u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x195a6c: 0x0  nop
    ctx->pc = 0x195a6cu;
    // NOP
    // 0x195a70: 0x4601b85c  madd.s      $f1, $f23, $f1
    ctx->pc = 0x195a70u;
    ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[23], ctx->f[1]));
    // 0x195a74: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x195a74u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x195a78: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x195A78u;
    {
        const bool branch_taken_0x195a78 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x195a78) {
            ctx->pc = 0x195A7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x195A78u;
            // 0x195a7c: 0x46000801  sub.s       $f0, $f1, $f0 (Delay Slot)
            ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x195A90u;
            goto label_195a90;
        }
    }
    ctx->pc = 0x195A80u;
    // 0x195a80: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x195a80u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x195a84: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x195a84u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x195a88: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x195A88u;
    {
        const bool branch_taken_0x195a88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x195A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195A88u;
        // 0x195a8c: 0x8ea20018  lw          $v0, 0x18($s5) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x195a88) {
            ctx->pc = 0x195AA8u;
            goto label_195aa8;
        }
    }
    ctx->pc = 0x195A90u;
label_195a90:
    // 0x195a90: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x195a90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x195a94: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x195a94u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x195a98: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x195a98u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x195a9c: 0x0  nop
    ctx->pc = 0x195a9cu;
    // NOP
    // 0x195aa0: 0x822025  or          $a0, $a0, $v0
    ctx->pc = 0x195aa0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 2));
    // 0x195aa4: 0x8ea20018  lw          $v0, 0x18($s5)
    ctx->pc = 0x195aa4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 24)));
label_195aa8:
    // 0x195aa8: 0x44001b  divu        $zero, $v0, $a0
    ctx->pc = 0x195aa8u;
    { uint32_t divisor = GPR_U32(ctx, 4); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x195aac: 0x1010  mfhi        $v0
    ctx->pc = 0x195aacu;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x195ab0: 0x4420004  bltzl       $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x195AB0u;
    {
        const bool branch_taken_0x195ab0 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x195ab0) {
            ctx->pc = 0x195AB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x195AB0u;
            // 0x195ab4: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x195AC4u;
            goto label_195ac4;
        }
    }
    ctx->pc = 0x195AB8u;
    // 0x195ab8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x195ab8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x195abc: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x195ABCu;
    {
        const bool branch_taken_0x195abc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x195AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195ABCu;
        // 0x195ac0: 0x46800060  cvt.s.w     $f1, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x195abc) {
            ctx->pc = 0x195ADCu;
            goto label_195adc;
        }
    }
    ctx->pc = 0x195AC4u;
label_195ac4:
    // 0x195ac4: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x195ac4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x195ac8: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x195ac8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x195acc: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x195accu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x195ad0: 0x0  nop
    ctx->pc = 0x195ad0u;
    // NOP
    // 0x195ad4: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x195ad4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x195ad8: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x195ad8u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_195adc:
    // 0x195adc: 0x4820004  bltzl       $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x195ADCu;
    {
        const bool branch_taken_0x195adc = (GPR_S64(ctx, 4) < 0);
        if (branch_taken_0x195adc) {
            ctx->pc = 0x195AE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x195ADCu;
            // 0x195ae0: 0x41842  srl         $v1, $a0, 1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x195AF0u;
            goto label_195af0;
        }
    }
    ctx->pc = 0x195AE4u;
    // 0x195ae4: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x195ae4u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x195ae8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x195AE8u;
    {
        const bool branch_taken_0x195ae8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x195AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195AE8u;
        // 0x195aec: 0x46800020  cvt.s.w     $f0, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x195ae8) {
            ctx->pc = 0x195B08u;
            goto label_195b08;
        }
    }
    ctx->pc = 0x195AF0u;
label_195af0:
    // 0x195af0: 0x30820001  andi        $v0, $a0, 0x1
    ctx->pc = 0x195af0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x195af4: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x195af4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x195af8: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x195af8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x195afc: 0x0  nop
    ctx->pc = 0x195afcu;
    // NOP
    // 0x195b00: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x195b00u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x195b04: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x195b04u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_195b08:
    // 0x195b08: 0x0  nop
    ctx->pc = 0x195b08u;
    // NOP
    // 0x195b0c: 0x0  nop
    ctx->pc = 0x195b0cu;
    // NOP
    // 0x195b10: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x195b10u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x195b14: 0x0  nop
    ctx->pc = 0x195b14u;
    // NOP
    // 0x195b18: 0x46001000  add.s       $f0, $f2, $f0
    ctx->pc = 0x195b18u;
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x195b1c: 0xc047466  jal         func_11D198
    ctx->pc = 0x195B1Cu;
    SET_GPR_U32(ctx, 31, 0x195B24u);
    ctx->pc = 0x195B20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x195B1Cu;
    // 0x195b20: 0x4600b302  mul.s       $f12, $f22, $f0 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[22], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D198u, 0x195B1Cu, 0x195B24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x195B24u;
label_195b24:
    // 0x195b24: 0x4600f0c2  mul.s       $f3, $f30, $f0
    ctx->pc = 0x195b24u;
    ctx->f[3] = FPU_MUL_S(ctx->f[30], ctx->f[0]);
    // 0x195b28: 0x27a20118  addiu       $v0, $sp, 0x118
    ctx->pc = 0x195b28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 280));
    // 0x195b2c: 0x27a30110  addiu       $v1, $sp, 0x110
    ctx->pc = 0x195b2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x195b30: 0xc6610000  lwc1        $f1, 0x0($s3)
    ctx->pc = 0x195b30u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x195b34: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x195b34u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x195b38: 0xc6a20030  lwc1        $f2, 0x30($s5)
    ctx->pc = 0x195b38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x195b3c: 0x46010018  adda.s      $f0, $f1
    ctx->pc = 0x195b3cu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[0], ctx->f[1]));
    // 0x195b40: 0x4603105c  madd.s      $f1, $f2, $f3
    ctx->pc = 0x195b40u;
    ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[3]));
    // 0x195b44: 0xe6610000  swc1        $f1, 0x0($s3)
    ctx->pc = 0x195b44u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 0), bits); }
    // 0x195b48: 0xc6610004  lwc1        $f1, 0x4($s3)
    ctx->pc = 0x195b48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x195b4c: 0xc6a20034  lwc1        $f2, 0x34($s5)
    ctx->pc = 0x195b4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x195b50: 0x46010018  adda.s      $f0, $f1
    ctx->pc = 0x195b50u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[0], ctx->f[1]));
    // 0x195b54: 0x4603105c  madd.s      $f1, $f2, $f3
    ctx->pc = 0x195b54u;
    ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[3]));
    // 0x195b58: 0xe6610004  swc1        $f1, 0x4($s3)
    ctx->pc = 0x195b58u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 4), bits); }
    // 0x195b5c: 0xc6610008  lwc1        $f1, 0x8($s3)
    ctx->pc = 0x195b5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x195b60: 0xc6a20038  lwc1        $f2, 0x38($s5)
    ctx->pc = 0x195b60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x195b64: 0x46010018  adda.s      $f0, $f1
    ctx->pc = 0x195b64u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[0], ctx->f[1]));
    // 0x195b68: 0x4603105c  madd.s      $f1, $f2, $f3
    ctx->pc = 0x195b68u;
    ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[3]));
    // 0x195b6c: 0xe6610008  swc1        $f1, 0x8($s3)
    ctx->pc = 0x195b6cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 8), bits); }
    // 0x195b70: 0xc6650000  lwc1        $f5, 0x0($s3)
    ctx->pc = 0x195b70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x195b74: 0xc6c60000  lwc1        $f6, 0x0($s6)
    ctx->pc = 0x195b74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x195b78: 0xc6640004  lwc1        $f4, 0x4($s3)
    ctx->pc = 0x195b78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x195b7c: 0xc6430000  lwc1        $f3, 0x0($s2)
    ctx->pc = 0x195b7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x195b80: 0xc6620008  lwc1        $f2, 0x8($s3)
    ctx->pc = 0x195b80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x195b84: 0xc6210000  lwc1        $f1, 0x0($s1)
    ctx->pc = 0x195b84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x195b88: 0x46062941  sub.s       $f5, $f5, $f6
    ctx->pc = 0x195b88u;
    ctx->f[5] = FPU_SUB_S(ctx->f[5], ctx->f[6]);
    // 0x195b8c: 0x460320c1  sub.s       $f3, $f4, $f3
    ctx->pc = 0x195b8cu;
    ctx->f[3] = FPU_SUB_S(ctx->f[4], ctx->f[3]);
    // 0x195b90: 0x46011041  sub.s       $f1, $f2, $f1
    ctx->pc = 0x195b90u;
    ctx->f[1] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
    // 0x195b94: 0xe7a50110  swc1        $f5, 0x110($sp)
    ctx->pc = 0x195b94u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 272), bits); }
    // 0x195b98: 0xe7c30000  swc1        $f3, 0x0($fp)
    ctx->pc = 0x195b98u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 30), 0), bits); }
    // 0x195b9c: 0xe4410000  swc1        $f1, 0x0($v0)
    ctx->pc = 0x195b9cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x195ba0: 0xd8640000  lqc2        $vf4, 0x0($v1)
    ctx->pc = 0x195ba0u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x195ba4: 0xd8650000  lqc2        $vf5, 0x0($v1)
    ctx->pc = 0x195ba4u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x195ba8: 0x4bc5216a  vmul.xyz    $vf5, $vf4, $vf5
    ctx->pc = 0x195ba8u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x195bac: 0x4b052941  vaddy.x     $vf5, $vf5, $vf5y
    ctx->pc = 0x195bacu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x195bb0: 0x4b052942  vaddz.x     $vf5, $vf5, $vf5z
    ctx->pc = 0x195bb0u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x195bb4: 0x48222800  qmfc2.ni    $v0, $vf5
    ctx->pc = 0x195bb4u;
    SET_GPR_VEC(ctx, 2, _mm_castps_si128(ctx->vu0_vf[5]));
    // 0x195bb8: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x195bb8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x195bbc: 0x0  nop
    ctx->pc = 0x195bbcu;
    // NOP
    // 0x195bc0: 0x4601a832  c.eq.s      $f21, $f1
    ctx->pc = 0x195bc0u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[21], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x195bc4: 0x4501002a  bc1t        . + 4 + (0x2A << 2)
    ctx->pc = 0x195BC4u;
    {
        const bool branch_taken_0x195bc4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x195bc4) {
            ctx->pc = 0x195C70u;
            goto label_195c70;
        }
    }
    ctx->pc = 0x195BCCu;
    // 0x195bcc: 0x0  nop
    ctx->pc = 0x195bccu;
    // NOP
    // 0x195bd0: 0x0  nop
    ctx->pc = 0x195bd0u;
    // NOP
    // 0x195bd4: 0x46010144  c1          0x10144
    ctx->pc = 0x195bd4u;
    ctx->f[5] = FPU_SQRT_S(ctx->f[1]);
    // 0x195bd8: 0x0  nop
    ctx->pc = 0x195bd8u;
    // NOP
    // 0x195bdc: 0x0  nop
    ctx->pc = 0x195bdcu;
    // NOP
    // 0x195be0: 0x46142836  c.le.s      $f5, $f20
    ctx->pc = 0x195be0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[5], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x195be4: 0x45010016  bc1t        . + 4 + (0x16 << 2)
    ctx->pc = 0x195BE4u;
    {
        const bool branch_taken_0x195be4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x195be4) {
            ctx->pc = 0x195C40u;
            goto label_195c40;
        }
    }
    ctx->pc = 0x195BECu;
    // 0x195bec: 0xc7a30110  lwc1        $f3, 0x110($sp)
    ctx->pc = 0x195becu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 272)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x195bf0: 0x27a20118  addiu       $v0, $sp, 0x118
    ctx->pc = 0x195bf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 280));
    // 0x195bf4: 0xc7c20000  lwc1        $f2, 0x0($fp)
    ctx->pc = 0x195bf4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 30), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x195bf8: 0xc4410000  lwc1        $f1, 0x0($v0)
    ctx->pc = 0x195bf8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x195bfc: 0x46060018  adda.s      $f0, $f6
    ctx->pc = 0x195bfcu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[0], ctx->f[6]));
    // 0x195c00: 0x46051903  div.s       $f4, $f3, $f5
    ctx->pc = 0x195c00u;
    { if (ctx->f[5] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[4] = FPU_DIV_S(ctx->f[3], ctx->f[5]); }
    // 0x195c04: 0x460510c3  div.s       $f3, $f2, $f5
    ctx->pc = 0x195c04u;
    { if (ctx->f[5] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[3] = FPU_DIV_S(ctx->f[2], ctx->f[5]); }
    // 0x195c08: 0x46050883  div.s       $f2, $f1, $f5
    ctx->pc = 0x195c08u;
    { if (ctx->f[5] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[1], ctx->f[5]); }
    // 0x195c0c: 0x4604a05c  madd.s      $f1, $f20, $f4
    ctx->pc = 0x195c0cu;
    ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[20], ctx->f[4]));
    // 0x195c10: 0xe6610000  swc1        $f1, 0x0($s3)
    ctx->pc = 0x195c10u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 0), bits); }
    // 0x195c14: 0xc6410000  lwc1        $f1, 0x0($s2)
    ctx->pc = 0x195c14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x195c18: 0xe7a40110  swc1        $f4, 0x110($sp)
    ctx->pc = 0x195c18u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 272), bits); }
    // 0x195c1c: 0xe7c30000  swc1        $f3, 0x0($fp)
    ctx->pc = 0x195c1cu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 30), 0), bits); }
    // 0x195c20: 0xe4420000  swc1        $f2, 0x0($v0)
    ctx->pc = 0x195c20u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x195c24: 0x46010018  adda.s      $f0, $f1
    ctx->pc = 0x195c24u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[0], ctx->f[1]));
    // 0x195c28: 0x4603a05c  madd.s      $f1, $f20, $f3
    ctx->pc = 0x195c28u;
    ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[20], ctx->f[3]));
    // 0x195c2c: 0xe6610004  swc1        $f1, 0x4($s3)
    ctx->pc = 0x195c2cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 4), bits); }
    // 0x195c30: 0xc6210000  lwc1        $f1, 0x0($s1)
    ctx->pc = 0x195c30u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x195c34: 0x46010018  adda.s      $f0, $f1
    ctx->pc = 0x195c34u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[0], ctx->f[1]));
    // 0x195c38: 0x4602a01c  madd.s      $f0, $f20, $f2
    ctx->pc = 0x195c38u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[20], ctx->f[2]));
    // 0x195c3c: 0xe6600008  swc1        $f0, 0x8($s3)
    ctx->pc = 0x195c3cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 8), bits); }
label_195c40:
    // 0x195c40: 0xc6600004  lwc1        $f0, 0x4($s3)
    ctx->pc = 0x195c40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x195c44: 0x46190036  c.le.s      $f0, $f25
    ctx->pc = 0x195c44u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[25])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x195c48: 0x45010009  bc1t        . + 4 + (0x9 << 2)
    ctx->pc = 0x195C48u;
    {
        const bool branch_taken_0x195c48 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x195c48) {
            ctx->pc = 0x195C70u;
            goto label_195c70;
        }
    }
    ctx->pc = 0x195C50u;
    // 0x195c50: 0x7ba200f0  lq          $v0, 0xF0($sp)
    ctx->pc = 0x195c50u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x195c54: 0xe6790004  swc1        $f25, 0x4($s3)
    ctx->pc = 0x195c54u;
    { float f = ctx->f[25]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 4), bits); }
    // 0x195c58: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x195c58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x195c5c: 0x16030004  bne         $s0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x195C5Cu;
    {
        const bool branch_taken_0x195c5c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 3));
        ctx->pc = 0x195C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195C5Cu;
        // 0x195c60: 0xa0400000  sb          $zero, 0x0($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x195c5c) {
            ctx->pc = 0x195C70u;
            goto label_195c70;
        }
    }
    ctx->pc = 0x195C64u;
    // 0x195c64: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x195c64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x195c68: 0xaea20014  sw          $v0, 0x14($s5)
    ctx->pc = 0x195c68u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 20), GPR_U32(ctx, 2));
    // 0x195c6c: 0x0  nop
    ctx->pc = 0x195c6cu;
    // NOP
label_195c70:
    // 0x195c70: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x195c70u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x195c74: 0x2e02000d  sltiu       $v0, $s0, 0xD
    ctx->pc = 0x195c74u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)13) ? 1 : 0);
    // 0x195c78: 0x2673000c  addiu       $s3, $s3, 0xC
    ctx->pc = 0x195c78u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 12));
    // 0x195c7c: 0x26d6000c  addiu       $s6, $s6, 0xC
    ctx->pc = 0x195c7cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 12));
    // 0x195c80: 0x2652000c  addiu       $s2, $s2, 0xC
    ctx->pc = 0x195c80u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 12));
    // 0x195c84: 0x1440ff5c  bnez        $v0, . + 4 + (-0xA4 << 2)
    ctx->pc = 0x195C84u;
    {
        const bool branch_taken_0x195c84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x195C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195C84u;
        // 0x195c88: 0x2631000c  addiu       $s1, $s1, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x195c84) {
            ctx->pc = 0x1959F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1959f8;
        }
    }
    ctx->pc = 0x195C8Cu;
    // 0x195c8c: 0x27a40120  addiu       $a0, $sp, 0x120
    ctx->pc = 0x195c8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    // 0x195c90: 0xc05fb00  jal         func_17EC00
    ctx->pc = 0x195C90u;
    SET_GPR_U32(ctx, 31, 0x195C98u);
    ctx->pc = 0x195C94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x195C90u;
    // 0x195c94: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17EC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17EC00u, 0x195C90u, 0x195C98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x195C98u;
label_195c98:
    // 0x195c98: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x195C98u;
    {
        const bool branch_taken_0x195c98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x195c98) {
            ctx->pc = 0x195CC0u;
            goto label_195cc0;
        }
    }
    ctx->pc = 0x195CA0u;
    // 0x195ca0: 0x27a40120  addiu       $a0, $sp, 0x120
    ctx->pc = 0x195ca0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    // 0x195ca4: 0xc05fb00  jal         func_17EC00
    ctx->pc = 0x195CA4u;
    SET_GPR_U32(ctx, 31, 0x195CACu);
    ctx->pc = 0x195CA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x195CA4u;
    // 0x195ca8: 0x26850090  addiu       $a1, $s4, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17EC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17EC00u, 0x195CA4u, 0x195CACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x195CACu;
label_195cac:
    // 0x195cac: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x195CACu;
    {
        const bool branch_taken_0x195cac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x195cac) {
            ctx->pc = 0x195CC0u;
            goto label_195cc0;
        }
    }
    ctx->pc = 0x195CB4u;
    // 0x195cb4: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x195CB4u;
    {
        const bool branch_taken_0x195cb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x195CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195CB4u;
        // 0x195cb8: 0xaea00000  sw          $zero, 0x0($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x195cb4) {
            ctx->pc = 0x195D50u;
            goto label_195d50;
        }
    }
    ctx->pc = 0x195CBCu;
    // 0x195cbc: 0x0  nop
    ctx->pc = 0x195cbcu;
    // NOP
label_195cc0:
    // 0x195cc0: 0x8ea30018  lw          $v1, 0x18($s5)
    ctx->pc = 0x195cc0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 24)));
    // 0x195cc4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x195cc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x195cc8: 0x26a500dc  addiu       $a1, $s5, 0xDC
    ctx->pc = 0x195cc8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 220));
    // 0x195ccc: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x195cccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x195cd0: 0xaea30018  sw          $v1, 0x18($s5)
    ctx->pc = 0x195cd0u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 24), GPR_U32(ctx, 3));
    // 0x195cd4: 0x0  nop
    ctx->pc = 0x195cd4u;
    // NOP
label_195cd8:
    // 0x195cd8: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x195cd8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x195cdc: 0xc6810000  lwc1        $f1, 0x0($s4)
    ctx->pc = 0x195cdcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x195ce0: 0x2c83000d  sltiu       $v1, $a0, 0xD
    ctx->pc = 0x195ce0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)13) ? 1 : 0);
    // 0x195ce4: 0xc6a00030  lwc1        $f0, 0x30($s5)
    ctx->pc = 0x195ce4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x195ce8: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x195ce8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x195cec: 0xe4a00000  swc1        $f0, 0x0($a1)
    ctx->pc = 0x195cecu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
    // 0x195cf0: 0xc6810004  lwc1        $f1, 0x4($s4)
    ctx->pc = 0x195cf0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x195cf4: 0xc6a00034  lwc1        $f0, 0x34($s5)
    ctx->pc = 0x195cf4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x195cf8: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x195cf8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x195cfc: 0xe4a00004  swc1        $f0, 0x4($a1)
    ctx->pc = 0x195cfcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 4), bits); }
    // 0x195d00: 0xc6810008  lwc1        $f1, 0x8($s4)
    ctx->pc = 0x195d00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x195d04: 0xc6a00038  lwc1        $f0, 0x38($s5)
    ctx->pc = 0x195d04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x195d08: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x195d08u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x195d0c: 0xe4a00008  swc1        $f0, 0x8($a1)
    ctx->pc = 0x195d0cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 8), bits); }
    // 0x195d10: 0xc6a10030  lwc1        $f1, 0x30($s5)
    ctx->pc = 0x195d10u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x195d14: 0xc6800000  lwc1        $f0, 0x0($s4)
    ctx->pc = 0x195d14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x195d18: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x195d18u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x195d1c: 0xe4a00018  swc1        $f0, 0x18($a1)
    ctx->pc = 0x195d1cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 24), bits); }
    // 0x195d20: 0xc6a10034  lwc1        $f1, 0x34($s5)
    ctx->pc = 0x195d20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x195d24: 0xc6800004  lwc1        $f0, 0x4($s4)
    ctx->pc = 0x195d24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x195d28: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x195d28u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x195d2c: 0xe4a0001c  swc1        $f0, 0x1C($a1)
    ctx->pc = 0x195d2cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 28), bits); }
    // 0x195d30: 0xc6800008  lwc1        $f0, 0x8($s4)
    ctx->pc = 0x195d30u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x195d34: 0xc6a10038  lwc1        $f1, 0x38($s5)
    ctx->pc = 0x195d34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x195d38: 0x2694000c  addiu       $s4, $s4, 0xC
    ctx->pc = 0x195d38u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 12));
    // 0x195d3c: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x195d3cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x195d40: 0xe4a00020  swc1        $f0, 0x20($a1)
    ctx->pc = 0x195d40u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 32), bits); }
    // 0x195d44: 0x1460ffe4  bnez        $v1, . + 4 + (-0x1C << 2)
    ctx->pc = 0x195D44u;
    {
        const bool branch_taken_0x195d44 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x195D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195D44u;
        // 0x195d48: 0x24a50030  addiu       $a1, $a1, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x195d44) {
            ctx->pc = 0x195CD8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_195cd8;
        }
    }
    ctx->pc = 0x195D4Cu;
    // 0x195d4c: 0x0  nop
    ctx->pc = 0x195d4cu;
    // NOP
label_195d50:
    // 0x195d50: 0x26f70001  addiu       $s7, $s7, 0x1
    ctx->pc = 0x195d50u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
    // 0x195d54: 0x2ee30003  sltiu       $v1, $s7, 0x3
    ctx->pc = 0x195d54u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 23) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x195d58: 0x1460fdf7  bnez        $v1, . + 4 + (-0x209 << 2)
    ctx->pc = 0x195D58u;
    {
        const bool branch_taken_0x195d58 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x195D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195D58u;
        // 0x195d5c: 0x26b50350  addiu       $s5, $s5, 0x350 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 848));
        ctx->in_delay_slot = false;
        if (branch_taken_0x195d58) {
            ctx->pc = 0x195538u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_195538;
        }
    }
    ctx->pc = 0x195D60u;
label_195d60:
    // 0x195d60: 0xdfbf00c0  ld          $ra, 0xC0($sp)
    ctx->pc = 0x195d60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x195d64: 0xc7bf002c  lwc1        $f31, 0x2C($sp)
    ctx->pc = 0x195d64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[31] = f; }
    // 0x195d68: 0x7bbe00b0  lq          $fp, 0xB0($sp)
    ctx->pc = 0x195d68u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x195d6c: 0xc7be0028  lwc1        $f30, 0x28($sp)
    ctx->pc = 0x195d6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[30] = f; }
    // 0x195d70: 0x7bb700a0  lq          $s7, 0xA0($sp)
    ctx->pc = 0x195d70u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x195d74: 0xc7bd0024  lwc1        $f29, 0x24($sp)
    ctx->pc = 0x195d74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[29] = f; }
    // 0x195d78: 0x7bb60090  lq          $s6, 0x90($sp)
    ctx->pc = 0x195d78u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x195d7c: 0xc7bc0020  lwc1        $f28, 0x20($sp)
    ctx->pc = 0x195d7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[28] = f; }
    // 0x195d80: 0x7bb50080  lq          $s5, 0x80($sp)
    ctx->pc = 0x195d80u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x195d84: 0xc7bb001c  lwc1        $f27, 0x1C($sp)
    ctx->pc = 0x195d84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[27] = f; }
    // 0x195d88: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x195d88u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x195d8c: 0xc7ba0018  lwc1        $f26, 0x18($sp)
    ctx->pc = 0x195d8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[26] = f; }
    // 0x195d90: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x195d90u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x195d94: 0xc7b90014  lwc1        $f25, 0x14($sp)
    ctx->pc = 0x195d94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[25] = f; }
    // 0x195d98: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x195d98u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x195d9c: 0xc7b80010  lwc1        $f24, 0x10($sp)
    ctx->pc = 0x195d9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
    // 0x195da0: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x195da0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x195da4: 0xc7b7000c  lwc1        $f23, 0xC($sp)
    ctx->pc = 0x195da4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x195da8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x195da8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x195dac: 0xc7b60008  lwc1        $f22, 0x8($sp)
    ctx->pc = 0x195dacu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x195db0: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x195db0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x195db4: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x195db4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x195db8: 0x3e00008  jr          $ra
    ctx->pc = 0x195DB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x195DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195DB8u;
        // 0x195dbc: 0x27bd0160  addiu       $sp, $sp, 0x160 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x195DB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x195DC0u;
}
