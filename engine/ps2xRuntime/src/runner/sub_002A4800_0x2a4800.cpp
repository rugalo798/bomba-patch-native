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

// Function: sub_002A4800
// Address: 0x2a4800 - 0x2a4a50
void sub_002A4800_0x2a4800(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002A4800_0x2a4800");
#endif

    switch (ctx->pc) {
        case 0x2a4820u: goto label_2a4820;
        case 0x2a4828u: goto label_2a4828;
        case 0x2a48f0u: goto label_2a48f0;
        case 0x2a48f8u: goto label_2a48f8;
        case 0x2a4904u: goto label_2a4904;
        case 0x2a4984u: goto label_2a4984;
        case 0x2a4a10u: goto label_2a4a10;
        case 0x2a4a20u: goto label_2a4a20;
        case 0x2a4a2cu: goto label_2a4a2c;
        default: break;
    }

    ctx->pc = 0x2a4800u;

    // 0x2a4800: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x2a4800u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x2a4804: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x2a4804u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x2a4808: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x2a4808u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x2a480c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2a480cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x2a4810: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2a4810u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2a4814: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x2a4814u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x2a4818: 0xc2621e4  jal         func_988790
    ctx->pc = 0x2A4818u;
    SET_GPR_U32(ctx, 31, 0x2A4820u);
    ctx->pc = 0x2A481Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A4818u;
    // 0x2a481c: 0xe7b40000  swc1        $f20, 0x0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x988790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x988790u, 0x2A4818u, 0x2A4820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A4820u;
label_2a4820:
    // 0x2a4820: 0xc2620d0  jal         func_988340
    ctx->pc = 0x2A4820u;
    SET_GPR_U32(ctx, 31, 0x2A4828u);
    ctx->pc = 0x2A4824u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A4820u;
    // 0x2a4824: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x988340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x988340u, 0x2A4820u, 0x2A4828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A4828u;
label_2a4828:
    // 0x2a4828: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x2a4828u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x2a482c: 0x3c034642  lui         $v1, 0x4642
    ctx->pc = 0x2a482cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17986 << 16));
    // 0x2a4830: 0x8045000e  lb          $a1, 0xE($v0)
    ctx->pc = 0x2a4830u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 14)));
    // 0x2a4834: 0x3463c400  ori         $v1, $v1, 0xC400
    ctx->pc = 0x2a4834u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)50176);
    // 0x2a4838: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x2a4838u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2a483c: 0x44841000  mtc1        $a0, $f2
    ctx->pc = 0x2a483cu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2a4840: 0x8442000c  lh          $v0, 0xC($v0)
    ctx->pc = 0x2a4840u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x2a4844: 0x46801560  cvt.s.w     $f21, $f2
    ctx->pc = 0x2a4844u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[21] = FPU_CVT_S_W(tmp); }
    // 0x2a4848: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x2a4848u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2a484c: 0x0  nop
    ctx->pc = 0x2a484cu;
    // NOP
    // 0x2a4850: 0x4600a836  c.le.s      $f21, $f0
    ctx->pc = 0x2a4850u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2a4854: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x2A4854u;
    {
        const bool branch_taken_0x2a4854 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x2A4858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A4854u;
        // 0x2a4858: 0x46800d20  cvt.s.w     $f20, $f1 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[20] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a4854) {
            ctx->pc = 0x2A4860u;
            goto label_2a4860;
        }
    }
    ctx->pc = 0x2A485Cu;
    // 0x2a485c: 0x46000546  mov.s       $f21, $f0
    ctx->pc = 0x2a485cu;
    ctx->f[21] = FPU_MOV_S(ctx->f[0]);
label_2a4860:
    // 0x2a4860: 0x3c02c642  lui         $v0, 0xC642
    ctx->pc = 0x2a4860u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50754 << 16));
    // 0x2a4864: 0x3442c400  ori         $v0, $v0, 0xC400
    ctx->pc = 0x2a4864u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)50176);
    // 0x2a4868: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2a4868u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2a486c: 0x0  nop
    ctx->pc = 0x2a486cu;
    // NOP
    // 0x2a4870: 0x4600a834  c.lt.s      $f21, $f0
    ctx->pc = 0x2a4870u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2a4874: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x2A4874u;
    {
        const bool branch_taken_0x2a4874 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2a4874) {
            ctx->pc = 0x2A4880u;
            goto label_2a4880;
        }
    }
    ctx->pc = 0x2A487Cu;
    // 0x2a487c: 0x46000546  mov.s       $f21, $f0
    ctx->pc = 0x2a487cu;
    ctx->f[21] = FPU_MOV_S(ctx->f[0]);
label_2a4880:
    // 0x2a4880: 0x51e3c  dsll32      $v1, $a1, 24
    ctx->pc = 0x2a4880u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) << (32 + 24));
    // 0x2a4884: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x2a4884u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x2a4888: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x2a4888u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x2a488c: 0x1062001a  beq         $v1, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x2A488Cu;
    {
        const bool branch_taken_0x2a488c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2a488c) {
            ctx->pc = 0x2A48F8u;
            goto label_2a48f8;
        }
    }
    ctx->pc = 0x2A4894u;
    // 0x2a4894: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x2a4894u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x2a4898: 0x10620017  beq         $v1, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x2A4898u;
    {
        const bool branch_taken_0x2a4898 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2a4898) {
            ctx->pc = 0x2A48F8u;
            goto label_2a48f8;
        }
    }
    ctx->pc = 0x2A48A0u;
    // 0x2a48a0: 0x2402000d  addiu       $v0, $zero, 0xD
    ctx->pc = 0x2a48a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x2a48a4: 0x10620014  beq         $v1, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x2A48A4u;
    {
        const bool branch_taken_0x2a48a4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2a48a4) {
            ctx->pc = 0x2A48F8u;
            goto label_2a48f8;
        }
    }
    ctx->pc = 0x2A48ACu;
    // 0x2a48ac: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x2a48acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2a48b0: 0x10620011  beq         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x2A48B0u;
    {
        const bool branch_taken_0x2a48b0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2a48b0) {
            ctx->pc = 0x2A48F8u;
            goto label_2a48f8;
        }
    }
    ctx->pc = 0x2A48B8u;
    // 0x2a48b8: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2a48b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2a48bc: 0x1062000e  beq         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x2A48BCu;
    {
        const bool branch_taken_0x2a48bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2a48bc) {
            ctx->pc = 0x2A48F8u;
            goto label_2a48f8;
        }
    }
    ctx->pc = 0x2A48C4u;
    // 0x2a48c4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2a48c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2a48c8: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x2A48C8u;
    {
        const bool branch_taken_0x2a48c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2a48c8) {
            ctx->pc = 0x2A48F8u;
            goto label_2a48f8;
        }
    }
    ctx->pc = 0x2A48D0u;
    // 0x2a48d0: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x2a48d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x2a48d4: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2A48D4u;
    {
        const bool branch_taken_0x2a48d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2a48d4) {
            ctx->pc = 0x2A48F0u;
            goto label_2a48f0;
        }
    }
    ctx->pc = 0x2A48DCu;
    // 0x2a48dc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2a48dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2a48e0: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2A48E0u;
    {
        const bool branch_taken_0x2a48e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2a48e0) {
            ctx->pc = 0x2A48F0u;
            goto label_2a48f0;
        }
    }
    ctx->pc = 0x2A48E8u;
    // 0x2a48e8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2A48E8u;
    {
        const bool branch_taken_0x2a48e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A48ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A48E8u;
        // 0x2a48ec: 0x241003b6  addiu       $s0, $zero, 0x3B6 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 950));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a48e8) {
            ctx->pc = 0x2A48FCu;
            goto label_2a48fc;
        }
    }
    ctx->pc = 0x2A48F0u;
label_2a48f0:
    // 0x2a48f0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2A48F0u;
    {
        const bool branch_taken_0x2a48f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A48F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A48F0u;
        // 0x2a48f4: 0x241002bc  addiu       $s0, $zero, 0x2BC (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 700));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a48f0) {
            ctx->pc = 0x2A48FCu;
            goto label_2a48fc;
        }
    }
    ctx->pc = 0x2A48F8u;
label_2a48f8:
    // 0x2a48f8: 0x241001fe  addiu       $s0, $zero, 0x1FE
    ctx->pc = 0x2a48f8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 510));
label_2a48fc:
    // 0x2a48fc: 0xc068278  jal         func_1A09E0
    ctx->pc = 0x2A48FCu;
    SET_GPR_U32(ctx, 31, 0x2A4904u);
    ctx->pc = 0x1A09E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A09E0u, 0x2A48FCu, 0x2A4904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A4904u;
label_2a4904:
    // 0x2a4904: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x2a4904u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x2a4908: 0x102c3c  dsll32      $a1, $s0, 16
    ctx->pc = 0x2a4908u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) << (32 + 16));
    // 0x2a490c: 0x3c02a0a0  lui         $v0, 0xA0A0
    ctx->pc = 0x2a490cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)41120 << 16));
    // 0x2a4910: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x2a4910u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x2a4914: 0x3442a0a1  ori         $v0, $v0, 0xA0A1
    ctx->pc = 0x2a4914u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)41121);
    // 0x2a4918: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x2a4918u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x2a491c: 0x0  nop
    ctx->pc = 0x2a491cu;
    // NOP
    // 0x2a4920: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x2a4920u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x2a4924: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x2a4924u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x2a4928: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2a4928u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2a492c: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x2a492cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2a4930: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2a4930u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2a4934: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x2a4934u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x2a4938: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x2a4938u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x2a493c: 0xa32021  addu        $a0, $a1, $v1
    ctx->pc = 0x2a493cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x2a4940: 0x440018  mult        $zero, $v0, $a0
    ctx->pc = 0x2a4940u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x2a4944: 0x42fc2  srl         $a1, $a0, 31
    ctx->pc = 0x2a4944u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 4), 31));
    // 0x2a4948: 0x0  nop
    ctx->pc = 0x2a4948u;
    // NOP
    // 0x2a494c: 0x1810  mfhi        $v1
    ctx->pc = 0x2a494cu;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x2a4950: 0x27b00068  addiu       $s0, $sp, 0x68
    ctx->pc = 0x2a4950u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
    // 0x2a4954: 0x27b10064  addiu       $s1, $sp, 0x64
    ctx->pc = 0x2a4954u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 100));
    // 0x2a4958: 0x3c02c3ba  lui         $v0, 0xC3BA
    ctx->pc = 0x2a4958u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50106 << 16));
    // 0x2a495c: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x2a495cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x2a4960: 0xe7b50060  swc1        $f21, 0x60($sp)
    ctx->pc = 0x2a4960u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x2a4964: 0x641021  addu        $v0, $v1, $a0
    ctx->pc = 0x2a4964u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2a4968: 0x21143  sra         $v0, $v0, 5
    ctx->pc = 0x2a4968u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 5));
    // 0x2a496c: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x2a496cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x2a4970: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x2a4970u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x2a4974: 0x2943c  dsll32      $s2, $v0, 16
    ctx->pc = 0x2a4974u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2a4978: 0xe6140000  swc1        $f20, 0x0($s0)
    ctx->pc = 0x2a4978u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x2a497c: 0xc06821c  jal         func_1A0870
    ctx->pc = 0x2A497Cu;
    SET_GPR_U32(ctx, 31, 0x2A4984u);
    ctx->pc = 0x2A4980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A497Cu;
    // 0x2a4980: 0x12943f  dsra32      $s2, $s2, 16 (Delay Slot)
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0870u, 0x2A497Cu, 0x2A4984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A4984u;
label_2a4984:
    // 0x2a4984: 0xc7a40060  lwc1        $f4, 0x60($sp)
    ctx->pc = 0x2a4984u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x2a4988: 0x3c024110  lui         $v0, 0x4110
    ctx->pc = 0x2a4988u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16656 << 16));
    // 0x2a498c: 0xc7a80050  lwc1        $f8, 0x50($sp)
    ctx->pc = 0x2a498cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x2a4990: 0xc6220000  lwc1        $f2, 0x0($s1)
    ctx->pc = 0x2a4990u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2a4994: 0xc7a30054  lwc1        $f3, 0x54($sp)
    ctx->pc = 0x2a4994u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x2a4998: 0x44803000  mtc1        $zero, $f6
    ctx->pc = 0x2a4998u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[6], &bits, sizeof(bits)); }
    // 0x2a499c: 0x44823800  mtc1        $v0, $f7
    ctx->pc = 0x2a499cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[7], &bits, sizeof(bits)); }
    // 0x2a49a0: 0x0  nop
    ctx->pc = 0x2a49a0u;
    // NOP
    // 0x2a49a4: 0x46043018  adda.s      $f6, $f4
    ctx->pc = 0x2a49a4u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[6], ctx->f[4]));
    // 0x2a49a8: 0x4607411c  madd.s      $f4, $f8, $f7
    ctx->pc = 0x2a49a8u;
    ctx->f[4] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[8], ctx->f[7]));
    // 0x2a49ac: 0x3c024120  lui         $v0, 0x4120
    ctx->pc = 0x2a49acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16672 << 16));
    // 0x2a49b0: 0x46023018  adda.s      $f6, $f2
    ctx->pc = 0x2a49b0u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[6], ctx->f[2]));
    // 0x2a49b4: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x2a49b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2a49b8: 0x44822800  mtc1        $v0, $f5
    ctx->pc = 0x2a49b8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x2a49bc: 0x4607189c  madd.s      $f2, $f3, $f7
    ctx->pc = 0x2a49bcu;
    ctx->f[2] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[7]));
    // 0x2a49c0: 0xc7a10058  lwc1        $f1, 0x58($sp)
    ctx->pc = 0x2a49c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2a49c4: 0x3c02462b  lui         $v0, 0x462B
    ctx->pc = 0x2a49c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17963 << 16));
    // 0x2a49c8: 0x46052103  div.s       $f4, $f4, $f5
    ctx->pc = 0x2a49c8u;
    { if (ctx->f[5] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[4] = FPU_DIV_S(ctx->f[4], ctx->f[5]); }
    // 0x2a49cc: 0x34429000  ori         $v0, $v0, 0x9000
    ctx->pc = 0x2a49ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)36864);
    // 0x2a49d0: 0x46003018  adda.s      $f6, $f0
    ctx->pc = 0x2a49d0u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[6], ctx->f[0]));
    // 0x2a49d4: 0x4607081c  madd.s      $f0, $f1, $f7
    ctx->pc = 0x2a49d4u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[1], ctx->f[7]));
    // 0x2a49d8: 0x46050003  div.s       $f0, $f0, $f5
    ctx->pc = 0x2a49d8u;
    { if (ctx->f[5] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[5]); }
    // 0x2a49dc: 0x46051043  div.s       $f1, $f2, $f5
    ctx->pc = 0x2a49dcu;
    { if (ctx->f[5] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[2], ctx->f[5]); }
    // 0x2a49e0: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x2a49e0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x2a49e4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2a49e4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2a49e8: 0xe7a40060  swc1        $f4, 0x60($sp)
    ctx->pc = 0x2a49e8u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x2a49ec: 0x46002036  c.le.s      $f4, $f0
    ctx->pc = 0x2a49ecu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[4], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2a49f0: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x2A49F0u;
    {
        const bool branch_taken_0x2a49f0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x2A49F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A49F0u;
        // 0x2a49f4: 0xe6210000  swc1        $f1, 0x0($s1) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a49f0) {
            ctx->pc = 0x2A4A14u;
            goto label_2a4a14;
        }
    }
    ctx->pc = 0x2A49F8u;
    // 0x2a49f8: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x2a49f8u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x2a49fc: 0x46002034  c.lt.s      $f4, $f0
    ctx->pc = 0x2a49fcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[4], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2a4a00: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x2A4A00u;
    {
        const bool branch_taken_0x2a4a00 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2a4a00) {
            ctx->pc = 0x2A4A10u;
            goto label_2a4a10;
        }
    }
    ctx->pc = 0x2A4A08u;
    // 0x2a4a08: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2A4A08u;
    {
        const bool branch_taken_0x2a4a08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a4a08) {
            ctx->pc = 0x2A4A14u;
            goto label_2a4a14;
        }
    }
    ctx->pc = 0x2A4A10u;
label_2a4a10:
    // 0x2a4a10: 0x46002006  mov.s       $f0, $f4
    ctx->pc = 0x2a4a10u;
    ctx->f[0] = FPU_MOV_S(ctx->f[4]);
label_2a4a14:
    // 0x2a4a14: 0xe7a00060  swc1        $f0, 0x60($sp)
    ctx->pc = 0x2a4a14u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x2a4a18: 0xc068234  jal         func_1A08D0
    ctx->pc = 0x2A4A18u;
    SET_GPR_U32(ctx, 31, 0x2A4A20u);
    ctx->pc = 0x2A4A1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A4A18u;
    // 0x2a4a1c: 0x27a40060  addiu       $a0, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A08D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A08D0u, 0x2A4A18u, 0x2A4A20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A4A20u;
label_2a4a20:
    // 0x2a4a20: 0x44920000  mtc1        $s2, $f0
    ctx->pc = 0x2a4a20u;
    { uint32_t bits = GPR_U32(ctx, 18); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2a4a24: 0xc06827c  jal         func_1A09F0
    ctx->pc = 0x2A4A24u;
    SET_GPR_U32(ctx, 31, 0x2A4A2Cu);
    ctx->pc = 0x2A4A28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A4A24u;
    // 0x2a4a28: 0x46800320  cvt.s.w     $f12, $f0 (Delay Slot)
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A09F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A09F0u, 0x2A4A24u, 0x2A4A2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A4A2Cu;
label_2a4a2c:
    // 0x2a4a2c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x2a4a2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2a4a30: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x2a4a30u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x2a4a34: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x2a4a34u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2a4a38: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x2a4a38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x2a4a3c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2a4a3cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2a4a40: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2a4a40u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2a4a44: 0x3e00008  jr          $ra
    ctx->pc = 0x2A4A44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A4A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A4A44u;
        // 0x2a4a48: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A4A44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A4A4Cu;
    // 0x2a4a4c: 0x0  nop
    ctx->pc = 0x2a4a4cu;
    // NOP
    ctx->pc = 0x2a4a50u;
}
