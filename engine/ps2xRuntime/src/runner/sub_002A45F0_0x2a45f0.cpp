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

// Function: sub_002A45F0
// Address: 0x2a45f0 - 0x2a4800
void sub_002A45F0_0x2a45f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002A45F0_0x2a45f0");
#endif

    switch (ctx->pc) {
        case 0x2a4608u: goto label_2a4608;
        case 0x2a4634u: goto label_2a4634;
        case 0x2a4664u: goto label_2a4664;
        case 0x2a4670u: goto label_2a4670;
        case 0x2a4678u: goto label_2a4678;
        case 0x2a469cu: goto label_2a469c;
        case 0x2a46c8u: goto label_2a46c8;
        case 0x2a46e8u: goto label_2a46e8;
        case 0x2a4714u: goto label_2a4714;
        case 0x2a472cu: goto label_2a472c;
        case 0x2a4734u: goto label_2a4734;
        case 0x2a4748u: goto label_2a4748;
        case 0x2a4760u: goto label_2a4760;
        case 0x2a479cu: goto label_2a479c;
        case 0x2a47acu: goto label_2a47ac;
        case 0x2a47b4u: goto label_2a47b4;
        case 0x2a47c0u: goto label_2a47c0;
        case 0x2a47c8u: goto label_2a47c8;
        case 0x2a47d0u: goto label_2a47d0;
        case 0x2a47d8u: goto label_2a47d8;
        case 0x2a47e0u: goto label_2a47e0;
        case 0x2a47e8u: goto label_2a47e8;
        case 0x2a47f0u: goto label_2a47f0;
        default: break;
    }

    ctx->pc = 0x2a45f0u;

    // 0x2a45f0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2a45f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2a45f4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2a45f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2a45f8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2a45f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2a45fc: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x2a45fcu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x2a4600: 0xc2621e4  jal         func_988790
    ctx->pc = 0x2A4600u;
    SET_GPR_U32(ctx, 31, 0x2A4608u);
    ctx->pc = 0x2A4604u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A4600u;
    // 0x2a4604: 0xe7b40000  swc1        $f20, 0x0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x988790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x988790u, 0x2A4600u, 0x2A4608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A4608u;
label_2a4608:
    // 0x2a4608: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2a4608u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2a460c: 0x24020354  addiu       $v0, $zero, 0x354
    ctx->pc = 0x2a460cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 852));
    // 0x2a4610: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x2a4610u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x2a4614: 0x8f828190  lw          $v0, -0x7E70($gp)
    ctx->pc = 0x2a4614u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934928)));
    // 0x2a4618: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x2a4618u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2a461c: 0x84420348  lh          $v0, 0x348($v0)
    ctx->pc = 0x2a461cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 840)));
    // 0x2a4620: 0x4430002  bgezl       $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2A4620u;
    {
        const bool branch_taken_0x2a4620 = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x2a4620) {
            ctx->pc = 0x2A4624u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A4620u;
            // 0x2a4624: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A462Cu;
            goto label_2a462c;
        }
    }
    ctx->pc = 0x2A4628u;
    // 0x2a4628: 0x2410ffff  addiu       $s0, $zero, -0x1
    ctx->pc = 0x2a4628u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_2a462c:
    // 0x2a462c: 0xc2620d0  jal         func_988340
    ctx->pc = 0x2A462Cu;
    SET_GPR_U32(ctx, 31, 0x2A4634u);
    ctx->pc = 0x2A4630u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A462Cu;
    // 0x2a4630: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x988340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x988340u, 0x2A462Cu, 0x2A4634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A4634u;
label_2a4634:
    // 0x2a4634: 0x84450008  lh          $a1, 0x8($v0)
    ctx->pc = 0x2a4634u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x2a4638: 0x101e3c  dsll32      $v1, $s0, 24
    ctx->pc = 0x2a4638u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 24));
    // 0x2a463c: 0x8444000c  lh          $a0, 0xC($v0)
    ctx->pc = 0x2a463cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x2a4640: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x2a4640u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x2a4644: 0x44850800  mtc1        $a1, $f1
    ctx->pc = 0x2a4644u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2a4648: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x2a4648u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2a464c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2a464cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2a4650: 0x46800d60  cvt.s.w     $f21, $f1
    ctx->pc = 0x2a4650u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[21] = FPU_CVT_S_W(tmp); }
    // 0x2a4654: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2A4654u;
    {
        const bool branch_taken_0x2a4654 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2A4658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A4654u;
        // 0x2a4658: 0x46800520  cvt.s.w     $f20, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[20] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a4654) {
            ctx->pc = 0x2A4670u;
            goto label_2a4670;
        }
    }
    ctx->pc = 0x2A465Cu;
    // 0x2a465c: 0xc0534c8  jal         func_14D320
    ctx->pc = 0x2A465Cu;
    SET_GPR_U32(ctx, 31, 0x2A4664u);
    ctx->pc = 0x2A4660u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A465Cu;
    // 0x2a4660: 0x24044000  addiu       $a0, $zero, 0x4000 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D320u, 0x2A465Cu, 0x2A4664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A4664u;
label_2a4664:
    // 0x2a4664: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x2a4664u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2a4668: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2A4668u;
    {
        const bool branch_taken_0x2a4668 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A466Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A4668u;
        // 0x2a466c: 0x24446000  addiu       $a0, $v0, 0x6000 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 24576));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a4668) {
            ctx->pc = 0x2A4684u;
            goto label_2a4684;
        }
    }
    ctx->pc = 0x2A4670u;
label_2a4670:
    // 0x2a4670: 0xc0534c8  jal         func_14D320
    ctx->pc = 0x2A4670u;
    SET_GPR_U32(ctx, 31, 0x2A4678u);
    ctx->pc = 0x2A4674u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A4670u;
    // 0x2a4674: 0x24044000  addiu       $a0, $zero, 0x4000 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D320u, 0x2A4670u, 0x2A4678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A4678u;
label_2a4678:
    // 0x2a4678: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x2a4678u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2a467c: 0x24427fff  addiu       $v0, $v0, 0x7FFF
    ctx->pc = 0x2a467cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32767));
    // 0x2a4680: 0x24446001  addiu       $a0, $v0, 0x6001
    ctx->pc = 0x2a4680u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 24577));
label_2a4684:
    // 0x2a4684: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2a4684u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2a4688: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2a4688u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2a468c: 0xa464214a  sh          $a0, 0x214A($v1)
    ctx->pc = 0x2a468cu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x57214Au, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x57214Au, _value); } while (0);
    // 0x2a4690: 0x9444214a  lhu         $a0, 0x214A($v0)
    ctx->pc = 0x2a4690u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x57214Au));
    // 0x2a4694: 0xc2e1a6c  jal         func_B869B0
    ctx->pc = 0x2A4694u;
    SET_GPR_U32(ctx, 31, 0x2A469Cu);
    ctx->pc = 0x2A4698u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A4694u;
    // 0x2a4698: 0x24052328  addiu       $a1, $zero, 0x2328 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9000));
    ctx->in_delay_slot = false;
    ctx->pc = 0xB869B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB869B0u, 0x2A4694u, 0x2A469Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A469Cu;
label_2a469c:
    // 0x2a469c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2a469cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2a46a0: 0x24052328  addiu       $a1, $zero, 0x2328
    ctx->pc = 0x2a46a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9000));
    // 0x2a46a4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x2a46a4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x2a46a8: 0x3c02c4c0  lui         $v0, 0xC4C0
    ctx->pc = 0x2a46a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50368 << 16));
    // 0x2a46ac: 0x34432000  ori         $v1, $v0, 0x2000
    ctx->pc = 0x2a46acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8192);
    // 0x2a46b0: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2a46b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2a46b4: 0xafa30044  sw          $v1, 0x44($sp)
    ctx->pc = 0x2a46b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 3));
    // 0x2a46b8: 0x9444214a  lhu         $a0, 0x214A($v0)
    ctx->pc = 0x2a46b8u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x57214Au));
    // 0x2a46bc: 0x4600a800  add.s       $f0, $f21, $f0
    ctx->pc = 0x2a46bcu;
    ctx->f[0] = FPU_ADD_S(ctx->f[21], ctx->f[0]);
    // 0x2a46c0: 0xc2e1a78  jal         func_B869E0
    ctx->pc = 0x2A46C0u;
    SET_GPR_U32(ctx, 31, 0x2A46C8u);
    ctx->pc = 0x2A46C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A46C0u;
    // 0x2a46c4: 0xe7a00040  swc1        $f0, 0x40($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0xB869E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB869E0u, 0x2A46C0u, 0x2A46C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A46C8u;
label_2a46c8:
    // 0x2a46c8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2a46c8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2a46cc: 0x240503d9  addiu       $a1, $zero, 0x3D9
    ctx->pc = 0x2a46ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 985));
    // 0x2a46d0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x2a46d0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x2a46d4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2a46d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2a46d8: 0x9444214a  lhu         $a0, 0x214A($v0)
    ctx->pc = 0x2a46d8u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x57214Au));
    // 0x2a46dc: 0x4600a000  add.s       $f0, $f20, $f0
    ctx->pc = 0x2a46dcu;
    ctx->f[0] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
    // 0x2a46e0: 0xc2e1a6c  jal         func_B869B0
    ctx->pc = 0x2A46E0u;
    SET_GPR_U32(ctx, 31, 0x2A46E8u);
    ctx->pc = 0x2A46E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A46E0u;
    // 0x2a46e4: 0xe7a00048  swc1        $f0, 0x48($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0xB869B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB869B0u, 0x2A46E0u, 0x2A46E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A46E8u;
label_2a46e8:
    // 0x2a46e8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2a46e8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2a46ec: 0x240503d9  addiu       $a1, $zero, 0x3D9
    ctx->pc = 0x2a46ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 985));
    // 0x2a46f0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x2a46f0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x2a46f4: 0x3c02c3a8  lui         $v0, 0xC3A8
    ctx->pc = 0x2a46f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50088 << 16));
    // 0x2a46f8: 0x34438000  ori         $v1, $v0, 0x8000
    ctx->pc = 0x2a46f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x2a46fc: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2a46fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2a4700: 0xafa30034  sw          $v1, 0x34($sp)
    ctx->pc = 0x2a4700u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 3));
    // 0x2a4704: 0x9444214a  lhu         $a0, 0x214A($v0)
    ctx->pc = 0x2a4704u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x57214Au));
    // 0x2a4708: 0x4600a800  add.s       $f0, $f21, $f0
    ctx->pc = 0x2a4708u;
    ctx->f[0] = FPU_ADD_S(ctx->f[21], ctx->f[0]);
    // 0x2a470c: 0xc2e1a78  jal         func_B869E0
    ctx->pc = 0x2A470Cu;
    SET_GPR_U32(ctx, 31, 0x2A4714u);
    ctx->pc = 0x2A4710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A470Cu;
    // 0x2a4710: 0xe7a00030  swc1        $f0, 0x30($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0xB869E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB869E0u, 0x2A470Cu, 0x2A4714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A4714u;
label_2a4714:
    // 0x2a4714: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2a4714u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2a4718: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x2a4718u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x2a471c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x2a471cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x2a4720: 0x4600a000  add.s       $f0, $f20, $f0
    ctx->pc = 0x2a4720u;
    ctx->f[0] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
    // 0x2a4724: 0xc068268  jal         func_1A09A0
    ctx->pc = 0x2A4724u;
    SET_GPR_U32(ctx, 31, 0x2A472Cu);
    ctx->pc = 0x2A4728u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A4724u;
    // 0x2a4728: 0xe7a00038  swc1        $f0, 0x38($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A09A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A09A0u, 0x2A4724u, 0x2A472Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A472Cu;
label_2a472c:
    // 0x2a472c: 0xc068234  jal         func_1A08D0
    ctx->pc = 0x2A472Cu;
    SET_GPR_U32(ctx, 31, 0x2A4734u);
    ctx->pc = 0x2A4730u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A472Cu;
    // 0x2a4730: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A08D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A08D0u, 0x2A472Cu, 0x2A4734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A4734u;
label_2a4734:
    // 0x2a4734: 0x3c024522  lui         $v0, 0x4522
    ctx->pc = 0x2a4734u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17698 << 16));
    // 0x2a4738: 0x34428000  ori         $v0, $v0, 0x8000
    ctx->pc = 0x2a4738u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x2a473c: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x2a473cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x2a4740: 0xc06827c  jal         func_1A09F0
    ctx->pc = 0x2A4740u;
    SET_GPR_U32(ctx, 31, 0x2A4748u);
    ctx->pc = 0x1A09F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A09F0u, 0x2A4740u, 0x2A4748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A4748u;
label_2a4748:
    // 0x2a4748: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2a4748u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2a474c: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x2a474cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x2a4750: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2a4750u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2a4754: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x2a4754u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x2a4758: 0x3e00008  jr          $ra
    ctx->pc = 0x2A4758u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A475Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A4758u;
        // 0x2a475c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A4758u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A4760u;
label_2a4760:
    // 0x2a4760: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2a4760u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2a4764: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2a4764u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2a4768: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2a4768u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2a476c: 0x90632142  lbu         $v1, 0x2142($v1)
    ctx->pc = 0x2a476cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x572142u));
    // 0x2a4770: 0x2463fff2  addiu       $v1, $v1, -0xE
    ctx->pc = 0x2a4770u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967282));
    // 0x2a4774: 0x2c610006  sltiu       $at, $v1, 0x6
    ctx->pc = 0x2a4774u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x2a4778: 0x1020001d  beqz        $at, . + 4 + (0x1D << 2)
    ctx->pc = 0x2A4778u;
    {
        const bool branch_taken_0x2a4778 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a4778) {
            ctx->pc = 0x2A47F0u;
            goto label_2a47f0;
        }
    }
    ctx->pc = 0x2A4780u;
    // 0x2a4780: 0x3c04003c  lui         $a0, 0x3C
    ctx->pc = 0x2a4780u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)60 << 16));
    // 0x2a4784: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2a4784u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2a4788: 0x2484b030  addiu       $a0, $a0, -0x4FD0
    ctx->pc = 0x2a4788u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294946864));
    // 0x2a478c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2a478cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2a4790: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x2a4790u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2a4794: 0x600008  jr          $v1
    ctx->pc = 0x2A4794u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2A479Cu: goto label_2a479c;
            case 0x2A47B4u: goto label_2a47b4;
            case 0x2A47C8u: goto label_2a47c8;
            case 0x2A47D8u: goto label_2a47d8;
            case 0x2A47E8u: goto label_2a47e8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A4794u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2A479Cu;
label_2a479c:
    // 0x2a479c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2a479cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a47a0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2a47a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a47a4: 0xc0a95f8  jal         func_2A57E0
    ctx->pc = 0x2A47A4u;
    SET_GPR_U32(ctx, 31, 0x2A47ACu);
    ctx->pc = 0x2A47A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A47A4u;
    // 0x2a47a8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A57E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A57E0u, 0x2A47A4u, 0x2A47ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A47ACu;
label_2a47ac:
    // 0x2a47ac: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x2A47ACu;
    {
        const bool branch_taken_0x2a47ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A47B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A47ACu;
        // 0x2a47b0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a47ac) {
            ctx->pc = 0x2A47F4u;
            goto label_2a47f4;
        }
    }
    ctx->pc = 0x2A47B4u;
label_2a47b4:
    // 0x2a47b4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2a47b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a47b8: 0xc0a94f4  jal         func_2A53D0
    ctx->pc = 0x2A47B8u;
    SET_GPR_U32(ctx, 31, 0x2A47C0u);
    ctx->pc = 0x2A47BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A47B8u;
    // 0x2a47bc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A53D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A53D0u, 0x2A47B8u, 0x2A47C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A47C0u;
label_2a47c0:
    // 0x2a47c0: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x2A47C0u;
    {
        const bool branch_taken_0x2a47c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a47c0) {
            ctx->pc = 0x2A47F0u;
            goto label_2a47f0;
        }
    }
    ctx->pc = 0x2A47C8u;
label_2a47c8:
    // 0x2a47c8: 0xc0a9418  jal         func_2A5060
    ctx->pc = 0x2A47C8u;
    SET_GPR_U32(ctx, 31, 0x2A47D0u);
    ctx->pc = 0x2A5060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A5060u, 0x2A47C8u, 0x2A47D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A47D0u;
label_2a47d0:
    // 0x2a47d0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2A47D0u;
    {
        const bool branch_taken_0x2a47d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a47d0) {
            ctx->pc = 0x2A47F0u;
            goto label_2a47f0;
        }
    }
    ctx->pc = 0x2A47D8u;
label_2a47d8:
    // 0x2a47d8: 0xc0a9294  jal         func_2A4A50
    ctx->pc = 0x2A47D8u;
    SET_GPR_U32(ctx, 31, 0x2A47E0u);
    ctx->pc = 0x2A4A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A4A50u, 0x2A47D8u, 0x2A47E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A47E0u;
label_2a47e0:
    // 0x2a47e0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2A47E0u;
    {
        const bool branch_taken_0x2a47e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a47e0) {
            ctx->pc = 0x2A47F0u;
            goto label_2a47f0;
        }
    }
    ctx->pc = 0x2A47E8u;
label_2a47e8:
    // 0x2a47e8: 0xc0a9200  jal         func_2A4800
    ctx->pc = 0x2A47E8u;
    SET_GPR_U32(ctx, 31, 0x2A47F0u);
    ctx->pc = 0x2A4800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A4800u, 0x2A47E8u, 0x2A47F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A47F0u;
label_2a47f0:
    // 0x2a47f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2a47f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2a47f4:
    // 0x2a47f4: 0x3e00008  jr          $ra
    ctx->pc = 0x2A47F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A47F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A47F4u;
        // 0x2a47f8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A47F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A47FCu;
    // 0x2a47fc: 0x0  nop
    ctx->pc = 0x2a47fcu;
    // NOP
    ctx->pc = 0x2a4800u;
}
