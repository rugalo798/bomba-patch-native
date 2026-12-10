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

// Function: sub_001F93F0
// Address: 0x1f93f0 - 0x1f95c0
void sub_001F93F0_0x1f93f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F93F0_0x1f93f0");
#endif

    switch (ctx->pc) {
        case 0x1f9428u: goto label_1f9428;
        case 0x1f9458u: goto label_1f9458;
        case 0x1f94a4u: goto label_1f94a4;
        case 0x1f94acu: goto label_1f94ac;
        case 0x1f94ccu: goto label_1f94cc;
        case 0x1f94e0u: goto label_1f94e0;
        case 0x1f94e8u: goto label_1f94e8;
        case 0x1f950cu: goto label_1f950c;
        case 0x1f9538u: goto label_1f9538;
        case 0x1f9568u: goto label_1f9568;
        case 0x1f9570u: goto label_1f9570;
        case 0x1f9580u: goto label_1f9580;
        case 0x1f9588u: goto label_1f9588;
        case 0x1f9590u: goto label_1f9590;
        default: break;
    }

    ctx->pc = 0x1f93f0u;

    // 0x1f93f0: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x1f93f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x1f93f4: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x1f93f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x1f93f8: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x1f93f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x1f93fc: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x1f93fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x1f9400: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1f9400u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x1f9404: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1f9404u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1f9408: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1f9408u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1f940c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1f940cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1f9410: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x1f9410u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9414: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1f9414u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1f9418: 0x27a400c0  addiu       $a0, $sp, 0xC0
    ctx->pc = 0x1f9418u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x1f941c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1f941cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1f9420: 0xc068250  jal         func_1A0940
    ctx->pc = 0x1F9420u;
    SET_GPR_U32(ctx, 31, 0x1F9428u);
    ctx->pc = 0x1F9424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F9420u;
    // 0x1f9424: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0940u, 0x1F9420u, 0x1F9428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F9428u;
label_1f9428:
    // 0x1f9428: 0x27b300c4  addiu       $s3, $sp, 0xC4
    ctx->pc = 0x1f9428u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 196));
    // 0x1f942c: 0x27b200c8  addiu       $s2, $sp, 0xC8
    ctx->pc = 0x1f942cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 200));
    // 0x1f9430: 0xc7a200c0  lwc1        $f2, 0xC0($sp)
    ctx->pc = 0x1f9430u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1f9434: 0x27be00a4  addiu       $fp, $sp, 0xA4
    ctx->pc = 0x1f9434u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 164));
    // 0x1f9438: 0xc6610000  lwc1        $f1, 0x0($s3)
    ctx->pc = 0x1f9438u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f943c: 0x27a200a8  addiu       $v0, $sp, 0xA8
    ctx->pc = 0x1f943cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 168));
    // 0x1f9440: 0xc6400000  lwc1        $f0, 0x0($s2)
    ctx->pc = 0x1f9440u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f9444: 0x27a400c0  addiu       $a0, $sp, 0xC0
    ctx->pc = 0x1f9444u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x1f9448: 0xe7a200a0  swc1        $f2, 0xA0($sp)
    ctx->pc = 0x1f9448u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
    // 0x1f944c: 0xe7c10000  swc1        $f1, 0x0($fp)
    ctx->pc = 0x1f944cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 30), 0), bits); }
    // 0x1f9450: 0xc06821c  jal         func_1A0870
    ctx->pc = 0x1F9450u;
    SET_GPR_U32(ctx, 31, 0x1F9458u);
    ctx->pc = 0x1F9454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F9450u;
    // 0x1f9454: 0xe4400000  swc1        $f0, 0x0($v0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0870u, 0x1F9450u, 0x1F9458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F9458u;
label_1f9458:
    // 0x1f9458: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1f9458u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1f945c: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x1f945cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x1f9460: 0x9051184c  lbu         $s1, 0x184C($v0)
    ctx->pc = 0x1f9460u;
    SET_GPR_ZE32(ctx, 17, (uint8_t)FAST_READ8(0x57184Cu));
    // 0x1f9464: 0xc7a200c0  lwc1        $f2, 0xC0($sp)
    ctx->pc = 0x1f9464u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1f9468: 0x90702143  lbu         $s0, 0x2143($v1)
    ctx->pc = 0x1f9468u;
    SET_GPR_ZE32(ctx, 16, (uint8_t)FAST_READ8(0x572143u));
    // 0x1f946c: 0xc6610000  lwc1        $f1, 0x0($s3)
    ctx->pc = 0x1f946cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f9470: 0xc6400000  lwc1        $f0, 0x0($s2)
    ctx->pc = 0x1f9470u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f9474: 0x8f848178  lw          $a0, -0x7E88($gp)
    ctx->pc = 0x1f9474u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x1f9478: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1f9478u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1f947c: 0x9456214a  lhu         $s6, 0x214A($v0)
    ctx->pc = 0x1f947cu;
    SET_GPR_ZE32(ctx, 22, (uint16_t)FAST_READ16(0x57214Au));
    // 0x1f9480: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x1f9480u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1f9484: 0x27a200b0  addiu       $v0, $sp, 0xB0
    ctx->pc = 0x1f9484u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x1f9488: 0xe4420000  swc1        $f2, 0x0($v0)
    ctx->pc = 0x1f9488u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x1f948c: 0x27a200b4  addiu       $v0, $sp, 0xB4
    ctx->pc = 0x1f948cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 180));
    // 0x1f9490: 0xe4410000  swc1        $f1, 0x0($v0)
    ctx->pc = 0x1f9490u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x1f9494: 0x27a200b8  addiu       $v0, $sp, 0xB8
    ctx->pc = 0x1f9494u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 184));
    // 0x1f9498: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x1f9498u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x1f949c: 0x12030034  beq         $s0, $v1, . + 4 + (0x34 << 2)
    ctx->pc = 0x1F949Cu;
    {
        const bool branch_taken_0x1f949c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        ctx->pc = 0x1F94A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F949Cu;
        // 0x1f94a0: 0x94950084  lhu         $s5, 0x84($a0) (Delay Slot)
        SET_GPR_ZE32(ctx, 21, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 132)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f949c) {
            ctx->pc = 0x1F9570u;
            goto label_1f9570;
        }
    }
    ctx->pc = 0x1F94A4u;
label_1f94a4:
    // 0x1f94a4: 0xc2620cc  jal         func_988330
    ctx->pc = 0x1F94A4u;
    SET_GPR_U32(ctx, 31, 0x1F94ACu);
    ctx->pc = 0x988330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x988330u, 0x1F94A4u, 0x1F94ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F94ACu;
label_1f94ac:
    // 0x1f94ac: 0x8f848178  lw          $a0, -0x7E88($gp)
    ctx->pc = 0x1f94acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x1f94b0: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x1f94b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x1f94b4: 0xa062184c  sb          $v0, 0x184C($v1)
    ctx->pc = 0x1f94b4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x57184Cu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x57184Cu, _value); } while (0);
    // 0x1f94b8: 0x93979cdc  lbu         $s7, -0x6324($gp)
    ctx->pc = 0x1f94b8u;
    SET_GPR_ZE32(ctx, 23, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294941916)));
    // 0x1f94bc: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1f94bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1f94c0: 0xa4800084  sh          $zero, 0x84($a0)
    ctx->pc = 0x1f94c0u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 132), (uint16_t)GPR_U32(ctx, 0));
    // 0x1f94c4: 0xc2620cc  jal         func_988330
    ctx->pc = 0x1F94C4u;
    SET_GPR_U32(ctx, 31, 0x1F94CCu);
    ctx->pc = 0x1F94C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F94C4u;
    // 0x1f94c8: 0xa0402142  sb          $zero, 0x2142($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 8514), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x988330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x988330u, 0x1F94C4u, 0x1F94CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F94CCu;
label_1f94cc:
    // 0x1f94cc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1f94ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1f94d0: 0x16e2002b  bne         $s7, $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x1F94D0u;
    {
        const bool branch_taken_0x1f94d0 = (GPR_U64(ctx, 23) != GPR_U64(ctx, 2));
        if (branch_taken_0x1f94d0) {
            ctx->pc = 0x1F9580u;
            goto label_1f9580;
        }
    }
    ctx->pc = 0x1F94D8u;
    // 0x1f94d8: 0x16800029  bnez        $s4, . + 4 + (0x29 << 2)
    ctx->pc = 0x1F94D8u;
    {
        const bool branch_taken_0x1f94d8 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f94d8) {
            ctx->pc = 0x1F9580u;
            goto label_1f9580;
        }
    }
    ctx->pc = 0x1F94E0u;
label_1f94e0:
    // 0x1f94e0: 0xc07d230  jal         func_1F48C0
    ctx->pc = 0x1F94E0u;
    SET_GPR_U32(ctx, 31, 0x1F94E8u);
    ctx->pc = 0x1F94E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F94E0u;
    // 0x1f94e4: 0x27a400a0  addiu       $a0, $sp, 0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F48C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F48C0u, 0x1F94E0u, 0x1F94E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F94E8u;
label_1f94e8:
    // 0x1f94e8: 0x27a200a8  addiu       $v0, $sp, 0xA8
    ctx->pc = 0x1f94e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 168));
    // 0x1f94ec: 0x27a400c0  addiu       $a0, $sp, 0xC0
    ctx->pc = 0x1f94ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x1f94f0: 0xc7c10000  lwc1        $f1, 0x0($fp)
    ctx->pc = 0x1f94f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 30), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f94f4: 0xc7a200a0  lwc1        $f2, 0xA0($sp)
    ctx->pc = 0x1f94f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1f94f8: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x1f94f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f94fc: 0xe6610000  swc1        $f1, 0x0($s3)
    ctx->pc = 0x1f94fcu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 0), bits); }
    // 0x1f9500: 0xe7a200c0  swc1        $f2, 0xC0($sp)
    ctx->pc = 0x1f9500u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 192), bits); }
    // 0x1f9504: 0xc068268  jal         func_1A09A0
    ctx->pc = 0x1F9504u;
    SET_GPR_U32(ctx, 31, 0x1F950Cu);
    ctx->pc = 0x1F9508u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F9504u;
    // 0x1f9508: 0xe6400000  swc1        $f0, 0x0($s2) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A09A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A09A0u, 0x1F9504u, 0x1F950Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F950Cu;
label_1f950c:
    // 0x1f950c: 0x27a200b0  addiu       $v0, $sp, 0xB0
    ctx->pc = 0x1f950cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x1f9510: 0x27a400c0  addiu       $a0, $sp, 0xC0
    ctx->pc = 0x1f9510u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x1f9514: 0xc4420000  lwc1        $f2, 0x0($v0)
    ctx->pc = 0x1f9514u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1f9518: 0x27a200b4  addiu       $v0, $sp, 0xB4
    ctx->pc = 0x1f9518u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 180));
    // 0x1f951c: 0xc4410000  lwc1        $f1, 0x0($v0)
    ctx->pc = 0x1f951cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f9520: 0xe7a200c0  swc1        $f2, 0xC0($sp)
    ctx->pc = 0x1f9520u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 192), bits); }
    // 0x1f9524: 0x27a200b8  addiu       $v0, $sp, 0xB8
    ctx->pc = 0x1f9524u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 184));
    // 0x1f9528: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x1f9528u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f952c: 0xe6610000  swc1        $f1, 0x0($s3)
    ctx->pc = 0x1f952cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 0), bits); }
    // 0x1f9530: 0xc068234  jal         func_1A08D0
    ctx->pc = 0x1F9530u;
    SET_GPR_U32(ctx, 31, 0x1F9538u);
    ctx->pc = 0x1F9534u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F9530u;
    // 0x1f9534: 0xe6400000  swc1        $f0, 0x0($s2) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A08D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A08D0u, 0x1F9530u, 0x1F9538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F9538u;
label_1f9538:
    // 0x1f9538: 0x8f848178  lw          $a0, -0x7E88($gp)
    ctx->pc = 0x1f9538u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x1f953c: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1f953cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1f9540: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1f9540u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1f9544: 0xa0432142  sb          $v1, 0x2142($v0)
    ctx->pc = 0x1f9544u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x572142u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x572142u, _value); } while (0);
    // 0x1f9548: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1f9548u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1f954c: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x1f954cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x1f9550: 0xa051184c  sb          $s1, 0x184C($v0)
    ctx->pc = 0x1f9550u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 17)); ps2TraceGuestWrite(rdram, 0x57184Cu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x57184Cu, _value); } while (0);
    // 0x1f9554: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1f9554u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1f9558: 0xa4950084  sh          $s5, 0x84($a0)
    ctx->pc = 0x1f9558u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 132), (uint16_t)GPR_U32(ctx, 21));
    // 0x1f955c: 0xa476214a  sh          $s6, 0x214A($v1)
    ctx->pc = 0x1f955cu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 22)); ps2TraceGuestWrite(rdram, 0x57214Au, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x57214Au, _value); } while (0);
    // 0x1f9560: 0xc2620cc  jal         func_988330
    ctx->pc = 0x1F9560u;
    SET_GPR_U32(ctx, 31, 0x1F9568u);
    ctx->pc = 0x1F9564u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F9560u;
    // 0x1f9564: 0xa0502143  sb          $s0, 0x2143($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 8515), (uint8_t)GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x988330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x988330u, 0x1F9560u, 0x1F9568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F9568u;
label_1f9568:
    // 0x1f9568: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1F9568u;
    {
        const bool branch_taken_0x1f9568 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F956Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9568u;
        // 0x1f956c: 0xa3829cdc  sb          $v0, -0x6324($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294941916), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f9568) {
            ctx->pc = 0x1F9590u;
            goto label_1f9590;
        }
    }
    ctx->pc = 0x1F9570u;
label_1f9570:
    // 0x1f9570: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x1f9570u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1f9574: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1f9574u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1f9578: 0x1000ffca  b           . + 4 + (-0x36 << 2)
    ctx->pc = 0x1F9578u;
    {
        const bool branch_taken_0x1f9578 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F957Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9578u;
        // 0x1f957c: 0xa0432143  sb          $v1, 0x2143($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 8515), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f9578) {
            ctx->pc = 0x1F94A4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f94a4;
        }
    }
    ctx->pc = 0x1F9580u;
label_1f9580:
    // 0x1f9580: 0xc07ce00  jal         func_1F3800
    ctx->pc = 0x1F9580u;
    SET_GPR_U32(ctx, 31, 0x1F9588u);
    ctx->pc = 0x1F3800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F3800u, 0x1F9580u, 0x1F9588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F9588u;
label_1f9588:
    // 0x1f9588: 0x1000ffd5  b           . + 4 + (-0x2B << 2)
    ctx->pc = 0x1F9588u;
    {
        const bool branch_taken_0x1f9588 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f9588) {
            ctx->pc = 0x1F94E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f94e0;
        }
    }
    ctx->pc = 0x1F9590u;
label_1f9590:
    // 0x1f9590: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x1f9590u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1f9594: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x1f9594u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1f9598: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x1f9598u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1f959c: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1f959cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1f95a0: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1f95a0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1f95a4: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1f95a4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1f95a8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1f95a8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1f95ac: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1f95acu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1f95b0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1f95b0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f95b4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1f95b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f95b8: 0x3e00008  jr          $ra
    ctx->pc = 0x1F95B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F95BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F95B8u;
        // 0x1f95bc: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F95B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F95C0u;
}
