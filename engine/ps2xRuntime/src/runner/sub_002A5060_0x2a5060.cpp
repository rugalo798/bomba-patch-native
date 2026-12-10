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

// Function: sub_002A5060
// Address: 0x2a5060 - 0x2a53d0
void sub_002A5060_0x2a5060(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002A5060_0x2a5060");
#endif

    switch (ctx->pc) {
        case 0x2a5084u: goto label_2a5084;
        case 0x2a508cu: goto label_2a508c;
        case 0x2a50b0u: goto label_2a50b0;
        case 0x2a50b8u: goto label_2a50b8;
        case 0x2a50c4u: goto label_2a50c4;
        case 0x2a5110u: goto label_2a5110;
        case 0x2a5144u: goto label_2a5144;
        case 0x2a5164u: goto label_2a5164;
        case 0x2a5198u: goto label_2a5198;
        case 0x2a51b0u: goto label_2a51b0;
        case 0x2a51ccu: goto label_2a51cc;
        case 0x2a521cu: goto label_2a521c;
        case 0x2a522cu: goto label_2a522c;
        case 0x2a5260u: goto label_2a5260;
        case 0x2a5280u: goto label_2a5280;
        case 0x2a52b4u: goto label_2a52b4;
        case 0x2a537cu: goto label_2a537c;
        case 0x2a5384u: goto label_2a5384;
        case 0x2a538cu: goto label_2a538c;
        case 0x2a539cu: goto label_2a539c;
        case 0x2a53acu: goto label_2a53ac;
        default: break;
    }

    ctx->pc = 0x2a5060u;

    // 0x2a5060: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x2a5060u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x2a5064: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x2a5064u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x2a5068: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x2a5068u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x2a506c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x2a506cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x2a5070: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2a5070u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x2a5074: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2a5074u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2a5078: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x2a5078u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x2a507c: 0xc2621e4  jal         func_988790
    ctx->pc = 0x2A507Cu;
    SET_GPR_U32(ctx, 31, 0x2A5084u);
    ctx->pc = 0x2A5080u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A507Cu;
    // 0x2a5080: 0xe7b40000  swc1        $f20, 0x0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x988790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x988790u, 0x2A507Cu, 0x2A5084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A5084u;
label_2a5084:
    // 0x2a5084: 0xc2620d0  jal         func_988340
    ctx->pc = 0x2A5084u;
    SET_GPR_U32(ctx, 31, 0x2A508Cu);
    ctx->pc = 0x2A5088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A5084u;
    // 0x2a5088: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x988340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x988340u, 0x2A5084u, 0x2A508Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A508Cu;
label_2a508c:
    // 0x2a508c: 0x84430008  lh          $v1, 0x8($v0)
    ctx->pc = 0x2a508cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x2a5090: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x2a5090u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x2a5094: 0x8050000e  lb          $s0, 0xE($v0)
    ctx->pc = 0x2a5094u;
    SET_GPR_S32(ctx, 16, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 14)));
    // 0x2a5098: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x2a5098u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2a509c: 0x8442000c  lh          $v0, 0xC($v0)
    ctx->pc = 0x2a509cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x2a50a0: 0x46800d20  cvt.s.w     $f20, $f1
    ctx->pc = 0x2a50a0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[20] = FPU_CVT_S_W(tmp); }
    // 0x2a50a4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2a50a4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2a50a8: 0xc068250  jal         func_1A0940
    ctx->pc = 0x2A50A8u;
    SET_GPR_U32(ctx, 31, 0x2A50B0u);
    ctx->pc = 0x2A50ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A50A8u;
    // 0x2a50ac: 0x46800560  cvt.s.w     $f21, $f0 (Delay Slot)
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[21] = FPU_CVT_S_W(tmp); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0940u, 0x2A50A8u, 0x2A50B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A50B0u;
label_2a50b0:
    // 0x2a50b0: 0xc06821c  jal         func_1A0870
    ctx->pc = 0x2A50B0u;
    SET_GPR_U32(ctx, 31, 0x2A50B8u);
    ctx->pc = 0x2A50B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A50B0u;
    // 0x2a50b4: 0x27a40060  addiu       $a0, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0870u, 0x2A50B0u, 0x2A50B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A50B8u;
label_2a50b8:
    // 0x2a50b8: 0x8f829ffc  lw          $v0, -0x6004($gp)
    ctx->pc = 0x2a50b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942716)));
    // 0x2a50bc: 0x544000b3  bnel        $v0, $zero, . + 4 + (0xB3 << 2)
    ctx->pc = 0x2A50BCu;
    {
        const bool branch_taken_0x2a50bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2a50bc) {
            ctx->pc = 0x2A50C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A50BCu;
            // 0x2a50c0: 0xc7ae0080  lwc1        $f14, 0x80($sp) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A538Cu;
            goto label_2a538c;
        }
    }
    ctx->pc = 0x2A50C4u;
label_2a50c4:
    // 0x2a50c4: 0x101e3c  dsll32      $v1, $s0, 24
    ctx->pc = 0x2a50c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 24));
    // 0x2a50c8: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x2a50c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x2a50cc: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x2a50ccu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x2a50d0: 0x10620052  beq         $v1, $v0, . + 4 + (0x52 << 2)
    ctx->pc = 0x2A50D0u;
    {
        const bool branch_taken_0x2a50d0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2a50d0) {
            ctx->pc = 0x2A521Cu;
            goto label_2a521c;
        }
    }
    ctx->pc = 0x2A50D8u;
    // 0x2a50d8: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x2a50d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x2a50dc: 0x10620034  beq         $v1, $v0, . + 4 + (0x34 << 2)
    ctx->pc = 0x2A50DCu;
    {
        const bool branch_taken_0x2a50dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2a50dc) {
            ctx->pc = 0x2A51B0u;
            goto label_2a51b0;
        }
    }
    ctx->pc = 0x2A50E4u;
    // 0x2a50e4: 0x2402000d  addiu       $v0, $zero, 0xD
    ctx->pc = 0x2a50e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x2a50e8: 0x10620031  beq         $v1, $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x2A50E8u;
    {
        const bool branch_taken_0x2a50e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2a50e8) {
            ctx->pc = 0x2A51B0u;
            goto label_2a51b0;
        }
    }
    ctx->pc = 0x2A50F0u;
    // 0x2a50f0: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x2a50f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2a50f4: 0x1062002e  beq         $v1, $v0, . + 4 + (0x2E << 2)
    ctx->pc = 0x2A50F4u;
    {
        const bool branch_taken_0x2a50f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2a50f4) {
            ctx->pc = 0x2A51B0u;
            goto label_2a51b0;
        }
    }
    ctx->pc = 0x2A50FCu;
    // 0x2a50fc: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2a50fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2a5100: 0x24052328  addiu       $a1, $zero, 0x2328
    ctx->pc = 0x2a5100u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9000));
    // 0x2a5104: 0x9444214a  lhu         $a0, 0x214A($v0)
    ctx->pc = 0x2a5104u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x57214Au));
    // 0x2a5108: 0xc2e1a6c  jal         func_B869B0
    ctx->pc = 0x2A5108u;
    SET_GPR_U32(ctx, 31, 0x2A5110u);
    ctx->pc = 0xB869B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB869B0u, 0x2A5108u, 0x2A5110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A5110u;
label_2a5110:
    // 0x2a5110: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2a5110u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2a5114: 0x27b30094  addiu       $s3, $sp, 0x94
    ctx->pc = 0x2a5114u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 148));
    // 0x2a5118: 0x24052328  addiu       $a1, $zero, 0x2328
    ctx->pc = 0x2a5118u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9000));
    // 0x2a511c: 0x27b20098  addiu       $s2, $sp, 0x98
    ctx->pc = 0x2a511cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
    // 0x2a5120: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x2a5120u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x2a5124: 0x3c02c4c0  lui         $v0, 0xC4C0
    ctx->pc = 0x2a5124u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50368 << 16));
    // 0x2a5128: 0x34422000  ori         $v0, $v0, 0x2000
    ctx->pc = 0x2a5128u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8192);
    // 0x2a512c: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x2a512cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
    // 0x2a5130: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2a5130u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2a5134: 0x9444214a  lhu         $a0, 0x214A($v0)
    ctx->pc = 0x2a5134u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x57214Au));
    // 0x2a5138: 0x4600a000  add.s       $f0, $f20, $f0
    ctx->pc = 0x2a5138u;
    ctx->f[0] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
    // 0x2a513c: 0xc2e1a78  jal         func_B869E0
    ctx->pc = 0x2A513Cu;
    SET_GPR_U32(ctx, 31, 0x2A5144u);
    ctx->pc = 0x2A5140u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A513Cu;
    // 0x2a5140: 0xe7a00090  swc1        $f0, 0x90($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0xB869E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB869E0u, 0x2A513Cu, 0x2A5144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A5144u;
label_2a5144:
    // 0x2a5144: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2a5144u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2a5148: 0x240503d9  addiu       $a1, $zero, 0x3D9
    ctx->pc = 0x2a5148u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 985));
    // 0x2a514c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x2a514cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x2a5150: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2a5150u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2a5154: 0x9444214a  lhu         $a0, 0x214A($v0)
    ctx->pc = 0x2a5154u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x57214Au));
    // 0x2a5158: 0x4600a800  add.s       $f0, $f21, $f0
    ctx->pc = 0x2a5158u;
    ctx->f[0] = FPU_ADD_S(ctx->f[21], ctx->f[0]);
    // 0x2a515c: 0xc2e1a6c  jal         func_B869B0
    ctx->pc = 0x2A515Cu;
    SET_GPR_U32(ctx, 31, 0x2A5164u);
    ctx->pc = 0x2A5160u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A515Cu;
    // 0x2a5160: 0xe6400000  swc1        $f0, 0x0($s2) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0xB869B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB869B0u, 0x2A515Cu, 0x2A5164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A5164u;
label_2a5164:
    // 0x2a5164: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2a5164u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2a5168: 0x27b10074  addiu       $s1, $sp, 0x74
    ctx->pc = 0x2a5168u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 116));
    // 0x2a516c: 0x240503d9  addiu       $a1, $zero, 0x3D9
    ctx->pc = 0x2a516cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 985));
    // 0x2a5170: 0x27b00078  addiu       $s0, $sp, 0x78
    ctx->pc = 0x2a5170u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 120));
    // 0x2a5174: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x2a5174u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x2a5178: 0x3c02c3a8  lui         $v0, 0xC3A8
    ctx->pc = 0x2a5178u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50088 << 16));
    // 0x2a517c: 0x34428000  ori         $v0, $v0, 0x8000
    ctx->pc = 0x2a517cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x2a5180: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x2a5180u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x2a5184: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2a5184u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2a5188: 0x9444214a  lhu         $a0, 0x214A($v0)
    ctx->pc = 0x2a5188u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x57214Au));
    // 0x2a518c: 0x4600a000  add.s       $f0, $f20, $f0
    ctx->pc = 0x2a518cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
    // 0x2a5190: 0xc2e1a78  jal         func_B869E0
    ctx->pc = 0x2A5190u;
    SET_GPR_U32(ctx, 31, 0x2A5198u);
    ctx->pc = 0x2A5194u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A5190u;
    // 0x2a5194: 0xe7a00070  swc1        $f0, 0x70($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0xB869E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB869E0u, 0x2A5190u, 0x2A5198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A5198u;
label_2a5198:
    // 0x2a5198: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2a5198u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2a519c: 0x0  nop
    ctx->pc = 0x2a519cu;
    // NOP
    // 0x2a51a0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x2a51a0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x2a51a4: 0x4600a800  add.s       $f0, $f21, $f0
    ctx->pc = 0x2a51a4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[21], ctx->f[0]);
    // 0x2a51a8: 0x10000047  b           . + 4 + (0x47 << 2)
    ctx->pc = 0x2A51A8u;
    {
        const bool branch_taken_0x2a51a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A51ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A51A8u;
        // 0x2a51ac: 0xe6000000  swc1        $f0, 0x0($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a51a8) {
            ctx->pc = 0x2A52C8u;
            goto label_2a52c8;
        }
    }
    ctx->pc = 0x2A51B0u;
label_2a51b0:
    // 0x2a51b0: 0x3c024652  lui         $v0, 0x4652
    ctx->pc = 0x2a51b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18002 << 16));
    // 0x2a51b4: 0x34426400  ori         $v0, $v0, 0x6400
    ctx->pc = 0x2a51b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25600);
    // 0x2a51b8: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x2a51b8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x2a51bc: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x2a51bcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x2a51c0: 0x4600a386  mov.s       $f14, $f20
    ctx->pc = 0x2a51c0u;
    ctx->f[14] = FPU_MOV_S(ctx->f[20]);
    // 0x2a51c4: 0xc261ddc  jal         func_987770
    ctx->pc = 0x2A51C4u;
    SET_GPR_U32(ctx, 31, 0x2A51CCu);
    ctx->pc = 0x2A51C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A51C4u;
    // 0x2a51c8: 0x4600abc6  mov.s       $f15, $f21 (Delay Slot)
    ctx->f[15] = FPU_MOV_S(ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x987770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x987770u, 0x2A51C4u, 0x2A51CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A51CCu;
label_2a51cc:
    // 0x2a51cc: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2a51ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2a51d0: 0x27b00078  addiu       $s0, $sp, 0x78
    ctx->pc = 0x2a51d0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 120));
    // 0x2a51d4: 0xc7a20080  lwc1        $f2, 0x80($sp)
    ctx->pc = 0x2a51d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2a51d8: 0xa462214a  sh          $v0, 0x214A($v1)
    ctx->pc = 0x2a51d8u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x57214Au, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x57214Au, _value); } while (0);
    // 0x2a51dc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2a51dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2a51e0: 0x27b10074  addiu       $s1, $sp, 0x74
    ctx->pc = 0x2a51e0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 116));
    // 0x2a51e4: 0xaf829ffc  sw          $v0, -0x6004($gp)
    ctx->pc = 0x2a51e4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942716), GPR_U32(ctx, 2));
    // 0x2a51e8: 0xc7a10084  lwc1        $f1, 0x84($sp)
    ctx->pc = 0x2a51e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 132)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2a51ec: 0x3c02c3a8  lui         $v0, 0xC3A8
    ctx->pc = 0x2a51ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50088 << 16));
    // 0x2a51f0: 0x27b30094  addiu       $s3, $sp, 0x94
    ctx->pc = 0x2a51f0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 148));
    // 0x2a51f4: 0x34428000  ori         $v0, $v0, 0x8000
    ctx->pc = 0x2a51f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x2a51f8: 0x27b20098  addiu       $s2, $sp, 0x98
    ctx->pc = 0x2a51f8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
    // 0x2a51fc: 0xc7a00088  lwc1        $f0, 0x88($sp)
    ctx->pc = 0x2a51fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 136)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2a5200: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x2a5200u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x2a5204: 0xe7b40070  swc1        $f20, 0x70($sp)
    ctx->pc = 0x2a5204u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x2a5208: 0xe6150000  swc1        $f21, 0x0($s0)
    ctx->pc = 0x2a5208u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x2a520c: 0xe7a20090  swc1        $f2, 0x90($sp)
    ctx->pc = 0x2a520cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
    // 0x2a5210: 0xe6610000  swc1        $f1, 0x0($s3)
    ctx->pc = 0x2a5210u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 0), bits); }
    // 0x2a5214: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x2A5214u;
    {
        const bool branch_taken_0x2a5214 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A5218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A5214u;
        // 0x2a5218: 0xe6400000  swc1        $f0, 0x0($s2) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a5214) {
            ctx->pc = 0x2A52C8u;
            goto label_2a52c8;
        }
    }
    ctx->pc = 0x2A521Cu;
label_2a521c:
    // 0x2a521c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2a521cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2a5220: 0x9444214a  lhu         $a0, 0x214A($v0)
    ctx->pc = 0x2a5220u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x57214Au));
    // 0x2a5224: 0xc2e1a6c  jal         func_B869B0
    ctx->pc = 0x2A5224u;
    SET_GPR_U32(ctx, 31, 0x2A522Cu);
    ctx->pc = 0x2A5228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A5224u;
    // 0x2a5228: 0x24052328  addiu       $a1, $zero, 0x2328 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9000));
    ctx->in_delay_slot = false;
    ctx->pc = 0xB869B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB869B0u, 0x2A5224u, 0x2A522Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A522Cu;
label_2a522c:
    // 0x2a522c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2a522cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2a5230: 0x27b30094  addiu       $s3, $sp, 0x94
    ctx->pc = 0x2a5230u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 148));
    // 0x2a5234: 0x24052328  addiu       $a1, $zero, 0x2328
    ctx->pc = 0x2a5234u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9000));
    // 0x2a5238: 0x27b20098  addiu       $s2, $sp, 0x98
    ctx->pc = 0x2a5238u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
    // 0x2a523c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x2a523cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x2a5240: 0x3c02c4c0  lui         $v0, 0xC4C0
    ctx->pc = 0x2a5240u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50368 << 16));
    // 0x2a5244: 0x34422000  ori         $v0, $v0, 0x2000
    ctx->pc = 0x2a5244u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8192);
    // 0x2a5248: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x2a5248u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
    // 0x2a524c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2a524cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2a5250: 0x9444214a  lhu         $a0, 0x214A($v0)
    ctx->pc = 0x2a5250u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x57214Au));
    // 0x2a5254: 0x4600a000  add.s       $f0, $f20, $f0
    ctx->pc = 0x2a5254u;
    ctx->f[0] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
    // 0x2a5258: 0xc2e1a78  jal         func_B869E0
    ctx->pc = 0x2A5258u;
    SET_GPR_U32(ctx, 31, 0x2A5260u);
    ctx->pc = 0x2A525Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A5258u;
    // 0x2a525c: 0xe7a00090  swc1        $f0, 0x90($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0xB869E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB869E0u, 0x2A5258u, 0x2A5260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A5260u;
label_2a5260:
    // 0x2a5260: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2a5260u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2a5264: 0x240503d9  addiu       $a1, $zero, 0x3D9
    ctx->pc = 0x2a5264u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 985));
    // 0x2a5268: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x2a5268u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x2a526c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2a526cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2a5270: 0x9444214a  lhu         $a0, 0x214A($v0)
    ctx->pc = 0x2a5270u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x57214Au));
    // 0x2a5274: 0x4600a800  add.s       $f0, $f21, $f0
    ctx->pc = 0x2a5274u;
    ctx->f[0] = FPU_ADD_S(ctx->f[21], ctx->f[0]);
    // 0x2a5278: 0xc2e1a6c  jal         func_B869B0
    ctx->pc = 0x2A5278u;
    SET_GPR_U32(ctx, 31, 0x2A5280u);
    ctx->pc = 0x2A527Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A5278u;
    // 0x2a527c: 0xe6400000  swc1        $f0, 0x0($s2) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0xB869B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB869B0u, 0x2A5278u, 0x2A5280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A5280u;
label_2a5280:
    // 0x2a5280: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2a5280u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2a5284: 0x27b10074  addiu       $s1, $sp, 0x74
    ctx->pc = 0x2a5284u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 116));
    // 0x2a5288: 0x240503d9  addiu       $a1, $zero, 0x3D9
    ctx->pc = 0x2a5288u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 985));
    // 0x2a528c: 0x27b00078  addiu       $s0, $sp, 0x78
    ctx->pc = 0x2a528cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 120));
    // 0x2a5290: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x2a5290u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x2a5294: 0x3c02c3a8  lui         $v0, 0xC3A8
    ctx->pc = 0x2a5294u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50088 << 16));
    // 0x2a5298: 0x34428000  ori         $v0, $v0, 0x8000
    ctx->pc = 0x2a5298u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x2a529c: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x2a529cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x2a52a0: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2a52a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2a52a4: 0x9444214a  lhu         $a0, 0x214A($v0)
    ctx->pc = 0x2a52a4u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x57214Au));
    // 0x2a52a8: 0x4600a000  add.s       $f0, $f20, $f0
    ctx->pc = 0x2a52a8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
    // 0x2a52ac: 0xc2e1a78  jal         func_B869E0
    ctx->pc = 0x2A52ACu;
    SET_GPR_U32(ctx, 31, 0x2A52B4u);
    ctx->pc = 0x2A52B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A52ACu;
    // 0x2a52b0: 0xe7a00070  swc1        $f0, 0x70($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0xB869E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB869E0u, 0x2A52ACu, 0x2A52B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A52B4u;
label_2a52b4:
    // 0x2a52b4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2a52b4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2a52b8: 0x0  nop
    ctx->pc = 0x2a52b8u;
    // NOP
    // 0x2a52bc: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x2a52bcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x2a52c0: 0x4600a800  add.s       $f0, $f21, $f0
    ctx->pc = 0x2a52c0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[21], ctx->f[0]);
    // 0x2a52c4: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x2a52c4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
label_2a52c8:
    // 0x2a52c8: 0xc7a10090  lwc1        $f1, 0x90($sp)
    ctx->pc = 0x2a52c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2a52cc: 0x3c024110  lui         $v0, 0x4110
    ctx->pc = 0x2a52ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16656 << 16));
    // 0x2a52d0: 0xc7a90080  lwc1        $f9, 0x80($sp)
    ctx->pc = 0x2a52d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
    // 0x2a52d4: 0x27a40090  addiu       $a0, $sp, 0x90
    ctx->pc = 0x2a52d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x2a52d8: 0xc6670000  lwc1        $f7, 0x0($s3)
    ctx->pc = 0x2a52d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x2a52dc: 0xc7a80084  lwc1        $f8, 0x84($sp)
    ctx->pc = 0x2a52dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 132)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x2a52e0: 0x44805800  mtc1        $zero, $f11
    ctx->pc = 0x2a52e0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[11], &bits, sizeof(bits)); }
    // 0x2a52e4: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x2a52e4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x2a52e8: 0x46015818  adda.s      $f11, $f1
    ctx->pc = 0x2a52e8u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[11], ctx->f[1]));
    // 0x2a52ec: 0x460c4a5c  madd.s      $f9, $f9, $f12
    ctx->pc = 0x2a52ecu;
    ctx->f[9] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[9], ctx->f[12]));
    // 0x2a52f0: 0x3c024120  lui         $v0, 0x4120
    ctx->pc = 0x2a52f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16672 << 16));
    // 0x2a52f4: 0x46075818  adda.s      $f11, $f7
    ctx->pc = 0x2a52f4u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[11], ctx->f[7]));
    // 0x2a52f8: 0x44825000  mtc1        $v0, $f10
    ctx->pc = 0x2a52f8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[10], &bits, sizeof(bits)); }
    // 0x2a52fc: 0xc6450000  lwc1        $f5, 0x0($s2)
    ctx->pc = 0x2a52fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x2a5300: 0x460c41dc  madd.s      $f7, $f8, $f12
    ctx->pc = 0x2a5300u;
    ctx->f[7] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[8], ctx->f[12]));
    // 0x2a5304: 0x460a4a43  div.s       $f9, $f9, $f10
    ctx->pc = 0x2a5304u;
    { if (ctx->f[10] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[9] = FPU_DIV_S(ctx->f[9], ctx->f[10]); }
    // 0x2a5308: 0x46055818  adda.s      $f11, $f5
    ctx->pc = 0x2a5308u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[11], ctx->f[5]));
    // 0x2a530c: 0x460a3943  div.s       $f5, $f7, $f10
    ctx->pc = 0x2a530cu;
    { if (ctx->f[10] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[5] = FPU_DIV_S(ctx->f[7], ctx->f[10]); }
    // 0x2a5310: 0xc7a60088  lwc1        $f6, 0x88($sp)
    ctx->pc = 0x2a5310u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 136)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x2a5314: 0xe6650000  swc1        $f5, 0x0($s3)
    ctx->pc = 0x2a5314u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 0), bits); }
    // 0x2a5318: 0xc7a30070  lwc1        $f3, 0x70($sp)
    ctx->pc = 0x2a5318u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x2a531c: 0xc7a40060  lwc1        $f4, 0x60($sp)
    ctx->pc = 0x2a531cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x2a5320: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x2a5320u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2a5324: 0xc7a20064  lwc1        $f2, 0x64($sp)
    ctx->pc = 0x2a5324u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2a5328: 0x460c315c  madd.s      $f5, $f6, $f12
    ctx->pc = 0x2a5328u;
    ctx->f[5] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[6], ctx->f[12]));
    // 0x2a532c: 0xc7a10068  lwc1        $f1, 0x68($sp)
    ctx->pc = 0x2a532cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2a5330: 0x46035818  adda.s      $f11, $f3
    ctx->pc = 0x2a5330u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[11], ctx->f[3]));
    // 0x2a5334: 0x460a28c3  div.s       $f3, $f5, $f10
    ctx->pc = 0x2a5334u;
    { if (ctx->f[10] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[3] = FPU_DIV_S(ctx->f[5], ctx->f[10]); }
    // 0x2a5338: 0xe6430000  swc1        $f3, 0x0($s2)
    ctx->pc = 0x2a5338u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x2a533c: 0x460c20dc  madd.s      $f3, $f4, $f12
    ctx->pc = 0x2a533cu;
    ctx->f[3] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[4], ctx->f[12]));
    // 0x2a5340: 0x46005818  adda.s      $f11, $f0
    ctx->pc = 0x2a5340u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[11], ctx->f[0]));
    // 0x2a5344: 0x460a1803  div.s       $f0, $f3, $f10
    ctx->pc = 0x2a5344u;
    { if (ctx->f[10] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[3], ctx->f[10]); }
    // 0x2a5348: 0xe7a00070  swc1        $f0, 0x70($sp)
    ctx->pc = 0x2a5348u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x2a534c: 0x460c101c  madd.s      $f0, $f2, $f12
    ctx->pc = 0x2a534cu;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[12]));
    // 0x2a5350: 0x460a0003  div.s       $f0, $f0, $f10
    ctx->pc = 0x2a5350u;
    { if (ctx->f[10] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[10]); }
    // 0x2a5354: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x2a5354u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x2a5358: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x2a5358u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2a535c: 0xe7a90090  swc1        $f9, 0x90($sp)
    ctx->pc = 0x2a535cu;
    { float f = ctx->f[9]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
    // 0x2a5360: 0x46005818  adda.s      $f11, $f0
    ctx->pc = 0x2a5360u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[11], ctx->f[0]));
    // 0x2a5364: 0x460c081c  madd.s      $f0, $f1, $f12
    ctx->pc = 0x2a5364u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[1], ctx->f[12]));
    // 0x2a5368: 0x460a0003  div.s       $f0, $f0, $f10
    ctx->pc = 0x2a5368u;
    { if (ctx->f[10] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[10]); }
    // 0x2a536c: 0x0  nop
    ctx->pc = 0x2a536cu;
    // NOP
    // 0x2a5370: 0x0  nop
    ctx->pc = 0x2a5370u;
    // NOP
    // 0x2a5374: 0xc068268  jal         func_1A09A0
    ctx->pc = 0x2A5374u;
    SET_GPR_U32(ctx, 31, 0x2A537Cu);
    ctx->pc = 0x2A5378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A5374u;
    // 0x2a5378: 0xe6000000  swc1        $f0, 0x0($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A09A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A09A0u, 0x2A5374u, 0x2A537Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A537Cu;
label_2a537c:
    // 0x2a537c: 0xc068234  jal         func_1A08D0
    ctx->pc = 0x2A537Cu;
    SET_GPR_U32(ctx, 31, 0x2A5384u);
    ctx->pc = 0x2A5380u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A537Cu;
    // 0x2a5380: 0x27a40070  addiu       $a0, $sp, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A08D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A08D0u, 0x2A537Cu, 0x2A5384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A5384u;
label_2a5384:
    // 0x2a5384: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x2A5384u;
    {
        const bool branch_taken_0x2a5384 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A5388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A5384u;
        // 0x2a5388: 0xdfbf0050  ld          $ra, 0x50($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a5384) {
            ctx->pc = 0x2A53ACu;
            goto label_2a53ac;
        }
    }
    ctx->pc = 0x2A538Cu;
label_2a538c:
    // 0x2a538c: 0xc7af0088  lwc1        $f15, 0x88($sp)
    ctx->pc = 0x2a538cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 136)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
    // 0x2a5390: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x2a5390u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x2a5394: 0xc261ddc  jal         func_987770
    ctx->pc = 0x2A5394u;
    SET_GPR_U32(ctx, 31, 0x2A539Cu);
    ctx->pc = 0x2A5398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A5394u;
    // 0x2a5398: 0x4600ab46  mov.s       $f13, $f21 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x987770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x987770u, 0x2A5394u, 0x2A539Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A539Cu;
label_2a539c:
    // 0x2a539c: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2a539cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2a53a0: 0xaf809ffc  sw          $zero, -0x6004($gp)
    ctx->pc = 0x2a53a0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942716), GPR_U32(ctx, 0));
    // 0x2a53a4: 0x1000ff47  b           . + 4 + (-0xB9 << 2)
    ctx->pc = 0x2A53A4u;
    {
        const bool branch_taken_0x2a53a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A53A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A53A4u;
        // 0x2a53a8: 0xa462214a  sh          $v0, 0x214A($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 8522), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a53a4) {
            ctx->pc = 0x2A50C4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2a50c4;
        }
    }
    ctx->pc = 0x2A53ACu;
label_2a53ac:
    // 0x2a53ac: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x2a53acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x2a53b0: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x2a53b0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2a53b4: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x2a53b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x2a53b8: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x2a53b8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2a53bc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2a53bcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2a53c0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2a53c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2a53c4: 0x3e00008  jr          $ra
    ctx->pc = 0x2A53C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A53C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A53C4u;
        // 0x2a53c8: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A53C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A53CCu;
    // 0x2a53cc: 0x0  nop
    ctx->pc = 0x2a53ccu;
    // NOP
    ctx->pc = 0x2a53d0u;
}
