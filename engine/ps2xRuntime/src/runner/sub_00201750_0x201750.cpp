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

// Function: sub_00201750
// Address: 0x201750 - 0x201800
void sub_00201750_0x201750(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00201750_0x201750");
#endif

    switch (ctx->pc) {
        case 0x201774u: goto label_201774;
        case 0x201794u: goto label_201794;
        case 0x2017c0u: goto label_2017c0;
        case 0x2017d4u: goto label_2017d4;
        default: break;
    }

    ctx->pc = 0x201750u;

    // 0x201750: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x201750u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x201754: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x201754u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x201758: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x201758u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x20175c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x20175cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x201760: 0x94830030  lhu         $v1, 0x30($a0)
    ctx->pc = 0x201760u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 48)));
    // 0x201764: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x201764u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201768: 0x3202ffff  andi        $v0, $s0, 0xFFFF
    ctx->pc = 0x201768u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x20176c: 0x1462002a  bne         $v1, $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x20176Cu;
    {
        const bool branch_taken_0x20176c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x201770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20176Cu;
        // 0x201770: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20176c) {
            ctx->pc = 0x201818u;
            return;
        }
    }
    ctx->pc = 0x201774u;
label_201774:
    // 0x201774: 0x8f8280d8  lw          $v0, -0x7F28($gp)
    ctx->pc = 0x201774u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934744)));
    // 0x201778: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x201778u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x20177c: 0xe6200028  swc1        $f0, 0x28($s1)
    ctx->pc = 0x20177cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 40), bits); }
    // 0x201780: 0x4c00004  bltz        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x201780u;
    {
        const bool branch_taken_0x201780 = (GPR_S64(ctx, 6) < 0);
        ctx->pc = 0x201784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201780u;
        // 0x201784: 0xa6300030  sh          $s0, 0x30($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 48), (uint16_t)GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x201780) {
            ctx->pc = 0x201794u;
            goto label_201794;
        }
    }
    ctx->pc = 0x201788u;
    // 0x201788: 0x44860000  mtc1        $a2, $f0
    ctx->pc = 0x201788u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x20178c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x20178Cu;
    {
        const bool branch_taken_0x20178c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x201790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20178Cu;
        // 0x201790: 0x46800020  cvt.s.w     $f0, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x20178c) {
            ctx->pc = 0x2017B0u;
            goto label_2017b0;
        }
    }
    ctx->pc = 0x201794u;
label_201794:
    // 0x201794: 0x61842  srl         $v1, $a2, 1
    ctx->pc = 0x201794u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 6), 1));
    // 0x201798: 0x30c20001  andi        $v0, $a2, 0x1
    ctx->pc = 0x201798u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)1);
    // 0x20179c: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x20179cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x2017a0: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x2017a0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2017a4: 0x0  nop
    ctx->pc = 0x2017a4u;
    // NOP
    // 0x2017a8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x2017a8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x2017ac: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x2017acu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_2017b0:
    // 0x2017b0: 0xe6200038  swc1        $f0, 0x38($s1)
    ctx->pc = 0x2017b0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 56), bits); }
    // 0x2017b4: 0x3204ffff  andi        $a0, $s0, 0xFFFF
    ctx->pc = 0x2017b4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x2017b8: 0xc080014  jal         func_200050
    ctx->pc = 0x2017B8u;
    SET_GPR_U32(ctx, 31, 0x2017C0u);
    ctx->pc = 0x2017BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2017B8u;
    // 0x2017bc: 0xa6200034  sh          $zero, 0x34($s1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 17), 52), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x200050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x200050u, 0x2017B8u, 0x2017C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2017C0u;
label_2017c0:
    // 0x2017c0: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x2017c0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x2017c4: 0x96250030  lhu         $a1, 0x30($s1)
    ctx->pc = 0x2017c4u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 48)));
    // 0x2017c8: 0x28a1059a  slti        $at, $a1, 0x59A
    ctx->pc = 0x2017c8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)1434) ? 1 : 0);
    // 0x2017cc: 0x50200015  beql        $at, $zero, . + 4 + (0x15 << 2)
    ctx->pc = 0x2017CCu;
    {
        const bool branch_taken_0x2017cc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2017cc) {
            ctx->pc = 0x2017D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2017CCu;
            // 0x2017d0: 0x8f8480d8  lw          $a0, -0x7F28($gp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934744)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x201824u;
            return;
        }
    }
    ctx->pc = 0x2017D4u;
label_2017d4:
    // 0x2017d4: 0x8f8480d8  lw          $a0, -0x7F28($gp)
    ctx->pc = 0x2017d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934744)));
    // 0x2017d8: 0x30a3ffff  andi        $v1, $a1, 0xFFFF
    ctx->pc = 0x2017d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x2017dc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2017dcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2017e0: 0xc6210038  lwc1        $f1, 0x38($s1)
    ctx->pc = 0x2017e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2017e4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2017e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2017e8: 0xc4602fd8  lwc1        $f0, 0x2FD8($v1)
    ctx->pc = 0x2017e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 12248)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2017ec: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x2017ecu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x2017f0: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x2017f0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2017f4: 0x45000013  bc1f        . + 4 + (0x13 << 2)
    ctx->pc = 0x2017F4u;
    {
        const bool branch_taken_0x2017f4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2017f4) {
            ctx->pc = 0x201844u;
            return;
        }
    }
    ctx->pc = 0x2017FCu;
    // 0x2017fc: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x2017fcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    ctx->pc = 0x201800u;
}
