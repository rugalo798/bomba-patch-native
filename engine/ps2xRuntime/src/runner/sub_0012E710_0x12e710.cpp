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

// Function: sub_0012E710
// Address: 0x12e710 - 0x12e850
void sub_0012E710_0x12e710(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012E710_0x12e710");
#endif

    switch (ctx->pc) {
        case 0x12e75cu: goto label_12e75c;
        case 0x12e7a8u: goto label_12e7a8;
        case 0x12e7b4u: goto label_12e7b4;
        case 0x12e7c4u: goto label_12e7c4;
        case 0x12e7d0u: goto label_12e7d0;
        case 0x12e810u: goto label_12e810;
        case 0x12e820u: goto label_12e820;
        case 0x12e82cu: goto label_12e82c;
        case 0x12e834u: goto label_12e834;
        default: break;
    }

    ctx->pc = 0x12e710u;

    // 0x12e710: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x12e710u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x12e714: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x12e714u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x12e718: 0x441821  addu        $v1, $v0, $a0
    ctx->pc = 0x12e718u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x12e71c: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x12e71cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x12e720: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x12e720u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x12e724: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x12e724u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x12e728: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x12e728u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x12e72c: 0x3c02003e  lui         $v0, 0x3E
    ctx->pc = 0x12e72cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)62 << 16));
    // 0x12e730: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x12e730u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x12e734: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x12e734u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x12e738: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x12e738u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12e73c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x12e73cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12e740: 0x2442b1d0  addiu       $v0, $v0, -0x4E30
    ctx->pc = 0x12e740u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947280));
    // 0x12e744: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x12e744u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x12e748: 0x438021  addu        $s0, $v0, $v1
    ctx->pc = 0x12e748u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x12e74c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x12e74cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12e750: 0x240600b0  addiu       $a2, $zero, 0xB0
    ctx->pc = 0x12e750u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 176));
    // 0x12e754: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x12E754u;
    SET_GPR_U32(ctx, 31, 0x12E75Cu);
    ctx->pc = 0x12E758u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12E754u;
    // 0x12e758: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x12E754u, 0x12E75Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12E75Cu;
label_12e75c:
    // 0x12e75c: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x12e75cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x12e760: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x12e760u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x12e764: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x12e764u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x12e768: 0xc6400000  lwc1        $f0, 0x0($s2)
    ctx->pc = 0x12e768u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12e76c: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x12e76cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12e770: 0x4500002b  bc1f        . + 4 + (0x2B << 2)
    ctx->pc = 0x12E770u;
    {
        const bool branch_taken_0x12e770 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x12e770) {
            ctx->pc = 0x12E820u;
            goto label_12e820;
        }
    }
    ctx->pc = 0x12E778u;
    // 0x12e778: 0xc6400004  lwc1        $f0, 0x4($s2)
    ctx->pc = 0x12e778u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12e77c: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x12e77cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12e780: 0x45000027  bc1f        . + 4 + (0x27 << 2)
    ctx->pc = 0x12E780u;
    {
        const bool branch_taken_0x12e780 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x12e780) {
            ctx->pc = 0x12E820u;
            goto label_12e820;
        }
    }
    ctx->pc = 0x12E788u;
    // 0x12e788: 0xc6400008  lwc1        $f0, 0x8($s2)
    ctx->pc = 0x12e788u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12e78c: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x12e78cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12e790: 0x45000023  bc1f        . + 4 + (0x23 << 2)
    ctx->pc = 0x12E790u;
    {
        const bool branch_taken_0x12e790 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x12e790) {
            ctx->pc = 0x12E820u;
            goto label_12e820;
        }
    }
    ctx->pc = 0x12E798u;
    // 0x12e798: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x12e798u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
    // 0x12e79c: 0x26040040  addiu       $a0, $s0, 0x40
    ctx->pc = 0x12e79cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
    // 0x12e7a0: 0xc040f8e  jal         func_103E38
    ctx->pc = 0x12E7A0u;
    SET_GPR_U32(ctx, 31, 0x12E7A8u);
    ctx->pc = 0x12E7A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12E7A0u;
    // 0x12e7a4: 0x24a58f20  addiu       $a1, $a1, -0x70E0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938400));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103E38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103E38u, 0x12E7A0u, 0x12E7A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12E7A8u;
label_12e7a8:
    // 0x12e7a8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x12e7a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12e7ac: 0xc040f8e  jal         func_103E38
    ctx->pc = 0x12E7ACu;
    SET_GPR_U32(ctx, 31, 0x12E7B4u);
    ctx->pc = 0x12E7B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12E7ACu;
    // 0x12e7b0: 0x26040060  addiu       $a0, $s0, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103E38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103E38u, 0x12E7ACu, 0x12E7B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12E7B4u;
label_12e7b4:
    // 0x12e7b4: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x12e7b4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
    // 0x12e7b8: 0x26040060  addiu       $a0, $s0, 0x60
    ctx->pc = 0x12e7b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 96));
    // 0x12e7bc: 0xc040f08  jal         func_103C20
    ctx->pc = 0x12E7BCu;
    SET_GPR_U32(ctx, 31, 0x12E7C4u);
    ctx->pc = 0x12E7C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12E7BCu;
    // 0x12e7c0: 0x24a58390  addiu       $a1, $a1, -0x7C70 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935440));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103C20u, 0x12E7BCu, 0x12E7C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12E7C4u;
label_12e7c4:
    // 0x12e7c4: 0xe600000c  swc1        $f0, 0xC($s0)
    ctx->pc = 0x12e7c4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 12), bits); }
    // 0x12e7c8: 0xc0473d0  jal         func_11CF40
    ctx->pc = 0x12E7C8u;
    SET_GPR_U32(ctx, 31, 0x12E7D0u);
    ctx->pc = 0x12E7CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12E7C8u;
    // 0x12e7cc: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CF40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CF40u, 0x12E7C8u, 0x12E7D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12E7D0u;
label_12e7d0:
    // 0x12e7d0: 0xe6000004  swc1        $f0, 0x4($s0)
    ctx->pc = 0x12e7d0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x12e7d4: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x12e7d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x12e7d8: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x12e7d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x12e7dc: 0x10830015  beq         $a0, $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x12E7DCu;
    {
        const bool branch_taken_0x12e7dc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x12e7dc) {
            ctx->pc = 0x12E834u;
            goto label_12e834;
        }
    }
    ctx->pc = 0x12E7E4u;
    // 0x12e7e4: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x12e7e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x12e7e8: 0x10830012  beq         $a0, $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x12E7E8u;
    {
        const bool branch_taken_0x12e7e8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x12e7e8) {
            ctx->pc = 0x12E834u;
            goto label_12e834;
        }
    }
    ctx->pc = 0x12E7F0u;
    // 0x12e7f0: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x12e7f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x12e7f4: 0x10830006  beq         $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x12E7F4u;
    {
        const bool branch_taken_0x12e7f4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x12e7f4) {
            ctx->pc = 0x12E810u;
            goto label_12e810;
        }
    }
    ctx->pc = 0x12E7FCu;
    // 0x12e7fc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x12e7fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x12e800: 0x10830003  beq         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x12E800u;
    {
        const bool branch_taken_0x12e800 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x12e800) {
            ctx->pc = 0x12E810u;
            goto label_12e810;
        }
    }
    ctx->pc = 0x12E808u;
    // 0x12e808: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x12E808u;
    {
        const bool branch_taken_0x12e808 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12E80Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12E808u;
        // 0x12e80c: 0xae00001c  sw          $zero, 0x1C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12e808) {
            ctx->pc = 0x12E818u;
            goto label_12e818;
        }
    }
    ctx->pc = 0x12E810u;
label_12e810:
    // 0x12e810: 0xc6000004  lwc1        $f0, 0x4($s0)
    ctx->pc = 0x12e810u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12e814: 0xe600001c  swc1        $f0, 0x1C($s0)
    ctx->pc = 0x12e814u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 28), bits); }
label_12e818:
    // 0x12e818: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x12E818u;
    {
        const bool branch_taken_0x12e818 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12E81Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12E818u;
        // 0x12e81c: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12e818) {
            ctx->pc = 0x12E838u;
            goto label_12e838;
        }
    }
    ctx->pc = 0x12E820u;
label_12e820:
    // 0x12e820: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x12e820u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12e824: 0xc040f12  jal         func_103C48
    ctx->pc = 0x12E824u;
    SET_GPR_U32(ctx, 31, 0x12E82Cu);
    ctx->pc = 0x12E828u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12E824u;
    // 0x12e828: 0x26040040  addiu       $a0, $s0, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103C48u, 0x12E824u, 0x12E82Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12E82Cu;
label_12e82c:
    // 0x12e82c: 0x1000ffde  b           . + 4 + (-0x22 << 2)
    ctx->pc = 0x12E82Cu;
    {
        const bool branch_taken_0x12e82c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12E830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12E82Cu;
        // 0x12e830: 0xae00004c  sw          $zero, 0x4C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 76), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12e82c) {
            ctx->pc = 0x12E7A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12e7a8;
        }
    }
    ctx->pc = 0x12E834u;
label_12e834:
    // 0x12e834: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x12e834u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_12e838:
    // 0x12e838: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x12e838u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x12e83c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x12e83cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x12e840: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x12e840u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12e844: 0x3e00008  jr          $ra
    ctx->pc = 0x12E844u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12E848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12E844u;
        // 0x12e848: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12E844u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12E84Cu;
    // 0x12e84c: 0x0  nop
    ctx->pc = 0x12e84cu;
    // NOP
    ctx->pc = 0x12e850u;
}
