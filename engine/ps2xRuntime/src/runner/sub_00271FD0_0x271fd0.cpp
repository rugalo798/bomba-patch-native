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

// Function: sub_00271FD0
// Address: 0x271fd0 - 0x272360
void sub_00271FD0_0x271fd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00271FD0_0x271fd0");
#endif

    switch (ctx->pc) {
        case 0x27202cu: goto label_27202c;
        case 0x272074u: goto label_272074;
        case 0x2720c0u: goto label_2720c0;
        case 0x2720f0u: goto label_2720f0;
        case 0x272124u: goto label_272124;
        case 0x272138u: goto label_272138;
        case 0x272140u: goto label_272140;
        case 0x272198u: goto label_272198;
        case 0x272350u: goto label_272350;
        case 0x272358u: goto label_272358;
        default: break;
    }

    ctx->pc = 0x271fd0u;

    // 0x271fd0: 0x27bdfee0  addiu       $sp, $sp, -0x120
    ctx->pc = 0x271fd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967008));
    // 0x271fd4: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x271fd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x271fd8: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x271fd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x271fdc: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x271fdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x271fe0: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x271fe0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x271fe4: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x271fe4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x271fe8: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x271fe8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x271fec: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x271fecu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x271ff0: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x271ff0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x271ff4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x271ff4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x271ff8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x271ff8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x271ffc: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x271ffcu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x272000: 0x8c850004  lw          $a1, 0x4($a0)
    ctx->pc = 0x272000u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x272004: 0x8cb30000  lw          $s3, 0x0($a1)
    ctx->pc = 0x272004u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x272008: 0x92650001  lbu         $a1, 0x1($s3)
    ctx->pc = 0x272008u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1)));
    // 0x27200c: 0x14a30072  bne         $a1, $v1, . + 4 + (0x72 << 2)
    ctx->pc = 0x27200Cu;
    {
        const bool branch_taken_0x27200c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        ctx->pc = 0x272010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27200Cu;
        // 0x272010: 0x80a82d  daddu       $s5, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27200c) {
            ctx->pc = 0x2721D8u;
            goto label_2721d8;
        }
    }
    ctx->pc = 0x272014u;
    // 0x272014: 0x8e720010  lw          $s2, 0x10($s3)
    ctx->pc = 0x272014u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x272018: 0x8e420028  lw          $v0, 0x28($s2)
    ctx->pc = 0x272018u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 40)));
    // 0x27201c: 0x8c420004  lw          $v0, 0x4($v0)
    ctx->pc = 0x27201cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x272020: 0x8c510000  lw          $s1, 0x0($v0)
    ctx->pc = 0x272020u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x272024: 0xc0996cc  jal         func_265B30
    ctx->pc = 0x272024u;
    SET_GPR_U32(ctx, 31, 0x27202Cu);
    ctx->pc = 0x272028u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x272024u;
    // 0x272028: 0x27a50090  addiu       $a1, $sp, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x265B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x265B30u, 0x272024u, 0x27202Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27202Cu;
label_27202c:
    // 0x27202c: 0x27b00094  addiu       $s0, $sp, 0x94
    ctx->pc = 0x27202cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 148));
    // 0x272030: 0x27b60098  addiu       $s6, $sp, 0x98
    ctx->pc = 0x272030u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
    // 0x272034: 0x3c02be4c  lui         $v0, 0xBE4C
    ctx->pc = 0x272034u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48716 << 16));
    // 0x272038: 0x3443cccd  ori         $v1, $v0, 0xCCCD
    ctx->pc = 0x272038u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x27203c: 0x3c023e4c  lui         $v0, 0x3E4C
    ctx->pc = 0x27203cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15948 << 16));
    // 0x272040: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x272040u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x272044: 0xc7a30090  lwc1        $f3, 0x90($sp)
    ctx->pc = 0x272044u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x272048: 0x44832000  mtc1        $v1, $f4
    ctx->pc = 0x272048u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x27204c: 0xc6010000  lwc1        $f1, 0x0($s0)
    ctx->pc = 0x27204cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x272050: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x272050u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x272054: 0xc6c00000  lwc1        $f0, 0x0($s6)
    ctx->pc = 0x272054u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x272058: 0x460418c2  mul.s       $f3, $f3, $f4
    ctx->pc = 0x272058u;
    ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[4]);
    // 0x27205c: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x27205cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x272060: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x272060u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x272064: 0xe7a30090  swc1        $f3, 0x90($sp)
    ctx->pc = 0x272064u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
    // 0x272068: 0xe6010000  swc1        $f1, 0x0($s0)
    ctx->pc = 0x272068u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x27206c: 0xc0996dc  jal         func_265B70
    ctx->pc = 0x27206Cu;
    SET_GPR_U32(ctx, 31, 0x272074u);
    ctx->pc = 0x272070u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27206Cu;
    // 0x272070: 0xe6c00000  swc1        $f0, 0x0($s6) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 22), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x265B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x265B70u, 0x27206Cu, 0x272074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x272074u;
label_272074:
    // 0x272074: 0x50400002  beql        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x272074u;
    {
        const bool branch_taken_0x272074 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x272074) {
            ctx->pc = 0x272078u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x272074u;
            // 0x272078: 0x96a20026  lhu         $v0, 0x26($s5) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 38)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x272080u;
            goto label_272080;
        }
    }
    ctx->pc = 0x27207Cu;
    // 0x27207c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x27207cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_272080:
    // 0x272080: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x272080u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x272084: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x272084u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
    // 0x272088: 0x3c0238c9  lui         $v0, 0x38C9
    ctx->pc = 0x272088u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)14537 << 16));
    // 0x27208c: 0x24634000  addiu       $v1, $v1, 0x4000
    ctx->pc = 0x27208cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16384));
    // 0x272090: 0x34420fdb  ori         $v0, $v0, 0xFDB
    ctx->pc = 0x272090u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4059);
    // 0x272094: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x272094u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x272098: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x272098u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x27209c: 0x24a58250  addiu       $a1, $a1, -0x7DB0
    ctx->pc = 0x27209cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935120));
    // 0x2720a0: 0x3143c  dsll32      $v0, $v1, 16
    ctx->pc = 0x2720a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) << (32 + 16));
    // 0x2720a4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2720a4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2720a8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2720a8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2720ac: 0x0  nop
    ctx->pc = 0x2720acu;
    // NOP
    // 0x2720b0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x2720b0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x2720b4: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x2720b4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x2720b8: 0xc041028  jal         func_1040A0
    ctx->pc = 0x2720B8u;
    SET_GPR_U32(ctx, 31, 0x2720C0u);
    ctx->pc = 0x2720BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2720B8u;
    // 0x2720bc: 0x46000307  neg.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_NEG_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1040A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1040A0u, 0x2720B8u, 0x2720C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2720C0u;
label_2720c0:
    // 0x2720c0: 0xc6010000  lwc1        $f1, 0x0($s0)
    ctx->pc = 0x2720c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2720c4: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x2720c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x2720c8: 0xc7a20090  lwc1        $f2, 0x90($sp)
    ctx->pc = 0x2720c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2720cc: 0xafa200dc  sw          $v0, 0xDC($sp)
    ctx->pc = 0x2720ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 220), GPR_U32(ctx, 2));
    // 0x2720d0: 0xc6c00000  lwc1        $f0, 0x0($s6)
    ctx->pc = 0x2720d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2720d4: 0x4482a000  mtc1        $v0, $f20
    ctx->pc = 0x2720d4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x2720d8: 0xe7a100d4  swc1        $f1, 0xD4($sp)
    ctx->pc = 0x2720d8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 212), bits); }
    // 0x2720dc: 0xe7a200d0  swc1        $f2, 0xD0($sp)
    ctx->pc = 0x2720dcu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 208), bits); }
    // 0x2720e0: 0xe7a000d8  swc1        $f0, 0xD8($sp)
    ctx->pc = 0x2720e0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 216), bits); }
    // 0x2720e4: 0x8e420030  lw          $v0, 0x30($s2)
    ctx->pc = 0x2720e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 48)));
    // 0x2720e8: 0xc04f204  jal         func_13C810
    ctx->pc = 0x2720E8u;
    SET_GPR_U32(ctx, 31, 0x2720F0u);
    ctx->pc = 0x2720ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2720E8u;
    // 0x2720ec: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13C810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13C810u, 0x2720E8u, 0x2720F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2720F0u;
label_2720f0:
    // 0x2720f0: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x2720f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x2720f4: 0x10430004  beq         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2720F4u;
    {
        const bool branch_taken_0x2720f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2720f4) {
            ctx->pc = 0x272108u;
            goto label_272108;
        }
    }
    ctx->pc = 0x2720FCu;
    // 0x2720fc: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x2720fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x272100: 0x14430002  bne         $v0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x272100u;
    {
        const bool branch_taken_0x272100 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x272100) {
            ctx->pc = 0x27210Cu;
            goto label_27210c;
        }
    }
    ctx->pc = 0x272108u;
label_272108:
    // 0x272108: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x272108u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_27210c:
    // 0x27210c: 0x282082a  slt         $at, $s4, $v0
    ctx->pc = 0x27210cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x272110: 0x5020000b  beql        $at, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x272110u;
    {
        const bool branch_taken_0x272110 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x272110) {
            ctx->pc = 0x272114u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x272110u;
            // 0x272114: 0x141100  sll         $v0, $s4, 4 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 20), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x272140u;
            goto label_272140;
        }
    }
    ctx->pc = 0x272118u;
    // 0x272118: 0x8e420030  lw          $v0, 0x30($s2)
    ctx->pc = 0x272118u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 48)));
    // 0x27211c: 0xc04f120  jal         func_13C480
    ctx->pc = 0x27211Cu;
    SET_GPR_U32(ctx, 31, 0x272124u);
    ctx->pc = 0x272120u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27211Cu;
    // 0x272120: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13C480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13C480u, 0x27211Cu, 0x272124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x272124u;
label_272124:
    // 0x272124: 0x141980  sll         $v1, $s4, 6
    ctx->pc = 0x272124u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 20), 6));
    // 0x272128: 0x27a400e0  addiu       $a0, $sp, 0xE0
    ctx->pc = 0x272128u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x27212c: 0x433021  addu        $a2, $v0, $v1
    ctx->pc = 0x27212cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x272130: 0xc040eee  jal         func_103BB8
    ctx->pc = 0x272130u;
    SET_GPR_U32(ctx, 31, 0x272138u);
    ctx->pc = 0x272134u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x272130u;
    // 0x272134: 0x27a500a0  addiu       $a1, $sp, 0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103BB8u, 0x272130u, 0x272138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x272138u;
label_272138:
    // 0x272138: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x272138u;
    {
        const bool branch_taken_0x272138 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27213Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x272138u;
        // 0x27213c: 0x3c03c0a0  lui         $v1, 0xC0A0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49312 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x272138) {
            ctx->pc = 0x27219Cu;
            goto label_27219c;
        }
    }
    ctx->pc = 0x272140u;
label_272140:
    // 0x272140: 0x27a400e0  addiu       $a0, $sp, 0xE0
    ctx->pc = 0x272140u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x272144: 0x541821  addu        $v1, $v0, $s4
    ctx->pc = 0x272144u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x272148: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x272148u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x27214c: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x27214cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x272150: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x272150u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x272154: 0xd8480080  lqc2        $vf8, 0x80($v0)
    ctx->pc = 0x272154u;
    ctx->vu0_vf[8] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 128)));
    // 0x272158: 0xd8640000  lqc2        $vf4, 0x0($v1)
    ctx->pc = 0x272158u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x27215c: 0xd8650010  lqc2        $vf5, 0x10($v1)
    ctx->pc = 0x27215cu;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x272160: 0xd8660020  lqc2        $vf6, 0x20($v1)
    ctx->pc = 0x272160u;
    ctx->vu0_vf[6] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 32)));
    // 0x272164: 0xd8670030  lqc2        $vf7, 0x30($v1)
    ctx->pc = 0x272164u;
    ctx->vu0_vf[7] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 48)));
    // 0x272168: 0x4be82118  vmulx.xyzw  $vf4, $vf4, $vf8x
    ctx->pc = 0x272168u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x27216c: 0x4be82959  vmuly.xyzw  $vf5, $vf5, $vf8y
    ctx->pc = 0x27216cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x272170: 0x4be8319a  vmulz.xyzw  $vf6, $vf6, $vf8z
    ctx->pc = 0x272170u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x272174: 0x4be839db  vmulw.xyzw  $vf7, $vf7, $vf8w
    ctx->pc = 0x272174u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[7], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[7] = _mm_blendv_ps(ctx->vu0_vf[7], res, _mm_castsi128_ps(mask)); }
    // 0x272178: 0xf8840000  sqc2        $vf4, 0x0($a0)
    ctx->pc = 0x272178u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), _mm_castps_si128(ctx->vu0_vf[4]));
    // 0x27217c: 0xf8850010  sqc2        $vf5, 0x10($a0)
    ctx->pc = 0x27217cu;
    WRITE128(ADD32(GPR_U32(ctx, 4), 16), _mm_castps_si128(ctx->vu0_vf[5]));
    // 0x272180: 0xf8860020  sqc2        $vf6, 0x20($a0)
    ctx->pc = 0x272180u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 32), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x272184: 0xf8870030  sqc2        $vf7, 0x30($a0)
    ctx->pc = 0x272184u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 48), _mm_castps_si128(ctx->vu0_vf[7]));
    // 0x272188: 0x27a500a0  addiu       $a1, $sp, 0xA0
    ctx->pc = 0x272188u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x27218c: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x27218cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x272190: 0xc040eee  jal         func_103BB8
    ctx->pc = 0x272190u;
    SET_GPR_U32(ctx, 31, 0x272198u);
    ctx->pc = 0x272194u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x272190u;
    // 0x272194: 0xe7b4011c  swc1        $f20, 0x11C($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 284), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x103BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103BB8u, 0x272190u, 0x272198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x272198u;
label_272198:
    // 0x272198: 0x3c03c0a0  lui         $v1, 0xC0A0
    ctx->pc = 0x272198u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49312 << 16));
label_27219c:
    // 0x27219c: 0x3c050057  lui         $a1, 0x57
    ctx->pc = 0x27219cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
    // 0x2721a0: 0x44832000  mtc1        $v1, $f4
    ctx->pc = 0x2721a0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x2721a4: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x2721a4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x2721a8: 0xc7a30110  lwc1        $f3, 0x110($sp)
    ctx->pc = 0x2721a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 272)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x2721ac: 0x3c0340a0  lui         $v1, 0x40A0
    ctx->pc = 0x2721acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16544 << 16));
    // 0x2721b0: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x2721b0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2721b4: 0xc7a10114  lwc1        $f1, 0x114($sp)
    ctx->pc = 0x2721b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 276)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2721b8: 0xc7a00118  lwc1        $f0, 0x118($sp)
    ctx->pc = 0x2721b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 280)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2721bc: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2721bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2721c0: 0x460320c2  mul.s       $f3, $f4, $f3
    ctx->pc = 0x2721c0u;
    ctx->f[3] = FPU_MUL_S(ctx->f[4], ctx->f[3]);
    // 0x2721c4: 0x46011042  mul.s       $f1, $f2, $f1
    ctx->pc = 0x2721c4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x2721c8: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x2721c8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x2721cc: 0xe4a3186c  swc1        $f3, 0x186C($a1)
    ctx->pc = 0x2721ccu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x57186Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x57186Cu, _value); } while (0); }
    // 0x2721d0: 0xe4811870  swc1        $f1, 0x1870($a0)
    ctx->pc = 0x2721d0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x571870u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x571870u, _value); } while (0); }
    // 0x2721d4: 0xe4601874  swc1        $f0, 0x1874($v1)
    ctx->pc = 0x2721d4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x571874u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x571874u, _value); } while (0); }
label_2721d8:
    // 0x2721d8: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x2721d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2721dc: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x2721dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x2721e0: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x2721e0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2721e4: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x2721e4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2721e8: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x2721e8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2721ec: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x2721ecu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2721f0: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x2721f0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2721f4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2721f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2721f8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2721f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2721fc: 0x3e00008  jr          $ra
    ctx->pc = 0x2721FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x272200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2721FCu;
        // 0x272200: 0x27bd0120  addiu       $sp, $sp, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2721FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x272204u;
    // 0x272204: 0x0  nop
    ctx->pc = 0x272204u;
    // NOP
    // 0x272208: 0x0  nop
    ctx->pc = 0x272208u;
    // NOP
    // 0x27220c: 0x0  nop
    ctx->pc = 0x27220cu;
    // NOP
    // 0x272210: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x272210u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x272214: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x272214u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x272218: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x272218u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x27221c: 0x3c028a3e  lui         $v0, 0x8A3E
    ctx->pc = 0x27221cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)35390 << 16));
    // 0x272220: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x272220u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x272224: 0x34424dd5  ori         $v0, $v0, 0x4DD5
    ctx->pc = 0x272224u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)19925);
    // 0x272228: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x272228u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x27222c: 0x440018  mult        $zero, $v0, $a0
    ctx->pc = 0x27222cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x272230: 0x41fc2  srl         $v1, $a0, 31
    ctx->pc = 0x272230u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 31));
    // 0x272234: 0x0  nop
    ctx->pc = 0x272234u;
    // NOP
    // 0x272238: 0x1010  mfhi        $v0
    ctx->pc = 0x272238u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x27223c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x27223cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x272240: 0x21383  sra         $v0, $v0, 14
    ctx->pc = 0x272240u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 14));
    // 0x272244: 0x3e00008  jr          $ra
    ctx->pc = 0x272244u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x272248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x272244u;
        // 0x272248: 0x431021  addu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x272244u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x27224Cu;
    // 0x27224c: 0x0  nop
    ctx->pc = 0x27224cu;
    // NOP
    // 0x272250: 0x24027684  addiu       $v0, $zero, 0x7684
    ctx->pc = 0x272250u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 30340));
    // 0x272254: 0x821818  mult        $v1, $a0, $v0
    ctx->pc = 0x272254u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x272258: 0x3c0251eb  lui         $v0, 0x51EB
    ctx->pc = 0x272258u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20971 << 16));
    // 0x27225c: 0x3442851f  ori         $v0, $v0, 0x851F
    ctx->pc = 0x27225cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)34079);
    // 0x272260: 0x430018  mult        $zero, $v0, $v1
    ctx->pc = 0x272260u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x272264: 0x31fc2  srl         $v1, $v1, 31
    ctx->pc = 0x272264u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x272268: 0x0  nop
    ctx->pc = 0x272268u;
    // NOP
    // 0x27226c: 0x1010  mfhi        $v0
    ctx->pc = 0x27226cu;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x272270: 0x21143  sra         $v0, $v0, 5
    ctx->pc = 0x272270u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 5));
    // 0x272274: 0x3e00008  jr          $ra
    ctx->pc = 0x272274u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x272278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x272274u;
        // 0x272278: 0x431021  addu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x272274u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x27227Cu;
    // 0x27227c: 0x0  nop
    ctx->pc = 0x27227cu;
    // NOP
    // 0x272280: 0x8f828178  lw          $v0, -0x7E88($gp)
    ctx->pc = 0x272280u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x272284: 0x3c03c1e0  lui         $v1, 0xC1E0
    ctx->pc = 0x272284u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49632 << 16));
    // 0x272288: 0x24040064  addiu       $a0, $zero, 0x64
    ctx->pc = 0x272288u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x27228c: 0xe44c0010  swc1        $f12, 0x10($v0)
    ctx->pc = 0x27228cu;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 16), bits); }
    // 0x272290: 0x8f828178  lw          $v0, -0x7E88($gp)
    ctx->pc = 0x272290u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x272294: 0xac430014  sw          $v1, 0x14($v0)
    ctx->pc = 0x272294u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 3));
    // 0x272298: 0x8f828178  lw          $v0, -0x7E88($gp)
    ctx->pc = 0x272298u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x27229c: 0xe44d0018  swc1        $f13, 0x18($v0)
    ctx->pc = 0x27229cu;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 24), bits); }
    // 0x2722a0: 0x8f828178  lw          $v0, -0x7E88($gp)
    ctx->pc = 0x2722a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x2722a4: 0xac40002c  sw          $zero, 0x2C($v0)
    ctx->pc = 0x2722a4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 44), GPR_U32(ctx, 0));
    // 0x2722a8: 0x8f828178  lw          $v0, -0x7E88($gp)
    ctx->pc = 0x2722a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x2722ac: 0xac400030  sw          $zero, 0x30($v0)
    ctx->pc = 0x2722acu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 48), GPR_U32(ctx, 0));
    // 0x2722b0: 0x8f828178  lw          $v0, -0x7E88($gp)
    ctx->pc = 0x2722b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x2722b4: 0xac400034  sw          $zero, 0x34($v0)
    ctx->pc = 0x2722b4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 52), GPR_U32(ctx, 0));
    // 0x2722b8: 0x8f828178  lw          $v0, -0x7E88($gp)
    ctx->pc = 0x2722b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x2722bc: 0xac400050  sw          $zero, 0x50($v0)
    ctx->pc = 0x2722bcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 80), GPR_U32(ctx, 0));
    // 0x2722c0: 0x8f828178  lw          $v0, -0x7E88($gp)
    ctx->pc = 0x2722c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x2722c4: 0xac400074  sw          $zero, 0x74($v0)
    ctx->pc = 0x2722c4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 116), GPR_U32(ctx, 0));
    // 0x2722c8: 0x8f828178  lw          $v0, -0x7E88($gp)
    ctx->pc = 0x2722c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x2722cc: 0xa440006a  sh          $zero, 0x6A($v0)
    ctx->pc = 0x2722ccu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 106), (uint16_t)GPR_U32(ctx, 0));
    // 0x2722d0: 0x8f828178  lw          $v0, -0x7E88($gp)
    ctx->pc = 0x2722d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x2722d4: 0x809e670  j           func_2799C0
    ctx->pc = 0x2722D4u;
    ctx->pc = 0x2722D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2722D4u;
    // 0x2722d8: 0xa0400062  sb          $zero, 0x62($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 98), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2799C0u;
    sub_002799C0_0x2799c0(rdram, ctx, runtime); return;
    ctx->pc = 0x2722DCu;
    // 0x2722dc: 0x0  nop
    ctx->pc = 0x2722dcu;
    // NOP
    // 0x2722e0: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2722e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2722e4: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x2722e4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x2722e8: 0x9065191a  lbu         $a1, 0x191A($v1)
    ctx->pc = 0x2722e8u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x57191Au));
    // 0x2722ec: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2722ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2722f0: 0xa085191b  sb          $a1, 0x191B($a0)
    ctx->pc = 0x2722f0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x57191Bu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x57191Bu, _value); } while (0);
    // 0x2722f4: 0x3e00008  jr          $ra
    ctx->pc = 0x2722F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2722F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2722F4u;
        // 0x2722f8: 0xa060191a  sb          $zero, 0x191A($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 6426), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2722F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2722FCu;
    // 0x2722fc: 0x0  nop
    ctx->pc = 0x2722fcu;
    // NOP
    // 0x272300: 0x8c840004  lw          $a0, 0x4($a0)
    ctx->pc = 0x272300u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x272304: 0x24020314  addiu       $v0, $zero, 0x314
    ctx->pc = 0x272304u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 788));
    // 0x272308: 0x94830030  lhu         $v1, 0x30($a0)
    ctx->pc = 0x272308u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 48)));
    // 0x27230c: 0x50620012  beql        $v1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x27230Cu;
    {
        const bool branch_taken_0x27230c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x27230c) {
            ctx->pc = 0x272310u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x27230Cu;
            // 0x272310: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x272358u;
            goto label_272358;
        }
    }
    ctx->pc = 0x272314u;
    // 0x272314: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x272314u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x272318: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x272318u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x27231c: 0x9063000d  lbu         $v1, 0xD($v1)
    ctx->pc = 0x27231cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 13)));
    // 0x272320: 0x31e3c  dsll32      $v1, $v1, 24
    ctx->pc = 0x272320u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 24));
    // 0x272324: 0x31e7e  dsrl32      $v1, $v1, 25
    ctx->pc = 0x272324u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 25));
    // 0x272328: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x272328u;
    {
        const bool branch_taken_0x272328 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x272328) {
            ctx->pc = 0x272350u;
            goto label_272350;
        }
    }
    ctx->pc = 0x272330u;
    // 0x272330: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x272330u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x272334: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x272334u;
    {
        const bool branch_taken_0x272334 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x272334) {
            ctx->pc = 0x272350u;
            goto label_272350;
        }
    }
    ctx->pc = 0x27233Cu;
    // 0x27233c: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x27233cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x272340: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x272340u;
    {
        const bool branch_taken_0x272340 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x272340) {
            ctx->pc = 0x272350u;
            goto label_272350;
        }
    }
    ctx->pc = 0x272348u;
    // 0x272348: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x272348u;
    {
        const bool branch_taken_0x272348 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27234Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x272348u;
        // 0x27234c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x272348) {
            ctx->pc = 0x272358u;
            goto label_272358;
        }
    }
    ctx->pc = 0x272350u;
label_272350:
    // 0x272350: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x272350u;
    {
        const bool branch_taken_0x272350 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x272354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x272350u;
        // 0x272354: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x272350) {
            ctx->pc = 0x272358u;
            goto label_272358;
        }
    }
    ctx->pc = 0x272358u;
label_272358:
    // 0x272358: 0x3e00008  jr          $ra
    ctx->pc = 0x272358u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x272358u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x272360u;
}
