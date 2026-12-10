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

// Function: sub_00351F80
// Address: 0x351f80 - 0x3520f0
void sub_00351F80_0x351f80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00351F80_0x351f80");
#endif

    switch (ctx->pc) {
        case 0x351ff8u: goto label_351ff8;
        case 0x351ffcu: goto label_351ffc;
        case 0x352040u: goto label_352040;
        case 0x352054u: goto label_352054;
        case 0x35205cu: goto label_35205c;
        case 0x352068u: goto label_352068;
        case 0x352070u: goto label_352070;
        case 0x352084u: goto label_352084;
        case 0x352098u: goto label_352098;
        case 0x3520a8u: goto label_3520a8;
        case 0x3520bcu: goto label_3520bc;
        case 0x3520ccu: goto label_3520cc;
        case 0x3520d4u: goto label_3520d4;
        default: break;
    }

    ctx->pc = 0x351f80u;

    // 0x351f80: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x351f80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x351f84: 0x3c030060  lui         $v1, 0x60
    ctx->pc = 0x351f84u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)96 << 16));
    // 0x351f88: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x351f88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x351f8c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x351f8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x351f90: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x351f90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x351f94: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x351f94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x351f98: 0x8c7096a4  lw          $s0, -0x695C($v1)
    ctx->pc = 0x351f98u;
    SET_GPR_S32(ctx, 16, (int32_t)FAST_READ32(0x5F96A4u));
    // 0x351f9c: 0x1200004d  beqz        $s0, . + 4 + (0x4D << 2)
    ctx->pc = 0x351F9Cu;
    {
        const bool branch_taken_0x351f9c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x351f9c) {
            ctx->pc = 0x3520D4u;
            goto label_3520d4;
        }
    }
    ctx->pc = 0x351FA4u;
    // 0x351fa4: 0x82030000  lb          $v1, 0x0($s0)
    ctx->pc = 0x351fa4u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x351fa8: 0x1060004a  beqz        $v1, . + 4 + (0x4A << 2)
    ctx->pc = 0x351FA8u;
    {
        const bool branch_taken_0x351fa8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x351fa8) {
            ctx->pc = 0x3520D4u;
            goto label_3520d4;
        }
    }
    ctx->pc = 0x351FB0u;
    // 0x351fb0: 0x8202000a  lb          $v0, 0xA($s0)
    ctx->pc = 0x351fb0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x351fb4: 0x14400029  bnez        $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x351FB4u;
    {
        const bool branch_taken_0x351fb4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x351fb4) {
            ctx->pc = 0x35205Cu;
            goto label_35205c;
        }
    }
    ctx->pc = 0x351FBCu;
    // 0x351fbc: 0xc60000e0  lwc1        $f0, 0xE0($s0)
    ctx->pc = 0x351fbcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x351fc0: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x351fc0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x351fc4: 0x0  nop
    ctx->pc = 0x351fc4u;
    // NOP
    // 0x351fc8: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x351fc8u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x351fcc: 0x45000028  bc1f        . + 4 + (0x28 << 2)
    ctx->pc = 0x351FCCu;
    {
        const bool branch_taken_0x351fcc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x351fcc) {
            ctx->pc = 0x352070u;
            goto label_352070;
        }
    }
    ctx->pc = 0x351FD4u;
    // 0x351fd4: 0xc60000e8  lwc1        $f0, 0xE8($s0)
    ctx->pc = 0x351fd4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 232)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x351fd8: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x351fd8u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x351fdc: 0x45000024  bc1f        . + 4 + (0x24 << 2)
    ctx->pc = 0x351FDCu;
    {
        const bool branch_taken_0x351fdc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x351fdc) {
            ctx->pc = 0x352070u;
            goto label_352070;
        }
    }
    ctx->pc = 0x351FE4u;
    // 0x351fe4: 0xc60c00e4  lwc1        $f12, 0xE4($s0)
    ctx->pc = 0x351fe4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 228)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x351fe8: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x351fe8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
    // 0x351fec: 0x26040050  addiu       $a0, $s0, 0x50
    ctx->pc = 0x351fecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 80));
    // 0x351ff0: 0xc041028  jal         func_1040A0
    ctx->pc = 0x351FF0u;
    SET_GPR_U32(ctx, 31, 0x351FF8u);
    ctx->pc = 0x351FF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x351FF0u;
    // 0x351ff4: 0x24a58250  addiu       $a1, $a1, -0x7DB0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1040A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1040A0u, 0x351FF0u, 0x351FF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x351FF8u;
label_351ff8:
    // 0x351ff8: 0xc60000d0  lwc1        $f0, 0xD0($s0)
    ctx->pc = 0x351ff8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 208)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_351ffc:
    // 0x351ffc: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x351ffcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x352000: 0xe6000080  swc1        $f0, 0x80($s0)
    ctx->pc = 0x352000u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 128), bits); }
    // 0x352004: 0xc60000d4  lwc1        $f0, 0xD4($s0)
    ctx->pc = 0x352004u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 212)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x352008: 0xe6000084  swc1        $f0, 0x84($s0)
    ctx->pc = 0x352008u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 132), bits); }
    // 0x35200c: 0xc60000d8  lwc1        $f0, 0xD8($s0)
    ctx->pc = 0x35200cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 216)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x352010: 0xe6000088  swc1        $f0, 0x88($s0)
    ctx->pc = 0x352010u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 136), bits); }
    // 0x352014: 0xae03008c  sw          $v1, 0x8C($s0)
    ctx->pc = 0x352014u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 140), GPR_U32(ctx, 3));
    // 0x352018: 0x8e12002c  lw          $s2, 0x2C($s0)
    ctx->pc = 0x352018u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x35201c: 0x1240002d  beqz        $s2, . + 4 + (0x2D << 2)
    ctx->pc = 0x35201Cu;
    {
        const bool branch_taken_0x35201c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x35201c) {
            ctx->pc = 0x3520D4u;
            goto label_3520d4;
        }
    }
    ctx->pc = 0x352024u;
    // 0x352024: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x352024u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x352028: 0x1060002a  beqz        $v1, . + 4 + (0x2A << 2)
    ctx->pc = 0x352028u;
    {
        const bool branch_taken_0x352028 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x352028) {
            ctx->pc = 0x3520D4u;
            goto label_3520d4;
        }
    }
    ctx->pc = 0x352030u;
    // 0x352030: 0x8e110024  lw          $s1, 0x24($s0)
    ctx->pc = 0x352030u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x352034: 0xae110028  sw          $s1, 0x28($s0)
    ctx->pc = 0x352034u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 17));
    // 0x352038: 0xc04b670  jal         func_12D9C0
    ctx->pc = 0x352038u;
    SET_GPR_U32(ctx, 31, 0x352040u);
    ctx->pc = 0x35203Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x352038u;
    // 0x35203c: 0x8e240004  lw          $a0, 0x4($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12D9C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12D9C0u, 0x352038u, 0x352040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x352040u;
label_352040:
    // 0x352040: 0x8e0700f0  lw          $a3, 0xF0($s0)
    ctx->pc = 0x352040u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 240)));
    // 0x352044: 0x8e450004  lw          $a1, 0x4($s2)
    ctx->pc = 0x352044u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x352048: 0x8e460000  lw          $a2, 0x0($s2)
    ctx->pc = 0x352048u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x35204c: 0xc05ddbc  jal         func_1776F0
    ctx->pc = 0x35204Cu;
    SET_GPR_U32(ctx, 31, 0x352054u);
    ctx->pc = 0x352050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35204Cu;
    // 0x352050: 0x8e240004  lw          $a0, 0x4($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1776F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1776F0u, 0x35204Cu, 0x352054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x352054u;
label_352054:
    // 0x352054: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x352054u;
    {
        const bool branch_taken_0x352054 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x352058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352054u;
        // 0x352058: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x352054) {
            ctx->pc = 0x3520D8u;
            goto label_3520d8;
        }
    }
    ctx->pc = 0x35205Cu;
label_35205c:
    // 0x35205c: 0x26040050  addiu       $a0, $s0, 0x50
    ctx->pc = 0x35205cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 80));
    // 0x352060: 0xc049cd0  jal         func_127340
    ctx->pc = 0x352060u;
    SET_GPR_U32(ctx, 31, 0x352068u);
    ctx->pc = 0x352064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x352060u;
    // 0x352064: 0x26050040  addiu       $a1, $s0, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x127340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x127340u, 0x352060u, 0x352068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x352068u;
label_352068:
    // 0x352068: 0x1000ffe4  b           . + 4 + (-0x1C << 2)
    ctx->pc = 0x352068u;
    {
        const bool branch_taken_0x352068 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x35206Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352068u;
        // 0x35206c: 0xc60000d0  lwc1        $f0, 0xD0($s0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 208)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x352068) {
            ctx->pc = 0x351FFCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_351ffc;
        }
    }
    ctx->pc = 0x352070u;
label_352070:
    // 0x352070: 0xc60c00e4  lwc1        $f12, 0xE4($s0)
    ctx->pc = 0x352070u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 228)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x352074: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x352074u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
    // 0x352078: 0x26040050  addiu       $a0, $s0, 0x50
    ctx->pc = 0x352078u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 80));
    // 0x35207c: 0xc041028  jal         func_1040A0
    ctx->pc = 0x35207Cu;
    SET_GPR_U32(ctx, 31, 0x352084u);
    ctx->pc = 0x352080u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35207Cu;
    // 0x352080: 0x24a58250  addiu       $a1, $a1, -0x7DB0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1040A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1040A0u, 0x35207Cu, 0x352084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x352084u;
label_352084:
    // 0x352084: 0xc60c00e0  lwc1        $f12, 0xE0($s0)
    ctx->pc = 0x352084u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x352088: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x352088u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
    // 0x35208c: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x35208cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x352090: 0xc040ffe  jal         func_103FF8
    ctx->pc = 0x352090u;
    SET_GPR_U32(ctx, 31, 0x352098u);
    ctx->pc = 0x352094u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x352090u;
    // 0x352094: 0x24a58250  addiu       $a1, $a1, -0x7DB0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103FF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103FF8u, 0x352090u, 0x352098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x352098u;
label_352098:
    // 0x352098: 0x26040050  addiu       $a0, $s0, 0x50
    ctx->pc = 0x352098u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 80));
    // 0x35209c: 0x27a60040  addiu       $a2, $sp, 0x40
    ctx->pc = 0x35209cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x3520a0: 0xc040eee  jal         func_103BB8
    ctx->pc = 0x3520A0u;
    SET_GPR_U32(ctx, 31, 0x3520A8u);
    ctx->pc = 0x3520A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3520A0u;
    // 0x3520a4: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103BB8u, 0x3520A0u, 0x3520A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3520A8u;
label_3520a8:
    // 0x3520a8: 0xc60c00e8  lwc1        $f12, 0xE8($s0)
    ctx->pc = 0x3520a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 232)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x3520ac: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x3520acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
    // 0x3520b0: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x3520b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x3520b4: 0xc040fd4  jal         func_103F50
    ctx->pc = 0x3520B4u;
    SET_GPR_U32(ctx, 31, 0x3520BCu);
    ctx->pc = 0x3520B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3520B4u;
    // 0x3520b8: 0x24a58250  addiu       $a1, $a1, -0x7DB0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103F50u, 0x3520B4u, 0x3520BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3520BCu;
label_3520bc:
    // 0x3520bc: 0x26040050  addiu       $a0, $s0, 0x50
    ctx->pc = 0x3520bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 80));
    // 0x3520c0: 0x27a60040  addiu       $a2, $sp, 0x40
    ctx->pc = 0x3520c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x3520c4: 0xc040eee  jal         func_103BB8
    ctx->pc = 0x3520C4u;
    SET_GPR_U32(ctx, 31, 0x3520CCu);
    ctx->pc = 0x3520C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3520C4u;
    // 0x3520c8: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103BB8u, 0x3520C4u, 0x3520CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3520CCu;
label_3520cc:
    // 0x3520cc: 0x1000ffca  b           . + 4 + (-0x36 << 2)
    ctx->pc = 0x3520CCu;
    {
        const bool branch_taken_0x3520cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x3520cc) {
            ctx->pc = 0x351FF8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_351ff8;
        }
    }
    ctx->pc = 0x3520D4u;
label_3520d4:
    // 0x3520d4: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x3520d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_3520d8:
    // 0x3520d8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3520d8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3520dc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3520dcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3520e0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x3520e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3520e4: 0x3e00008  jr          $ra
    ctx->pc = 0x3520E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3520E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3520E4u;
        // 0x3520e8: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3520E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3520ECu;
    // 0x3520ec: 0x0  nop
    ctx->pc = 0x3520ecu;
    // NOP
    ctx->pc = 0x3520f0u;
}
