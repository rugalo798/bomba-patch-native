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

// Function: sub_001E8830
// Address: 0x1e8830 - 0x1e8940
void sub_001E8830_0x1e8830(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E8830_0x1e8830");
#endif

    switch (ctx->pc) {
        case 0x1e8830u: goto label_1e8830;
        case 0x1e8834u: goto label_1e8834;
        case 0x1e8838u: goto label_1e8838;
        case 0x1e883cu: goto label_1e883c;
        case 0x1e8840u: goto label_1e8840;
        case 0x1e8844u: goto label_1e8844;
        case 0x1e8848u: goto label_1e8848;
        case 0x1e884cu: goto label_1e884c;
        case 0x1e8850u: goto label_1e8850;
        case 0x1e8854u: goto label_1e8854;
        case 0x1e8858u: goto label_1e8858;
        case 0x1e885cu: goto label_1e885c;
        case 0x1e8860u: goto label_1e8860;
        case 0x1e8864u: goto label_1e8864;
        case 0x1e8868u: goto label_1e8868;
        case 0x1e886cu: goto label_1e886c;
        case 0x1e8870u: goto label_1e8870;
        case 0x1e8874u: goto label_1e8874;
        case 0x1e8878u: goto label_1e8878;
        case 0x1e887cu: goto label_1e887c;
        case 0x1e8880u: goto label_1e8880;
        case 0x1e8884u: goto label_1e8884;
        case 0x1e8888u: goto label_1e8888;
        case 0x1e888cu: goto label_1e888c;
        case 0x1e8890u: goto label_1e8890;
        case 0x1e8894u: goto label_1e8894;
        case 0x1e8898u: goto label_1e8898;
        case 0x1e889cu: goto label_1e889c;
        case 0x1e88a0u: goto label_1e88a0;
        case 0x1e88a4u: goto label_1e88a4;
        case 0x1e88a8u: goto label_1e88a8;
        case 0x1e88acu: goto label_1e88ac;
        case 0x1e88b0u: goto label_1e88b0;
        case 0x1e88b4u: goto label_1e88b4;
        case 0x1e88b8u: goto label_1e88b8;
        case 0x1e88bcu: goto label_1e88bc;
        case 0x1e88c0u: goto label_1e88c0;
        case 0x1e88c4u: goto label_1e88c4;
        case 0x1e88c8u: goto label_1e88c8;
        case 0x1e88ccu: goto label_1e88cc;
        case 0x1e88d0u: goto label_1e88d0;
        case 0x1e88d4u: goto label_1e88d4;
        case 0x1e88d8u: goto label_1e88d8;
        case 0x1e88dcu: goto label_1e88dc;
        case 0x1e88e0u: goto label_1e88e0;
        case 0x1e88e4u: goto label_1e88e4;
        case 0x1e88e8u: goto label_1e88e8;
        case 0x1e88ecu: goto label_1e88ec;
        case 0x1e88f0u: goto label_1e88f0;
        case 0x1e88f4u: goto label_1e88f4;
        case 0x1e88f8u: goto label_1e88f8;
        case 0x1e88fcu: goto label_1e88fc;
        case 0x1e8900u: goto label_1e8900;
        case 0x1e8904u: goto label_1e8904;
        case 0x1e8908u: goto label_1e8908;
        case 0x1e890cu: goto label_1e890c;
        case 0x1e8910u: goto label_1e8910;
        case 0x1e8914u: goto label_1e8914;
        case 0x1e8918u: goto label_1e8918;
        case 0x1e891cu: goto label_1e891c;
        case 0x1e8920u: goto label_1e8920;
        case 0x1e8924u: goto label_1e8924;
        case 0x1e8928u: goto label_1e8928;
        case 0x1e892cu: goto label_1e892c;
        case 0x1e8930u: goto label_1e8930;
        case 0x1e8934u: goto label_1e8934;
        case 0x1e8938u: goto label_1e8938;
        case 0x1e893cu: goto label_1e893c;
        default: break;
    }

    ctx->pc = 0x1e8830u;

label_1e8830:
    // 0x1e8830: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1e8830u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_1e8834:
    // 0x1e8834: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1e8834u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
label_1e8838:
    // 0x1e8838: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1e8838u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_1e883c:
    // 0x1e883c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1e883cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_1e8840:
    // 0x1e8840: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x1e8840u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1e8844:
    // 0x1e8844: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1e8844u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_1e8848:
    // 0x1e8848: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1e8848u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_1e884c:
    // 0x1e884c: 0x24110010  addiu       $s1, $zero, 0x10
    ctx->pc = 0x1e884cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_1e8850:
    // 0x1e8850: 0x90820002  lbu         $v0, 0x2($a0)
    ctx->pc = 0x1e8850u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
label_1e8854:
    // 0x1e8854: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_1e8858:
    if (ctx->pc == 0x1E8858u) {
        ctx->pc = 0x1E8858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8854u;
        // 0x1e8858: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E885Cu;
        goto label_1e885c;
    }
    ctx->pc = 0x1E8854u;
    {
        const bool branch_taken_0x1e8854 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E8858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8854u;
        // 0x1e8858: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e8854) {
            ctx->pc = 0x1E8864u;
            goto label_1e8864;
        }
    }
    ctx->pc = 0x1E885Cu;
label_1e885c:
    // 0x1e885c: 0x10000031  b           . + 4 + (0x31 << 2)
label_1e8860:
    if (ctx->pc == 0x1E8860u) {
        ctx->pc = 0x1E8860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E885Cu;
        // 0x1e8860: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E8864u;
        goto label_1e8864;
    }
    ctx->pc = 0x1E885Cu;
    {
        const bool branch_taken_0x1e885c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E8860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E885Cu;
        // 0x1e8860: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e885c) {
            ctx->pc = 0x1E8924u;
            goto label_1e8924;
        }
    }
    ctx->pc = 0x1E8864u;
label_1e8864:
    // 0x1e8864: 0xc0771e8  jal         func_1DC7A0
label_1e8868:
    if (ctx->pc == 0x1E8868u) {
        ctx->pc = 0x1E886Cu;
        goto label_1e886c;
    }
    ctx->pc = 0x1E8864u;
    SET_GPR_U32(ctx, 31, 0x1E886Cu);
    ctx->pc = 0x1DC7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DC7A0u, 0x1E8864u, 0x1E886Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E886Cu;
label_1e886c:
    // 0x1e886c: 0x30430002  andi        $v1, $v0, 0x2
    ctx->pc = 0x1e886cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
label_1e8870:
    // 0x1e8870: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1e8870u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1e8874:
    // 0x1e8874: 0x14620016  bne         $v1, $v0, . + 4 + (0x16 << 2)
label_1e8878:
    if (ctx->pc == 0x1E8878u) {
        ctx->pc = 0x1E887Cu;
        goto label_1e887c;
    }
    ctx->pc = 0x1E8874u;
    {
        const bool branch_taken_0x1e8874 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1e8874) {
            ctx->pc = 0x1E88D0u;
            goto label_1e88d0;
        }
    }
    ctx->pc = 0x1E887Cu;
label_1e887c:
    // 0x1e887c: 0x92620001  lbu         $v0, 0x1($s3)
    ctx->pc = 0x1e887cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1)));
label_1e8880:
    // 0x1e8880: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1e8880u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_1e8884:
    // 0x1e8884: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
label_1e8888:
    if (ctx->pc == 0x1E8888u) {
        ctx->pc = 0x1E888Cu;
        goto label_1e888c;
    }
    ctx->pc = 0x1E8884u;
    {
        const bool branch_taken_0x1e8884 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e8884) {
            ctx->pc = 0x1E88D0u;
            goto label_1e88d0;
        }
    }
    ctx->pc = 0x1E888Cu;
label_1e888c:
    // 0x1e888c: 0xc6640008  lwc1        $f4, 0x8($s3)
    ctx->pc = 0x1e888cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
label_1e8890:
    // 0x1e8890: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x1e8890u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1e8894:
    // 0x1e8894: 0xc663000c  lwc1        $f3, 0xC($s3)
    ctx->pc = 0x1e8894u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
label_1e8898:
    // 0x1e8898: 0xc6620010  lwc1        $f2, 0x10($s3)
    ctx->pc = 0x1e8898u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_1e889c:
    // 0x1e889c: 0xc6610014  lwc1        $f1, 0x14($s3)
    ctx->pc = 0x1e889cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_1e88a0:
    // 0x1e88a0: 0xe7a40050  swc1        $f4, 0x50($sp)
    ctx->pc = 0x1e88a0u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
label_1e88a4:
    // 0x1e88a4: 0x46040000  add.s       $f0, $f0, $f4
    ctx->pc = 0x1e88a4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[4]);
label_1e88a8:
    // 0x1e88a8: 0xe6600050  swc1        $f0, 0x50($s3)
    ctx->pc = 0x1e88a8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 80), bits); }
label_1e88ac:
    // 0x1e88ac: 0xc6000004  lwc1        $f0, 0x4($s0)
    ctx->pc = 0x1e88acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1e88b0:
    // 0x1e88b0: 0xe7a30054  swc1        $f3, 0x54($sp)
    ctx->pc = 0x1e88b0u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 84), bits); }
label_1e88b4:
    // 0x1e88b4: 0xe7a20058  swc1        $f2, 0x58($sp)
    ctx->pc = 0x1e88b4u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
label_1e88b8:
    // 0x1e88b8: 0xe7a1005c  swc1        $f1, 0x5C($sp)
    ctx->pc = 0x1e88b8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 92), bits); }
label_1e88bc:
    // 0x1e88bc: 0x46030000  add.s       $f0, $f0, $f3
    ctx->pc = 0x1e88bcu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[3]);
label_1e88c0:
    // 0x1e88c0: 0xe6600054  swc1        $f0, 0x54($s3)
    ctx->pc = 0x1e88c0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 84), bits); }
label_1e88c4:
    // 0x1e88c4: 0xc6600018  lwc1        $f0, 0x18($s3)
    ctx->pc = 0x1e88c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1e88c8:
    // 0x1e88c8: 0xe6600058  swc1        $f0, 0x58($s3)
    ctx->pc = 0x1e88c8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 88), bits); }
label_1e88cc:
    // 0x1e88cc: 0xae60005c  sw          $zero, 0x5C($s3)
    ctx->pc = 0x1e88ccu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 92), GPR_U32(ctx, 0));
label_1e88d0:
    // 0x1e88d0: 0x8e72002c  lw          $s2, 0x2C($s3)
    ctx->pc = 0x1e88d0u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 44)));
label_1e88d4:
    // 0x1e88d4: 0x1240000e  beqz        $s2, . + 4 + (0xE << 2)
label_1e88d8:
    if (ctx->pc == 0x1E88D8u) {
        ctx->pc = 0x1E88DCu;
        goto label_1e88dc;
    }
    ctx->pc = 0x1E88D4u;
    {
        const bool branch_taken_0x1e88d4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e88d4) {
            ctx->pc = 0x1E8910u;
            goto label_1e8910;
        }
    }
    ctx->pc = 0x1E88DCu;
label_1e88dc:
    // 0x1e88dc: 0x26700001  addiu       $s0, $s3, 0x1
    ctx->pc = 0x1e88dcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_1e88e0:
    // 0x1e88e0: 0x92430001  lbu         $v1, 0x1($s2)
    ctx->pc = 0x1e88e0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
label_1e88e4:
    // 0x1e88e4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1e88e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1e88e8:
    // 0x1e88e8: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x1e88e8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
label_1e88ec:
    // 0x1e88ec: 0x621025  or          $v0, $v1, $v0
    ctx->pc = 0x1e88ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
label_1e88f0:
    // 0x1e88f0: 0xa2420001  sb          $v0, 0x1($s2)
    ctx->pc = 0x1e88f0u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 1), (uint8_t)GPR_U32(ctx, 2));
label_1e88f4:
    // 0x1e88f4: 0x8e42003c  lw          $v0, 0x3C($s2)
    ctx->pc = 0x1e88f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 60)));
label_1e88f8:
    // 0x1e88f8: 0x40f809  jalr        $v0
label_1e88fc:
    if (ctx->pc == 0x1E88FCu) {
        ctx->pc = 0x1E88FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E88F8u;
        // 0x1e88fc: 0x26650050  addiu       $a1, $s3, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E8900u;
        goto label_1e8900;
    }
    ctx->pc = 0x1E88F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1E8900u);
        ctx->pc = 0x1E88FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E88F8u;
        // 0x1e88fc: 0x26650050  addiu       $a1, $s3, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E88F8u, 0x1E8900u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1E8900u;
label_1e8900:
    // 0x1e8900: 0x8e520038  lw          $s2, 0x38($s2)
    ctx->pc = 0x1e8900u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 56)));
label_1e8904:
    // 0x1e8904: 0x1640fff6  bnez        $s2, . + 4 + (-0xA << 2)
label_1e8908:
    if (ctx->pc == 0x1E8908u) {
        ctx->pc = 0x1E8908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8904u;
        // 0x1e8908: 0x2228821  addu        $s1, $s1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E890Cu;
        goto label_1e890c;
    }
    ctx->pc = 0x1E8904u;
    {
        const bool branch_taken_0x1e8904 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E8908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8904u;
        // 0x1e8908: 0x2228821  addu        $s1, $s1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e8904) {
            ctx->pc = 0x1E88E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e88e0;
        }
    }
    ctx->pc = 0x1E890Cu;
label_1e890c:
    // 0x1e890c: 0x0  nop
    ctx->pc = 0x1e890cu;
    // NOP
label_1e8910:
    // 0x1e8910: 0xae710024  sw          $s1, 0x24($s3)
    ctx->pc = 0x1e8910u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 36), GPR_U32(ctx, 17));
label_1e8914:
    // 0x1e8914: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1e8914u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_1e8918:
    // 0x1e8918: 0xc07a898  jal         func_1EA260
label_1e891c:
    if (ctx->pc == 0x1E891Cu) {
        ctx->pc = 0x1E891Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8918u;
        // 0x1e891c: 0xa2600001  sb          $zero, 0x1($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 1), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E8920u;
        goto label_1e8920;
    }
    ctx->pc = 0x1E8918u;
    SET_GPR_U32(ctx, 31, 0x1E8920u);
    ctx->pc = 0x1E891Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E8918u;
    // 0x1e891c: 0xa2600001  sb          $zero, 0x1($s3) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 19), 1), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA260u, 0x1E8918u, 0x1E8920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E8920u;
label_1e8920:
    // 0x1e8920: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x1e8920u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1e8924:
    // 0x1e8924: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1e8924u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_1e8928:
    // 0x1e8928: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1e8928u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_1e892c:
    // 0x1e892c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1e892cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_1e8930:
    // 0x1e8930: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1e8930u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_1e8934:
    // 0x1e8934: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1e8934u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_1e8938:
    // 0x1e8938: 0x3e00008  jr          $ra
label_1e893c:
    if (ctx->pc == 0x1E893Cu) {
        ctx->pc = 0x1E893Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8938u;
        // 0x1e893c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E8940u;
        goto label_fallthrough_0x1e8938;
    }
    ctx->pc = 0x1E8938u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E893Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8938u;
        // 0x1e893c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E8938u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1e8938:
    ctx->pc = 0x1E8940u;
}
