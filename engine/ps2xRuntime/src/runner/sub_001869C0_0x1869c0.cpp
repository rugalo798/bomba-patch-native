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

// Function: sub_001869C0
// Address: 0x1869c0 - 0x186d10
void sub_001869C0_0x1869c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001869C0_0x1869c0");
#endif

    switch (ctx->pc) {
        case 0x1869fcu: goto label_1869fc;
        case 0x186a14u: goto label_186a14;
        case 0x186a24u: goto label_186a24;
        case 0x186a3cu: goto label_186a3c;
        case 0x186a54u: goto label_186a54;
        case 0x186a68u: goto label_186a68;
        case 0x186a7cu: goto label_186a7c;
        case 0x186ae4u: goto label_186ae4;
        case 0x186af8u: goto label_186af8;
        case 0x186b44u: goto label_186b44;
        case 0x186bd0u: goto label_186bd0;
        case 0x186c00u: goto label_186c00;
        case 0x186c38u: goto label_186c38;
        case 0x186c70u: goto label_186c70;
        case 0x186c80u: goto label_186c80;
        case 0x186cc8u: goto label_186cc8;
        case 0x186ce4u: goto label_186ce4;
        default: break;
    }

    ctx->pc = 0x1869c0u;

    // 0x1869c0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x1869c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x1869c4: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1869c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1869c8: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x1869c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x1869cc: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x1869ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x1869d0: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x1869d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x1869d4: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1869d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1869d8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1869d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1869dc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1869dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1869e0: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x1869e0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x1869e4: 0x8c63fba0  lw          $v1, -0x460($v1)
    ctx->pc = 0x1869e4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFBA0u));
    // 0x1869e8: 0x106000be  beqz        $v1, . + 4 + (0xBE << 2)
    ctx->pc = 0x1869E8u;
    {
        const bool branch_taken_0x1869e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1869e8) {
            ctx->pc = 0x186CE4u;
            goto label_186ce4;
        }
    }
    ctx->pc = 0x1869F0u;
    // 0x1869f0: 0x24710010  addiu       $s1, $v1, 0x10
    ctx->pc = 0x1869f0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
    // 0x1869f4: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x1869f4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1869f8: 0x27b00078  addiu       $s0, $sp, 0x78
    ctx->pc = 0x1869f8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 120));
label_1869fc:
    // 0x1869fc: 0x8623001c  lh          $v1, 0x1C($s1)
    ctx->pc = 0x1869fcu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x186a00: 0x26330020  addiu       $s3, $s1, 0x20
    ctx->pc = 0x186a00u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 32));
    // 0x186a04: 0x1460006a  bnez        $v1, . + 4 + (0x6A << 2)
    ctx->pc = 0x186A04u;
    {
        const bool branch_taken_0x186a04 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x186A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186A04u;
        // 0x186a08: 0x26320024  addiu       $s2, $s1, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x186a04) {
            ctx->pc = 0x186BB0u;
            goto label_186bb0;
        }
    }
    ctx->pc = 0x186A0Cu;
    // 0x186a0c: 0xc0534c8  jal         func_14D320
    ctx->pc = 0x186A0Cu;
    SET_GPR_U32(ctx, 31, 0x186A14u);
    ctx->pc = 0x186A10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x186A0Cu;
    // 0x186a10: 0x2404000f  addiu       $a0, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D320u, 0x186A0Cu, 0x186A14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x186A14u;
label_186a14:
    // 0x186a14: 0x14400090  bnez        $v0, . + 4 + (0x90 << 2)
    ctx->pc = 0x186A14u;
    {
        const bool branch_taken_0x186a14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x186a14) {
            ctx->pc = 0x186C58u;
            goto label_186c58;
        }
    }
    ctx->pc = 0x186A1Cu;
    // 0x186a1c: 0xc0610d0  jal         func_184340
    ctx->pc = 0x186A1Cu;
    SET_GPR_U32(ctx, 31, 0x186A24u);
    ctx->pc = 0x186A20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x186A1Cu;
    // 0x186a20: 0x27a40070  addiu       $a0, $sp, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x184340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x184340u, 0x186A1Cu, 0x186A24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x186A24u;
label_186a24:
    // 0x186a24: 0xc7a00070  lwc1        $f0, 0x70($sp)
    ctx->pc = 0x186a24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x186a28: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x186a28u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x186a2c: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x186a2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x186a30: 0xe6200008  swc1        $f0, 0x8($s1)
    ctx->pc = 0x186a30u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
    // 0x186a34: 0xc070fc0  jal         func_1C3F00
    ctx->pc = 0x186A34u;
    SET_GPR_U32(ctx, 31, 0x186A3Cu);
    ctx->pc = 0x186A38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x186A34u;
    // 0x186a38: 0xae200004  sw          $zero, 0x4($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3F00u, 0x186A34u, 0x186A3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x186A3Cu;
label_186a3c:
    // 0x186a3c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x186A3Cu;
    {
        const bool branch_taken_0x186a3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x186a3c) {
            ctx->pc = 0x186A54u;
            goto label_186a54;
        }
    }
    ctx->pc = 0x186A44u;
    // 0x186a44: 0x3c024328  lui         $v0, 0x4328
    ctx->pc = 0x186a44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17192 << 16));
    // 0x186a48: 0x4482a000  mtc1        $v0, $f20
    ctx->pc = 0x186a48u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x186a4c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x186A4Cu;
    {
        const bool branch_taken_0x186a4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x186A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186A4Cu;
        // 0x186a50: 0x2404000f  addiu       $a0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x186a4c) {
            ctx->pc = 0x186A60u;
            goto label_186a60;
        }
    }
    ctx->pc = 0x186A54u;
label_186a54:
    // 0x186a54: 0x3c02430c  lui         $v0, 0x430C
    ctx->pc = 0x186a54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17164 << 16));
    // 0x186a58: 0x4482a000  mtc1        $v0, $f20
    ctx->pc = 0x186a58u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x186a5c: 0x2404000f  addiu       $a0, $zero, 0xF
    ctx->pc = 0x186a5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_186a60:
    // 0x186a60: 0xc0534c8  jal         func_14D320
    ctx->pc = 0x186A60u;
    SET_GPR_U32(ctx, 31, 0x186A68u);
    ctx->pc = 0x14D320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D320u, 0x186A60u, 0x186A68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x186A68u;
label_186a68:
    // 0x186a68: 0x4400004  bltz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x186A68u;
    {
        const bool branch_taken_0x186a68 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x186a68) {
            ctx->pc = 0x186A7Cu;
            goto label_186a7c;
        }
    }
    ctx->pc = 0x186A70u;
    // 0x186a70: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x186a70u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x186a74: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x186A74u;
    {
        const bool branch_taken_0x186a74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x186A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186A74u;
        // 0x186a78: 0x46800120  cvt.s.w     $f4, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[4] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x186a74) {
            ctx->pc = 0x186A98u;
            goto label_186a98;
        }
    }
    ctx->pc = 0x186A7Cu;
label_186a7c:
    // 0x186a7c: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x186a7cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x186a80: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x186a80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x186a84: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x186a84u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x186a88: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x186a88u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x186a8c: 0x0  nop
    ctx->pc = 0x186a8cu;
    // NOP
    // 0x186a90: 0x46800120  cvt.s.w     $f4, $f0
    ctx->pc = 0x186a90u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[4] = FPU_CVT_S_W(tmp); }
    // 0x186a94: 0x46042100  add.s       $f4, $f4, $f4
    ctx->pc = 0x186a94u;
    ctx->f[4] = FPU_ADD_S(ctx->f[4], ctx->f[4]);
label_186a98:
    // 0x186a98: 0x3c0342fa  lui         $v1, 0x42FA
    ctx->pc = 0x186a98u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17146 << 16));
    // 0x186a9c: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x186a9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x186aa0: 0x44831800  mtc1        $v1, $f3
    ctx->pc = 0x186aa0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x186aa4: 0x2404000f  addiu       $a0, $zero, 0xF
    ctx->pc = 0x186aa4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x186aa8: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x186aa8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x186aac: 0x8c43fba0  lw          $v1, -0x460($v0)
    ctx->pc = 0x186aacu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFBA0u));
    // 0x186ab0: 0xc462000c  lwc1        $f2, 0xC($v1)
    ctx->pc = 0x186ab0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x186ab4: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x186ab4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x186ab8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x186ab8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x186abc: 0x0  nop
    ctx->pc = 0x186abcu;
    // NOP
    // 0x186ac0: 0x46020818  adda.s      $f1, $f2
    ctx->pc = 0x186ac0u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[1], ctx->f[2]));
    // 0x186ac4: 0x4604185c  madd.s      $f1, $f3, $f4
    ctx->pc = 0x186ac4u;
    ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[4]));
    // 0x186ac8: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x186ac8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x186acc: 0x46140043  div.s       $f1, $f0, $f20
    ctx->pc = 0x186accu;
    { if (ctx->f[20] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[0], ctx->f[20]); }
    // 0x186ad0: 0x46140803  div.s       $f0, $f1, $f20
    ctx->pc = 0x186ad0u;
    { if (ctx->f[20] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[20]); }
    // 0x186ad4: 0x0  nop
    ctx->pc = 0x186ad4u;
    // NOP
    // 0x186ad8: 0xe621000c  swc1        $f1, 0xC($s1)
    ctx->pc = 0x186ad8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 12), bits); }
    // 0x186adc: 0xc0534c8  jal         func_14D320
    ctx->pc = 0x186ADCu;
    SET_GPR_U32(ctx, 31, 0x186AE4u);
    ctx->pc = 0x186AE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x186ADCu;
    // 0x186ae0: 0xe6200010  swc1        $f0, 0x10($s1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 16), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D320u, 0x186ADCu, 0x186AE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x186AE4u;
label_186ae4:
    // 0x186ae4: 0x4400004  bltz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x186AE4u;
    {
        const bool branch_taken_0x186ae4 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x186ae4) {
            ctx->pc = 0x186AF8u;
            goto label_186af8;
        }
    }
    ctx->pc = 0x186AECu;
    // 0x186aec: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x186aecu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x186af0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x186AF0u;
    {
        const bool branch_taken_0x186af0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x186AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186AF0u;
        // 0x186af4: 0x468000e0  cvt.s.w     $f3, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x186af0) {
            ctx->pc = 0x186B14u;
            goto label_186b14;
        }
    }
    ctx->pc = 0x186AF8u;
label_186af8:
    // 0x186af8: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x186af8u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x186afc: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x186afcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x186b00: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x186b00u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x186b04: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x186b04u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x186b08: 0x0  nop
    ctx->pc = 0x186b08u;
    // NOP
    // 0x186b0c: 0x468000e0  cvt.s.w     $f3, $f0
    ctx->pc = 0x186b0cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x186b10: 0x460318c0  add.s       $f3, $f3, $f3
    ctx->pc = 0x186b10u;
    ctx->f[3] = FPU_ADD_S(ctx->f[3], ctx->f[3]);
label_186b14:
    // 0x186b14: 0x3c03438c  lui         $v1, 0x438C
    ctx->pc = 0x186b14u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17292 << 16));
    // 0x186b18: 0x3c0241a0  lui         $v0, 0x41A0
    ctx->pc = 0x186b18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16800 << 16));
    // 0x186b1c: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x186b1cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x186b20: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x186b20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x186b24: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x186b24u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x186b28: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x186b28u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x186b2c: 0x46010018  adda.s      $f0, $f1
    ctx->pc = 0x186b2cu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[0], ctx->f[1]));
    // 0x186b30: 0x4603101c  madd.s      $f0, $f2, $f3
    ctx->pc = 0x186b30u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[3]));
    // 0x186b34: 0x3c024320  lui         $v0, 0x4320
    ctx->pc = 0x186b34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17184 << 16));
    // 0x186b38: 0xe6200014  swc1        $f0, 0x14($s1)
    ctx->pc = 0x186b38u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 20), bits); }
    // 0x186b3c: 0xc0534c8  jal         func_14D320
    ctx->pc = 0x186B3Cu;
    SET_GPR_U32(ctx, 31, 0x186B44u);
    ctx->pc = 0x186B40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x186B3Cu;
    // 0x186b40: 0xae220018  sw          $v0, 0x18($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D320u, 0x186B3Cu, 0x186B44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x186B44u;
label_186b44:
    // 0x186b44: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x186b44u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x186b48: 0x3c040038  lui         $a0, 0x38
    ctx->pc = 0x186b48u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)56 << 16));
    // 0x186b4c: 0x33080  sll         $a2, $v1, 2
    ctx->pc = 0x186b4cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x186b50: 0x24849a60  addiu       $a0, $a0, -0x65A0
    ctx->pc = 0x186b50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294941280));
    // 0x186b54: 0x3c030038  lui         $v1, 0x38
    ctx->pc = 0x186b54u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)56 << 16));
    // 0x186b58: 0x862821  addu        $a1, $a0, $a2
    ctx->pc = 0x186b58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x186b5c: 0x24639a70  addiu       $v1, $v1, -0x6590
    ctx->pc = 0x186b5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941296));
    // 0x186b60: 0x90a80000  lbu         $t0, 0x0($a1)
    ctx->pc = 0x186b60u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x186b64: 0x662021  addu        $a0, $v1, $a2
    ctx->pc = 0x186b64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x186b68: 0x90a70001  lbu         $a3, 0x1($a1)
    ctx->pc = 0x186b68u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 1)));
    // 0x186b6c: 0x90a60002  lbu         $a2, 0x2($a1)
    ctx->pc = 0x186b6cu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 2)));
    // 0x186b70: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x186b70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x186b74: 0x90a50003  lbu         $a1, 0x3($a1)
    ctx->pc = 0x186b74u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 3)));
    // 0x186b78: 0xa2680000  sb          $t0, 0x0($s3)
    ctx->pc = 0x186b78u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 8));
    // 0x186b7c: 0xa2670001  sb          $a3, 0x1($s3)
    ctx->pc = 0x186b7cu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 1), (uint8_t)GPR_U32(ctx, 7));
    // 0x186b80: 0xa2660002  sb          $a2, 0x2($s3)
    ctx->pc = 0x186b80u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 2), (uint8_t)GPR_U32(ctx, 6));
    // 0x186b84: 0xa2650003  sb          $a1, 0x3($s3)
    ctx->pc = 0x186b84u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 3), (uint8_t)GPR_U32(ctx, 5));
    // 0x186b88: 0x90870000  lbu         $a3, 0x0($a0)
    ctx->pc = 0x186b88u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x186b8c: 0x90860001  lbu         $a2, 0x1($a0)
    ctx->pc = 0x186b8cu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x186b90: 0x90850002  lbu         $a1, 0x2($a0)
    ctx->pc = 0x186b90u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x186b94: 0x90840003  lbu         $a0, 0x3($a0)
    ctx->pc = 0x186b94u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 3)));
    // 0x186b98: 0xa2470000  sb          $a3, 0x0($s2)
    ctx->pc = 0x186b98u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 7));
    // 0x186b9c: 0xa2460001  sb          $a2, 0x1($s2)
    ctx->pc = 0x186b9cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 1), (uint8_t)GPR_U32(ctx, 6));
    // 0x186ba0: 0xa2450002  sb          $a1, 0x2($s2)
    ctx->pc = 0x186ba0u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 2), (uint8_t)GPR_U32(ctx, 5));
    // 0x186ba4: 0xa2440003  sb          $a0, 0x3($s2)
    ctx->pc = 0x186ba4u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 3), (uint8_t)GPR_U32(ctx, 4));
    // 0x186ba8: 0xa620001e  sh          $zero, 0x1E($s1)
    ctx->pc = 0x186ba8u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 30), (uint16_t)GPR_U32(ctx, 0));
    // 0x186bac: 0xa623001c  sh          $v1, 0x1C($s1)
    ctx->pc = 0x186bacu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 28), (uint16_t)GPR_U32(ctx, 3));
label_186bb0:
    // 0x186bb0: 0xc621000c  lwc1        $f1, 0xC($s1)
    ctx->pc = 0x186bb0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x186bb4: 0x3c03c1d5  lui         $v1, 0xC1D5
    ctx->pc = 0x186bb4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49621 << 16));
    // 0x186bb8: 0x34635555  ori         $v1, $v1, 0x5555
    ctx->pc = 0x186bb8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)21845);
    // 0x186bbc: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x186bbcu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x186bc0: 0x0  nop
    ctx->pc = 0x186bc0u;
    // NOP
    // 0x186bc4: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x186bc4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x186bc8: 0x45000029  bc1f        . + 4 + (0x29 << 2)
    ctx->pc = 0x186BC8u;
    {
        const bool branch_taken_0x186bc8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x186bc8) {
            ctx->pc = 0x186C70u;
            goto label_186c70;
        }
    }
    ctx->pc = 0x186BD0u;
label_186bd0:
    // 0x186bd0: 0xc622000c  lwc1        $f2, 0xC($s1)
    ctx->pc = 0x186bd0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x186bd4: 0x3c033e4c  lui         $v1, 0x3E4C
    ctx->pc = 0x186bd4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15948 << 16));
    // 0x186bd8: 0xc6210004  lwc1        $f1, 0x4($s1)
    ctx->pc = 0x186bd8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x186bdc: 0x3463cccd  ori         $v1, $v1, 0xCCCD
    ctx->pc = 0x186bdcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)52429);
    // 0x186be0: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x186be0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x186be4: 0x0  nop
    ctx->pc = 0x186be4u;
    // NOP
    // 0x186be8: 0x46020841  sub.s       $f1, $f1, $f2
    ctx->pc = 0x186be8u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[2]);
    // 0x186bec: 0xe6210004  swc1        $f1, 0x4($s1)
    ctx->pc = 0x186becu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
    // 0x186bf0: 0xc621000c  lwc1        $f1, 0xC($s1)
    ctx->pc = 0x186bf0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x186bf4: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x186bf4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x186bf8: 0x45010021  bc1t        . + 4 + (0x21 << 2)
    ctx->pc = 0x186BF8u;
    {
        const bool branch_taken_0x186bf8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x186bf8) {
            ctx->pc = 0x186C80u;
            goto label_186c80;
        }
    }
    ctx->pc = 0x186C00u;
label_186c00:
    // 0x186c00: 0xc621000c  lwc1        $f1, 0xC($s1)
    ctx->pc = 0x186c00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x186c04: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x186c04u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x186c08: 0x0  nop
    ctx->pc = 0x186c08u;
    // NOP
    // 0x186c0c: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x186c0cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x186c10: 0x4500000a  bc1f        . + 4 + (0xA << 2)
    ctx->pc = 0x186C10u;
    {
        const bool branch_taken_0x186c10 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x186c10) {
            ctx->pc = 0x186C3Cu;
            goto label_186c3c;
        }
    }
    ctx->pc = 0x186C18u;
    // 0x186c18: 0x92630003  lbu         $v1, 0x3($s3)
    ctx->pc = 0x186c18u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 3)));
    // 0x186c1c: 0x28610005  slti        $at, $v1, 0x5
    ctx->pc = 0x186c1cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x186c20: 0x14200005  bnez        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x186C20u;
    {
        const bool branch_taken_0x186c20 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x186c20) {
            ctx->pc = 0x186C38u;
            goto label_186c38;
        }
    }
    ctx->pc = 0x186C28u;
    // 0x186c28: 0x92630003  lbu         $v1, 0x3($s3)
    ctx->pc = 0x186c28u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 3)));
    // 0x186c2c: 0x2463fffc  addiu       $v1, $v1, -0x4
    ctx->pc = 0x186c2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967292));
    // 0x186c30: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x186C30u;
    {
        const bool branch_taken_0x186c30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x186C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186C30u;
        // 0x186c34: 0xa2630003  sb          $v1, 0x3($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 3), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x186c30) {
            ctx->pc = 0x186C3Cu;
            goto label_186c3c;
        }
    }
    ctx->pc = 0x186C38u;
label_186c38:
    // 0x186c38: 0xa2600003  sb          $zero, 0x3($s3)
    ctx->pc = 0x186c38u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 3), (uint8_t)GPR_U32(ctx, 0));
label_186c3c:
    // 0x186c3c: 0x92630003  lbu         $v1, 0x3($s3)
    ctx->pc = 0x186c3cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 3)));
    // 0x186c40: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x186C40u;
    {
        const bool branch_taken_0x186c40 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x186c40) {
            ctx->pc = 0x186C58u;
            goto label_186c58;
        }
    }
    ctx->pc = 0x186C48u;
    // 0x186c48: 0x92430003  lbu         $v1, 0x3($s2)
    ctx->pc = 0x186c48u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 3)));
    // 0x186c4c: 0x14600002  bnez        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x186C4Cu;
    {
        const bool branch_taken_0x186c4c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x186c4c) {
            ctx->pc = 0x186C58u;
            goto label_186c58;
        }
    }
    ctx->pc = 0x186C54u;
    // 0x186c54: 0xa620001c  sh          $zero, 0x1C($s1)
    ctx->pc = 0x186c54u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 28), (uint16_t)GPR_U32(ctx, 0));
label_186c58:
    // 0x186c58: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x186c58u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x186c5c: 0x2a830004  slti        $v1, $s4, 0x4
    ctx->pc = 0x186c5cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x186c60: 0x1460ff66  bnez        $v1, . + 4 + (-0x9A << 2)
    ctx->pc = 0x186C60u;
    {
        const bool branch_taken_0x186c60 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x186C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186C60u;
        // 0x186c64: 0x26310028  addiu       $s1, $s1, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x186c60) {
            ctx->pc = 0x1869FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1869fc;
        }
    }
    ctx->pc = 0x186C68u;
    // 0x186c68: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x186C68u;
    {
        const bool branch_taken_0x186c68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x186C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186C68u;
        // 0x186c6c: 0xdfbf0060  ld          $ra, 0x60($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x186c68) {
            ctx->pc = 0x186CE8u;
            goto label_186ce8;
        }
    }
    ctx->pc = 0x186C70u;
label_186c70:
    // 0x186c70: 0xc6200010  lwc1        $f0, 0x10($s1)
    ctx->pc = 0x186c70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x186c74: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x186c74u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x186c78: 0x1000ffd5  b           . + 4 + (-0x2B << 2)
    ctx->pc = 0x186C78u;
    {
        const bool branch_taken_0x186c78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x186C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186C78u;
        // 0x186c7c: 0xe620000c  swc1        $f0, 0xC($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 12), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x186c78) {
            ctx->pc = 0x186BD0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_186bd0;
        }
    }
    ctx->pc = 0x186C80u;
label_186c80:
    // 0x186c80: 0xc6200014  lwc1        $f0, 0x14($s1)
    ctx->pc = 0x186c80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x186c84: 0x3c033f6b  lui         $v1, 0x3F6B
    ctx->pc = 0x186c84u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16235 << 16));
    // 0x186c88: 0x3463851f  ori         $v1, $v1, 0x851F
    ctx->pc = 0x186c88u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)34079);
    // 0x186c8c: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x186c8cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x186c90: 0x0  nop
    ctx->pc = 0x186c90u;
    // NOP
    // 0x186c94: 0x46010042  mul.s       $f1, $f0, $f1
    ctx->pc = 0x186c94u;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x186c98: 0xe6210014  swc1        $f1, 0x14($s1)
    ctx->pc = 0x186c98u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 20), bits); }
    // 0x186c9c: 0xc6200018  lwc1        $f0, 0x18($s1)
    ctx->pc = 0x186c9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x186ca0: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x186ca0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x186ca4: 0xe6200018  swc1        $f0, 0x18($s1)
    ctx->pc = 0x186ca4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 24), bits); }
    // 0x186ca8: 0x92430003  lbu         $v1, 0x3($s2)
    ctx->pc = 0x186ca8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 3)));
    // 0x186cac: 0x28610005  slti        $at, $v1, 0x5
    ctx->pc = 0x186cacu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x186cb0: 0x14200005  bnez        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x186CB0u;
    {
        const bool branch_taken_0x186cb0 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x186cb0) {
            ctx->pc = 0x186CC8u;
            goto label_186cc8;
        }
    }
    ctx->pc = 0x186CB8u;
    // 0x186cb8: 0x92430003  lbu         $v1, 0x3($s2)
    ctx->pc = 0x186cb8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 3)));
    // 0x186cbc: 0x2463fffc  addiu       $v1, $v1, -0x4
    ctx->pc = 0x186cbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967292));
    // 0x186cc0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x186CC0u;
    {
        const bool branch_taken_0x186cc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x186CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186CC0u;
        // 0x186cc4: 0xa2430003  sb          $v1, 0x3($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 3), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x186cc0) {
            ctx->pc = 0x186CCCu;
            goto label_186ccc;
        }
    }
    ctx->pc = 0x186CC8u;
label_186cc8:
    // 0x186cc8: 0xa2400003  sb          $zero, 0x3($s2)
    ctx->pc = 0x186cc8u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 3), (uint8_t)GPR_U32(ctx, 0));
label_186ccc:
    // 0x186ccc: 0x8623001e  lh          $v1, 0x1E($s1)
    ctx->pc = 0x186cccu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 30)));
    // 0x186cd0: 0x1460ffcb  bnez        $v1, . + 4 + (-0x35 << 2)
    ctx->pc = 0x186CD0u;
    {
        const bool branch_taken_0x186cd0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x186cd0) {
            ctx->pc = 0x186C00u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_186c00;
        }
    }
    ctx->pc = 0x186CD8u;
    // 0x186cd8: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x186cd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x186cdc: 0x1000ffc8  b           . + 4 + (-0x38 << 2)
    ctx->pc = 0x186CDCu;
    {
        const bool branch_taken_0x186cdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x186CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186CDCu;
        // 0x186ce0: 0xa623001e  sh          $v1, 0x1E($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 30), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x186cdc) {
            ctx->pc = 0x186C00u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_186c00;
        }
    }
    ctx->pc = 0x186CE4u;
label_186ce4:
    // 0x186ce4: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x186ce4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_186ce8:
    // 0x186ce8: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x186ce8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x186cec: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x186cecu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x186cf0: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x186cf0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x186cf4: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x186cf4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x186cf8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x186cf8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x186cfc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x186cfcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x186d00: 0x3e00008  jr          $ra
    ctx->pc = 0x186D00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x186D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186D00u;
        // 0x186d04: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x186D00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x186D08u;
    // 0x186d08: 0x0  nop
    ctx->pc = 0x186d08u;
    // NOP
    // 0x186d0c: 0x0  nop
    ctx->pc = 0x186d0cu;
    // NOP
    ctx->pc = 0x186d10u;
}
