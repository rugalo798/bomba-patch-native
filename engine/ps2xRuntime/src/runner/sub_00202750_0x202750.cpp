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

// Function: sub_00202750
// Address: 0x202750 - 0x203180
void sub_00202750_0x202750(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00202750_0x202750");
#endif

    switch (ctx->pc) {
        case 0x2027b0u: goto label_2027b0;
        case 0x2027d4u: goto label_2027d4;
        case 0x2027fcu: goto label_2027fc;
        case 0x20287cu: goto label_20287c;
        case 0x20297cu: goto label_20297c;
        case 0x202994u: goto label_202994;
        case 0x202a04u: goto label_202a04;
        case 0x202a2cu: goto label_202a2c;
        case 0x202a60u: goto label_202a60;
        case 0x202a9cu: goto label_202a9c;
        case 0x202ac4u: goto label_202ac4;
        case 0x202b64u: goto label_202b64;
        case 0x202be0u: goto label_202be0;
        case 0x202c50u: goto label_202c50;
        case 0x202ce0u: goto label_202ce0;
        case 0x202d38u: goto label_202d38;
        case 0x202d68u: goto label_202d68;
        case 0x202eb4u: goto label_202eb4;
        case 0x202ee0u: goto label_202ee0;
        case 0x202f74u: goto label_202f74;
        case 0x202fa0u: goto label_202fa0;
        case 0x2030e0u: goto label_2030e0;
        case 0x2030e8u: goto label_2030e8;
        case 0x2030f4u: goto label_2030f4;
        default: break;
    }

    ctx->pc = 0x202750u;

    // 0x202750: 0x27bdfec0  addiu       $sp, $sp, -0x140
    ctx->pc = 0x202750u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966976));
    // 0x202754: 0xffbf00b0  sd          $ra, 0xB0($sp)
    ctx->pc = 0x202754u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 31));
    // 0x202758: 0x7fbe00a0  sq          $fp, 0xA0($sp)
    ctx->pc = 0x202758u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 30));
    // 0x20275c: 0x7fb70090  sq          $s7, 0x90($sp)
    ctx->pc = 0x20275cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 23));
    // 0x202760: 0x7fb60080  sq          $s6, 0x80($sp)
    ctx->pc = 0x202760u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 22));
    // 0x202764: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x202764u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
    // 0x202768: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x202768u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x20276c: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x20276cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x202770: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x202770u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x202774: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x202774u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x202778: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x202778u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x20277c: 0xe7bb001c  swc1        $f27, 0x1C($sp)
    ctx->pc = 0x20277cu;
    { float f = ctx->f[27]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 28), bits); }
    // 0x202780: 0xe7ba0018  swc1        $f26, 0x18($sp)
    ctx->pc = 0x202780u;
    { float f = ctx->f[26]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x202784: 0xe7b90014  swc1        $f25, 0x14($sp)
    ctx->pc = 0x202784u;
    { float f = ctx->f[25]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x202788: 0xe7b80010  swc1        $f24, 0x10($sp)
    ctx->pc = 0x202788u;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x20278c: 0xe7b7000c  swc1        $f23, 0xC($sp)
    ctx->pc = 0x20278cu;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    // 0x202790: 0xe7b60008  swc1        $f22, 0x8($sp)
    ctx->pc = 0x202790u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x202794: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x202794u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x202798: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x202798u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x20279c: 0x8f839cec  lw          $v1, -0x6314($gp)
    ctx->pc = 0x20279cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941932)));
    // 0x2027a0: 0x10600231  beqz        $v1, . + 4 + (0x231 << 2)
    ctx->pc = 0x2027A0u;
    {
        const bool branch_taken_0x2027a0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2027a0) {
            ctx->pc = 0x203068u;
            goto label_203068;
        }
    }
    ctx->pc = 0x2027A8u;
    // 0x2027a8: 0xc05e55c  jal         func_179570
    ctx->pc = 0x2027A8u;
    SET_GPR_U32(ctx, 31, 0x2027B0u);
    ctx->pc = 0x179570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x179570u, 0x2027A8u, 0x2027B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2027B0u;
label_2027b0:
    // 0x2027b0: 0x1040022d  beqz        $v0, . + 4 + (0x22D << 2)
    ctx->pc = 0x2027B0u;
    {
        const bool branch_taken_0x2027b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2027b0) {
            ctx->pc = 0x203068u;
            goto label_203068;
        }
    }
    ctx->pc = 0x2027B8u;
    // 0x2027b8: 0x8f838178  lw          $v1, -0x7E88($gp)
    ctx->pc = 0x2027b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x2027bc: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x2027bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2027c0: 0x54600004  bnel        $v1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x2027C0u;
    {
        const bool branch_taken_0x2027c0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2027c0) {
            ctx->pc = 0x2027C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2027C0u;
            // 0x2027c4: 0x8f889cec  lw          $t0, -0x6314($gp) (Delay Slot)
            SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941932)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2027D4u;
            goto label_2027d4;
        }
    }
    ctx->pc = 0x2027C8u;
    // 0x2027c8: 0x8f839cec  lw          $v1, -0x6314($gp)
    ctx->pc = 0x2027c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941932)));
    // 0x2027cc: 0x10000226  b           . + 4 + (0x226 << 2)
    ctx->pc = 0x2027CCu;
    {
        const bool branch_taken_0x2027cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2027D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2027CCu;
        // 0x2027d0: 0xac600000  sw          $zero, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2027cc) {
            ctx->pc = 0x203068u;
            goto label_203068;
        }
    }
    ctx->pc = 0x2027D4u;
label_2027d4:
    // 0x2027d4: 0x8d070000  lw          $a3, 0x0($t0)
    ctx->pc = 0x2027d4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x2027d8: 0x54e00028  bnel        $a3, $zero, . + 4 + (0x28 << 2)
    ctx->pc = 0x2027D8u;
    {
        const bool branch_taken_0x2027d8 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        if (branch_taken_0x2027d8) {
            ctx->pc = 0x2027DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2027D8u;
            // 0x2027dc: 0xc4600080  lwc1        $f0, 0x80($v1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x20287Cu;
            goto label_20287c;
        }
    }
    ctx->pc = 0x2027E0u;
    // 0x2027e0: 0x8d030004  lw          $v1, 0x4($t0)
    ctx->pc = 0x2027e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x2027e4: 0x106000a6  beqz        $v1, . + 4 + (0xA6 << 2)
    ctx->pc = 0x2027E4u;
    {
        const bool branch_taken_0x2027e4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2027e4) {
            ctx->pc = 0x202A80u;
            goto label_202a80;
        }
    }
    ctx->pc = 0x2027ECu;
    // 0x2027ec: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2027ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2027f0: 0x240400c8  addiu       $a0, $zero, 0xC8
    ctx->pc = 0x2027f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 200));
    // 0x2027f4: 0xc0534c8  jal         func_14D320
    ctx->pc = 0x2027F4u;
    SET_GPR_U32(ctx, 31, 0x2027FCu);
    ctx->pc = 0x2027F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2027F4u;
    // 0x2027f8: 0xad020000  sw          $v0, 0x0($t0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D320u, 0x2027F4u, 0x2027FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2027FCu;
label_2027fc:
    // 0x2027fc: 0x8f859cec  lw          $a1, -0x6314($gp)
    ctx->pc = 0x2027fcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941932)));
    // 0x202800: 0x3c0340a0  lui         $v1, 0x40A0
    ctx->pc = 0x202800u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16544 << 16));
    // 0x202804: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x202804u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x202808: 0x24040013  addiu       $a0, $zero, 0x13
    ctx->pc = 0x202808u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x20280c: 0xa0a20008  sb          $v0, 0x8($a1)
    ctx->pc = 0x20280cu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 8), (uint8_t)GPR_U32(ctx, 2));
    // 0x202810: 0x8f839cec  lw          $v1, -0x6314($gp)
    ctx->pc = 0x202810u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941932)));
    // 0x202814: 0xa0640009  sb          $a0, 0x9($v1)
    ctx->pc = 0x202814u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 9), (uint8_t)GPR_U32(ctx, 4));
    // 0x202818: 0x8f838178  lw          $v1, -0x7E88($gp)
    ctx->pc = 0x202818u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x20281c: 0x8f859cec  lw          $a1, -0x6314($gp)
    ctx->pc = 0x20281cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941932)));
    // 0x202820: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x202820u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x202824: 0x90a40009  lbu         $a0, 0x9($a1)
    ctx->pc = 0x202824u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 9)));
    // 0x202828: 0xc4600080  lwc1        $f0, 0x80($v1)
    ctx->pc = 0x202828u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x20282c: 0x42100  sll         $a0, $a0, 4
    ctx->pc = 0x20282cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x202830: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x202830u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x202834: 0xe4800010  swc1        $f0, 0x10($a0)
    ctx->pc = 0x202834u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 16), bits); }
    // 0x202838: 0xc4600084  lwc1        $f0, 0x84($v1)
    ctx->pc = 0x202838u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 132)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x20283c: 0xe4800014  swc1        $f0, 0x14($a0)
    ctx->pc = 0x20283cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 20), bits); }
    // 0x202840: 0xc4600088  lwc1        $f0, 0x88($v1)
    ctx->pc = 0x202840u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 136)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x202844: 0xe4800018  swc1        $f0, 0x18($a0)
    ctx->pc = 0x202844u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 24), bits); }
    // 0x202848: 0xc460008c  lwc1        $f0, 0x8C($v1)
    ctx->pc = 0x202848u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 140)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x20284c: 0xe480001c  swc1        $f0, 0x1C($a0)
    ctx->pc = 0x20284cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 28), bits); }
    // 0x202850: 0xc4800010  lwc1        $f0, 0x10($a0)
    ctx->pc = 0x202850u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x202854: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x202854u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x202858: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x202858u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x20285c: 0xe4800010  swc1        $f0, 0x10($a0)
    ctx->pc = 0x20285cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 16), bits); }
    // 0x202860: 0xc4800014  lwc1        $f0, 0x14($a0)
    ctx->pc = 0x202860u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x202864: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x202864u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x202868: 0xe4800014  swc1        $f0, 0x14($a0)
    ctx->pc = 0x202868u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 20), bits); }
    // 0x20286c: 0xc4800018  lwc1        $f0, 0x18($a0)
    ctx->pc = 0x20286cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x202870: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x202870u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x202874: 0x10000082  b           . + 4 + (0x82 << 2)
    ctx->pc = 0x202874u;
    {
        const bool branch_taken_0x202874 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x202878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202874u;
        // 0x202878: 0xe4800018  swc1        $f0, 0x18($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 24), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x202874) {
            ctx->pc = 0x202A80u;
            goto label_202a80;
        }
    }
    ctx->pc = 0x20287Cu;
label_20287c:
    // 0x20287c: 0x3c0440a0  lui         $a0, 0x40A0
    ctx->pc = 0x20287cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16544 << 16));
    // 0x202880: 0xc462008c  lwc1        $f2, 0x8C($v1)
    ctx->pc = 0x202880u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 140)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x202884: 0x27a60124  addiu       $a2, $sp, 0x124
    ctx->pc = 0x202884u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 292));
    // 0x202888: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x202888u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x20288c: 0x27a50128  addiu       $a1, $sp, 0x128
    ctx->pc = 0x20288cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 296));
    // 0x202890: 0xc4640084  lwc1        $f4, 0x84($v1)
    ctx->pc = 0x202890u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 132)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x202894: 0xc4630088  lwc1        $f3, 0x88($v1)
    ctx->pc = 0x202894u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 136)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x202898: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x202898u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x20289c: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x20289cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x2028a0: 0x8d030004  lw          $v1, 0x4($t0)
    ctx->pc = 0x2028a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x2028a4: 0xe7a00120  swc1        $f0, 0x120($sp)
    ctx->pc = 0x2028a4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 288), bits); }
    // 0x2028a8: 0x46012002  mul.s       $f0, $f4, $f1
    ctx->pc = 0x2028a8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[4], ctx->f[1]);
    // 0x2028ac: 0xe4c00000  swc1        $f0, 0x0($a2)
    ctx->pc = 0x2028acu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
    // 0x2028b0: 0x46011802  mul.s       $f0, $f3, $f1
    ctx->pc = 0x2028b0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[3], ctx->f[1]);
    // 0x2028b4: 0xe7a2012c  swc1        $f2, 0x12C($sp)
    ctx->pc = 0x2028b4u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 300), bits); }
    // 0x2028b8: 0x10600036  beqz        $v1, . + 4 + (0x36 << 2)
    ctx->pc = 0x2028B8u;
    {
        const bool branch_taken_0x2028b8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2028BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2028B8u;
        // 0x2028bc: 0xe4a00000  swc1        $f0, 0x0($a1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2028b8) {
            ctx->pc = 0x202994u;
            goto label_202994;
        }
    }
    ctx->pc = 0x2028C0u;
    // 0x2028c0: 0x2ce10002  sltiu       $at, $a3, 0x2
    ctx->pc = 0x2028c0u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x2028c4: 0x14200033  bnez        $at, . + 4 + (0x33 << 2)
    ctx->pc = 0x2028C4u;
    {
        const bool branch_taken_0x2028c4 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2028c4) {
            ctx->pc = 0x202994u;
            goto label_202994;
        }
    }
    ctx->pc = 0x2028CCu;
    // 0x2028cc: 0x9104000b  lbu         $a0, 0xB($t0)
    ctx->pc = 0x2028ccu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 11)));
    // 0x2028d0: 0x9103000a  lbu         $v1, 0xA($t0)
    ctx->pc = 0x2028d0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 10)));
    // 0x2028d4: 0x83082a  slt         $at, $a0, $v1
    ctx->pc = 0x2028d4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x2028d8: 0x1020002e  beqz        $at, . + 4 + (0x2E << 2)
    ctx->pc = 0x2028D8u;
    {
        const bool branch_taken_0x2028d8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x2028DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2028D8u;
        // 0x2028dc: 0x2505000b  addiu       $a1, $t0, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 8), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2028d8) {
            ctx->pc = 0x202994u;
            goto label_202994;
        }
    }
    ctx->pc = 0x2028E0u;
    // 0x2028e0: 0x24830001  addiu       $v1, $a0, 0x1
    ctx->pc = 0x2028e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x2028e4: 0xa0a30000  sb          $v1, 0x0($a1)
    ctx->pc = 0x2028e4u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x2028e8: 0x8f839cec  lw          $v1, -0x6314($gp)
    ctx->pc = 0x2028e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941932)));
    // 0x2028ec: 0x90630009  lbu         $v1, 0x9($v1)
    ctx->pc = 0x2028ecu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 9)));
    // 0x2028f0: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2028f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2028f4: 0x306700ff  andi        $a3, $v1, 0xFF
    ctx->pc = 0x2028f4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x2028f8: 0x28e10014  slti        $at, $a3, 0x14
    ctx->pc = 0x2028f8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x2028fc: 0x14200002  bnez        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x2028FCu;
    {
        const bool branch_taken_0x2028fc = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2028fc) {
            ctx->pc = 0x202908u;
            goto label_202908;
        }
    }
    ctx->pc = 0x202904u;
    // 0x202904: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x202904u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_202908:
    // 0x202908: 0x8f859cec  lw          $a1, -0x6314($gp)
    ctx->pc = 0x202908u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941932)));
    // 0x20290c: 0x30e300ff  andi        $v1, $a3, 0xFF
    ctx->pc = 0x20290cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x202910: 0x33100  sll         $a2, $v1, 4
    ctx->pc = 0x202910u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x202914: 0x27a40100  addiu       $a0, $sp, 0x100
    ctx->pc = 0x202914u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x202918: 0x27a30120  addiu       $v1, $sp, 0x120
    ctx->pc = 0x202918u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    // 0x20291c: 0xa62821  addu        $a1, $a1, $a2
    ctx->pc = 0x20291cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x202920: 0xd8640000  lqc2        $vf4, 0x0($v1)
    ctx->pc = 0x202920u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x202924: 0xd8a50010  lqc2        $vf5, 0x10($a1)
    ctx->pc = 0x202924u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x202928: 0x4be521ac  vsub.xyzw   $vf6, $vf4, $vf5
    ctx->pc = 0x202928u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x20292c: 0xf8860000  sqc2        $vf6, 0x0($a0)
    ctx->pc = 0x20292cu;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x202930: 0xd8840000  lqc2        $vf4, 0x0($a0)
    ctx->pc = 0x202930u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x202934: 0xd8850000  lqc2        $vf5, 0x0($a0)
    ctx->pc = 0x202934u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x202938: 0x4bc5216a  vmul.xyz    $vf5, $vf4, $vf5
    ctx->pc = 0x202938u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x20293c: 0x4b052941  vaddy.x     $vf5, $vf5, $vf5y
    ctx->pc = 0x20293cu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x202940: 0x4b052942  vaddz.x     $vf5, $vf5, $vf5z
    ctx->pc = 0x202940u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x202944: 0x48232800  qmfc2.ni    $v1, $vf5
    ctx->pc = 0x202944u;
    SET_GPR_VEC(ctx, 3, _mm_castps_si128(ctx->vu0_vf[5]));
    // 0x202948: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x202948u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x20294c: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x20294cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x202950: 0x0  nop
    ctx->pc = 0x202950u;
    // NOP
    // 0x202954: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x202954u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x202958: 0x45020008  bc1fl       . + 4 + (0x8 << 2)
    ctx->pc = 0x202958u;
    {
        const bool branch_taken_0x202958 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x202958) {
            ctx->pc = 0x20295Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x202958u;
            // 0x20295c: 0x8f859cec  lw          $a1, -0x6314($gp) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941932)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20297Cu;
            goto label_20297c;
        }
    }
    ctx->pc = 0x202960u;
    // 0x202960: 0x8f849cec  lw          $a0, -0x6314($gp)
    ctx->pc = 0x202960u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941932)));
    // 0x202964: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x202964u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x202968: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x202968u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x20296c: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x20296cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
    // 0x202970: 0x8f839cec  lw          $v1, -0x6314($gp)
    ctx->pc = 0x202970u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941932)));
    // 0x202974: 0x10000042  b           . + 4 + (0x42 << 2)
    ctx->pc = 0x202974u;
    {
        const bool branch_taken_0x202974 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x202978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202974u;
        // 0x202978: 0xa0670009  sb          $a3, 0x9($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 9), (uint8_t)GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x202974) {
            ctx->pc = 0x202A80u;
            goto label_202a80;
        }
    }
    ctx->pc = 0x20297Cu;
label_20297c:
    // 0x20297c: 0x7ba30120  lq          $v1, 0x120($sp)
    ctx->pc = 0x20297cu;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x202980: 0x90a40009  lbu         $a0, 0x9($a1)
    ctx->pc = 0x202980u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 9)));
    // 0x202984: 0x42100  sll         $a0, $a0, 4
    ctx->pc = 0x202984u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x202988: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x202988u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x20298c: 0x1000003c  b           . + 4 + (0x3C << 2)
    ctx->pc = 0x20298Cu;
    {
        const bool branch_taken_0x20298c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x202990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20298Cu;
        // 0x202990: 0x7c830010  sq          $v1, 0x10($a0) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 4), 16), GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20298c) {
            ctx->pc = 0x202A80u;
            goto label_202a80;
        }
    }
    ctx->pc = 0x202994u;
label_202994:
    // 0x202994: 0xa100000b  sb          $zero, 0xB($t0)
    ctx->pc = 0x202994u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 11), (uint8_t)GPR_U32(ctx, 0));
    // 0x202998: 0x27a30120  addiu       $v1, $sp, 0x120
    ctx->pc = 0x202998u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    // 0x20299c: 0x8f869cec  lw          $a2, -0x6314($gp)
    ctx->pc = 0x20299cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941932)));
    // 0x2029a0: 0x27a40100  addiu       $a0, $sp, 0x100
    ctx->pc = 0x2029a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x2029a4: 0x90c50009  lbu         $a1, 0x9($a2)
    ctx->pc = 0x2029a4u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 9)));
    // 0x2029a8: 0x52900  sll         $a1, $a1, 4
    ctx->pc = 0x2029a8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x2029ac: 0xc52821  addu        $a1, $a2, $a1
    ctx->pc = 0x2029acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x2029b0: 0xd8640000  lqc2        $vf4, 0x0($v1)
    ctx->pc = 0x2029b0u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2029b4: 0xd8a50010  lqc2        $vf5, 0x10($a1)
    ctx->pc = 0x2029b4u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x2029b8: 0x4be521ac  vsub.xyzw   $vf6, $vf4, $vf5
    ctx->pc = 0x2029b8u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x2029bc: 0xf8860000  sqc2        $vf6, 0x0($a0)
    ctx->pc = 0x2029bcu;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x2029c0: 0xd8840000  lqc2        $vf4, 0x0($a0)
    ctx->pc = 0x2029c0u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2029c4: 0xd8850000  lqc2        $vf5, 0x0($a0)
    ctx->pc = 0x2029c4u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2029c8: 0x4bc5216a  vmul.xyz    $vf5, $vf4, $vf5
    ctx->pc = 0x2029c8u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x2029cc: 0x4b052941  vaddy.x     $vf5, $vf5, $vf5y
    ctx->pc = 0x2029ccu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x2029d0: 0x4b052942  vaddz.x     $vf5, $vf5, $vf5z
    ctx->pc = 0x2029d0u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x2029d4: 0x48232800  qmfc2.ni    $v1, $vf5
    ctx->pc = 0x2029d4u;
    SET_GPR_VEC(ctx, 3, _mm_castps_si128(ctx->vu0_vf[5]));
    // 0x2029d8: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x2029d8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2029dc: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x2029dcu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2029e0: 0x0  nop
    ctx->pc = 0x2029e0u;
    // NOP
    // 0x2029e4: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x2029e4u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2029e8: 0x45020006  bc1fl       . + 4 + (0x6 << 2)
    ctx->pc = 0x2029E8u;
    {
        const bool branch_taken_0x2029e8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2029e8) {
            ctx->pc = 0x2029ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2029E8u;
            // 0x2029ec: 0x8f849cec  lw          $a0, -0x6314($gp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941932)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x202A04u;
            goto label_202a04;
        }
    }
    ctx->pc = 0x2029F0u;
    // 0x2029f0: 0x8f849cec  lw          $a0, -0x6314($gp)
    ctx->pc = 0x2029f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941932)));
    // 0x2029f4: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x2029f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2029f8: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x2029f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x2029fc: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x2029FCu;
    {
        const bool branch_taken_0x2029fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x202A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2029FCu;
        // 0x202a00: 0xac830000  sw          $v1, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2029fc) {
            ctx->pc = 0x202A80u;
            goto label_202a80;
        }
    }
    ctx->pc = 0x202A04u;
label_202a04:
    // 0x202a04: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x202a04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x202a08: 0x50600008  beql        $v1, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x202A08u;
    {
        const bool branch_taken_0x202a08 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x202a08) {
            ctx->pc = 0x202A0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x202A08u;
            // 0x202a0c: 0x8c830000  lw          $v1, 0x0($a0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x202A2Cu;
            goto label_202a2c;
        }
    }
    ctx->pc = 0x202A10u;
    // 0x202a10: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x202a10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x202a14: 0x2c610014  sltiu       $at, $v1, 0x14
    ctx->pc = 0x202a14u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)20) ? 1 : 0);
    // 0x202a18: 0x10200006  beqz        $at, . + 4 + (0x6 << 2)
    ctx->pc = 0x202A18u;
    {
        const bool branch_taken_0x202a18 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x202a18) {
            ctx->pc = 0x202A34u;
            goto label_202a34;
        }
    }
    ctx->pc = 0x202A20u;
    // 0x202a20: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x202a20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x202a24: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x202A24u;
    {
        const bool branch_taken_0x202a24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x202A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202A24u;
        // 0x202a28: 0xac830000  sw          $v1, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x202a24) {
            ctx->pc = 0x202A34u;
            goto label_202a34;
        }
    }
    ctx->pc = 0x202A2Cu;
label_202a2c:
    // 0x202a2c: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x202a2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x202a30: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x202a30u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
label_202a34:
    // 0x202a34: 0x8f859cec  lw          $a1, -0x6314($gp)
    ctx->pc = 0x202a34u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941932)));
    // 0x202a38: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x202a38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x202a3c: 0x10600010  beqz        $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x202A3Cu;
    {
        const bool branch_taken_0x202a3c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x202a3c) {
            ctx->pc = 0x202A80u;
            goto label_202a80;
        }
    }
    ctx->pc = 0x202A44u;
    // 0x202a44: 0x90a30009  lbu         $v1, 0x9($a1)
    ctx->pc = 0x202a44u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 9)));
    // 0x202a48: 0x18600005  blez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x202A48u;
    {
        const bool branch_taken_0x202a48 = (GPR_S64(ctx, 3) <= 0);
        ctx->pc = 0x202A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202A48u;
        // 0x202a4c: 0x24a40009  addiu       $a0, $a1, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x202a48) {
            ctx->pc = 0x202A60u;
            goto label_202a60;
        }
    }
    ctx->pc = 0x202A50u;
    // 0x202a50: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x202a50u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x202a54: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x202a54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x202a58: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x202A58u;
    {
        const bool branch_taken_0x202a58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x202A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202A58u;
        // 0x202a5c: 0xa0830000  sb          $v1, 0x0($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x202a58) {
            ctx->pc = 0x202A68u;
            goto label_202a68;
        }
    }
    ctx->pc = 0x202A60u;
label_202a60:
    // 0x202a60: 0x24030013  addiu       $v1, $zero, 0x13
    ctx->pc = 0x202a60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x202a64: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x202a64u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
label_202a68:
    // 0x202a68: 0x8f859cec  lw          $a1, -0x6314($gp)
    ctx->pc = 0x202a68u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941932)));
    // 0x202a6c: 0x7ba30120  lq          $v1, 0x120($sp)
    ctx->pc = 0x202a6cu;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x202a70: 0x90a40009  lbu         $a0, 0x9($a1)
    ctx->pc = 0x202a70u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 9)));
    // 0x202a74: 0x42100  sll         $a0, $a0, 4
    ctx->pc = 0x202a74u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x202a78: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x202a78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x202a7c: 0x7c830010  sq          $v1, 0x10($a0)
    ctx->pc = 0x202a7cu;
    WRITE128(ADD32(GPR_U32(ctx, 4), 16), GPR_VEC(ctx, 3));
label_202a80:
    // 0x202a80: 0x8f839cec  lw          $v1, -0x6314($gp)
    ctx->pc = 0x202a80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941932)));
    // 0x202a84: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x202a84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x202a88: 0x2c630002  sltiu       $v1, $v1, 0x2
    ctx->pc = 0x202a88u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x202a8c: 0x14600176  bnez        $v1, . + 4 + (0x176 << 2)
    ctx->pc = 0x202A8Cu;
    {
        const bool branch_taken_0x202a8c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x202a8c) {
            ctx->pc = 0x203068u;
            goto label_203068;
        }
    }
    ctx->pc = 0x202A94u;
    // 0x202a94: 0xc067b10  jal         func_19EC40
    ctx->pc = 0x202A94u;
    SET_GPR_U32(ctx, 31, 0x202A9Cu);
    ctx->pc = 0x202A98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x202A94u;
    // 0x202a98: 0x27a40130  addiu       $a0, $sp, 0x130 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19EC40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19EC40u, 0x202A94u, 0x202A9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202A9Cu;
label_202a9c:
    // 0x202a9c: 0x27b10134  addiu       $s1, $sp, 0x134
    ctx->pc = 0x202a9cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 308));
    // 0x202aa0: 0x27b00138  addiu       $s0, $sp, 0x138
    ctx->pc = 0x202aa0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 312));
    // 0x202aa4: 0xc7a20130  lwc1        $f2, 0x130($sp)
    ctx->pc = 0x202aa4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 304)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x202aa8: 0x27a40130  addiu       $a0, $sp, 0x130
    ctx->pc = 0x202aa8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    // 0x202aac: 0xc6210000  lwc1        $f1, 0x0($s1)
    ctx->pc = 0x202aacu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x202ab0: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x202ab0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x202ab4: 0xe7a200e0  swc1        $f2, 0xE0($sp)
    ctx->pc = 0x202ab4u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 224), bits); }
    // 0x202ab8: 0xe7a100e4  swc1        $f1, 0xE4($sp)
    ctx->pc = 0x202ab8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 228), bits); }
    // 0x202abc: 0xc067af4  jal         func_19EBD0
    ctx->pc = 0x202ABCu;
    SET_GPR_U32(ctx, 31, 0x202AC4u);
    ctx->pc = 0x202AC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x202ABCu;
    // 0x202ac0: 0xe7a000e8  swc1        $f0, 0xE8($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 232), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x19EBD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19EBD0u, 0x202ABCu, 0x202AC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202AC4u;
label_202ac4:
    // 0x202ac4: 0xc6220000  lwc1        $f2, 0x0($s1)
    ctx->pc = 0x202ac4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x202ac8: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x202ac8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x202acc: 0xc7a30130  lwc1        $f3, 0x130($sp)
    ctx->pc = 0x202accu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 304)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x202ad0: 0x27b70104  addiu       $s7, $sp, 0x104
    ctx->pc = 0x202ad0u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 260));
    // 0x202ad4: 0xc6010000  lwc1        $f1, 0x0($s0)
    ctx->pc = 0x202ad4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x202ad8: 0x27be0108  addiu       $fp, $sp, 0x108
    ctx->pc = 0x202ad8u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 264));
    // 0x202adc: 0x4483b800  mtc1        $v1, $f23
    ctx->pc = 0x202adcu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[23], &bits, sizeof(bits)); }
    // 0x202ae0: 0xaee30000  sw          $v1, 0x0($s7)
    ctx->pc = 0x202ae0u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 0), GPR_U32(ctx, 3));
    // 0x202ae4: 0xafa00100  sw          $zero, 0x100($sp)
    ctx->pc = 0x202ae4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 256), GPR_U32(ctx, 0));
    // 0x202ae8: 0x27a400d0  addiu       $a0, $sp, 0xD0
    ctx->pc = 0x202ae8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x202aec: 0x27a300d4  addiu       $v1, $sp, 0xD4
    ctx->pc = 0x202aecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 212));
    // 0x202af0: 0xafc00000  sw          $zero, 0x0($fp)
    ctx->pc = 0x202af0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 0));
    // 0x202af4: 0xe4620000  swc1        $f2, 0x0($v1)
    ctx->pc = 0x202af4u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x202af8: 0x27a500c0  addiu       $a1, $sp, 0xC0
    ctx->pc = 0x202af8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x202afc: 0x27a300d8  addiu       $v1, $sp, 0xD8
    ctx->pc = 0x202afcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 216));
    // 0x202b00: 0xe4610000  swc1        $f1, 0x0($v1)
    ctx->pc = 0x202b00u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x202b04: 0xe7a300d0  swc1        $f3, 0xD0($sp)
    ctx->pc = 0x202b04u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 208), bits); }
    // 0x202b08: 0x27a30100  addiu       $v1, $sp, 0x100
    ctx->pc = 0x202b08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x202b0c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x202b0cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x202b10: 0xd8840000  lqc2        $vf4, 0x0($a0)
    ctx->pc = 0x202b10u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x202b14: 0xd8650000  lqc2        $vf5, 0x0($v1)
    ctx->pc = 0x202b14u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x202b18: 0x4bc522fe  vopmula.xyz $ACC, $vf4, $vf5
    ctx->pc = 0x202b18u;
    { __m128 fs_yzx = _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(3,0,2,1)); __m128 ft_zxy = _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(3,1,0,2)); __m128 res = PS2_VMUL(fs_yzx, ft_zxy); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(0, -1, -1, -1))); }
    // 0x202b1c: 0x4bc429ae  vopmsub.xyz $vf6, $vf5, $vf4
    ctx->pc = 0x202b1cu;
    { __m128 fs_yzx = _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(3,0,2,1)); __m128 ft_zxy = _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(3,1,0,2)); __m128 mul_res = PS2_VMUL(fs_yzx, ft_zxy); __m128 res = PS2_VSUB(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x202b20: 0x4a2631ac  vsub.w      $vf6, $vf6, $vf6
    ctx->pc = 0x202b20u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[6], ctx->vu0_vf[6]); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x202b24: 0xf8a60000  sqc2        $vf6, 0x0($a1)
    ctx->pc = 0x202b24u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x202b28: 0xd8a40000  lqc2        $vf4, 0x0($a1)
    ctx->pc = 0x202b28u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x202b2c: 0xd8a50000  lqc2        $vf5, 0x0($a1)
    ctx->pc = 0x202b2cu;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x202b30: 0x4bc5216a  vmul.xyz    $vf5, $vf4, $vf5
    ctx->pc = 0x202b30u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x202b34: 0x4b052941  vaddy.x     $vf5, $vf5, $vf5y
    ctx->pc = 0x202b34u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x202b38: 0x4b052942  vaddz.x     $vf5, $vf5, $vf5z
    ctx->pc = 0x202b38u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x202b3c: 0x48232800  qmfc2.ni    $v1, $vf5
    ctx->pc = 0x202b3cu;
    SET_GPR_VEC(ctx, 3, _mm_castps_si128(ctx->vu0_vf[5]));
    // 0x202b40: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x202b40u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x202b44: 0x0  nop
    ctx->pc = 0x202b44u;
    // NOP
    // 0x202b48: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x202b48u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x202b4c: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x202B4Cu;
    {
        const bool branch_taken_0x202b4c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x202b4c) {
            ctx->pc = 0x202B64u;
            goto label_202b64;
        }
    }
    ctx->pc = 0x202B54u;
    // 0x202b54: 0xe7b700c0  swc1        $f23, 0xC0($sp)
    ctx->pc = 0x202b54u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 192), bits); }
    // 0x202b58: 0xe7a000c4  swc1        $f0, 0xC4($sp)
    ctx->pc = 0x202b58u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 196), bits); }
    // 0x202b5c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x202B5Cu;
    {
        const bool branch_taken_0x202b5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x202B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202B5Cu;
        // 0x202b60: 0xe7a000c8  swc1        $f0, 0xC8($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 200), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x202b5c) {
            ctx->pc = 0x202B88u;
            goto label_202b88;
        }
    }
    ctx->pc = 0x202B64u;
label_202b64:
    // 0x202b64: 0xd8a40000  lqc2        $vf4, 0x0($a1)
    ctx->pc = 0x202b64u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x202b68: 0x4bc4216a  vmul.xyz    $vf5, $vf4, $vf4
    ctx->pc = 0x202b68u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[4]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x202b6c: 0x4b052941  vaddy.x     $vf5, $vf5, $vf5y
    ctx->pc = 0x202b6cu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x202b70: 0x4b052942  vaddz.x     $vf5, $vf5, $vf5z
    ctx->pc = 0x202b70u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x202b74: 0x4a6503be  vrsqrt      $Q, $vf0w, $vf5x
    ctx->pc = 0x202b74u;
    { float ft = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_q = (ft > 0.0f) ? (1.0f / sqrtf(ft)) : 0.0f; }
    // 0x202b78: 0x4a20012c  vsub.w      $vf4, $vf0, $vf0
    ctx->pc = 0x202b78u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[0], ctx->vu0_vf[0]); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[4] = PS2_VBLEND(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x202b7c: 0x4a0003bf  vwaitq
    ctx->pc = 0x202b7cu;
    // VWAITQ (Q already resolved in this runtime)
    // 0x202b80: 0x4bc0211c  vmulq.xyz   $vf4, $vf4, $Q
    ctx->pc = 0x202b80u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_set1_ps(ctx->vu0_q)); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x202b84: 0xf8a40000  sqc2        $vf4, 0x0($a1)
    ctx->pc = 0x202b84u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), _mm_castps_si128(ctx->vu0_vf[4]));
label_202b88:
    // 0x202b88: 0x8f869cec  lw          $a2, -0x6314($gp)
    ctx->pc = 0x202b88u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941932)));
    // 0x202b8c: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x202b8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x202b90: 0x90c5000a  lbu         $a1, 0xA($a2)
    ctx->pc = 0x202b90u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 10)));
    // 0x202b94: 0x90c30008  lbu         $v1, 0x8($a2)
    ctx->pc = 0x202b94u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x202b98: 0x852023  subu        $a0, $a0, $a1
    ctx->pc = 0x202b98u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x202b9c: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x202b9cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x202ba0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x202ba0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x202ba4: 0xa0c30008  sb          $v1, 0x8($a2)
    ctx->pc = 0x202ba4u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 8), (uint8_t)GPR_U32(ctx, 3));
    // 0x202ba8: 0x8f839cec  lw          $v1, -0x6314($gp)
    ctx->pc = 0x202ba8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941932)));
    // 0x202bac: 0x24640008  addiu       $a0, $v1, 0x8
    ctx->pc = 0x202bacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
    // 0x202bb0: 0x90630008  lbu         $v1, 0x8($v1)
    ctx->pc = 0x202bb0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x202bb4: 0x286300c8  slti        $v1, $v1, 0xC8
    ctx->pc = 0x202bb4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)200) ? 1 : 0);
    // 0x202bb8: 0x14600002  bnez        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x202BB8u;
    {
        const bool branch_taken_0x202bb8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x202bb8) {
            ctx->pc = 0x202BC4u;
            goto label_202bc4;
        }
    }
    ctx->pc = 0x202BC0u;
    // 0x202bc0: 0xa0800000  sb          $zero, 0x0($a0)
    ctx->pc = 0x202bc0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 0));
label_202bc4:
    // 0x202bc4: 0x8f859cec  lw          $a1, -0x6314($gp)
    ctx->pc = 0x202bc4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941932)));
    // 0x202bc8: 0x90a30008  lbu         $v1, 0x8($a1)
    ctx->pc = 0x202bc8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x202bcc: 0x4620004  bltzl       $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x202BCCu;
    {
        const bool branch_taken_0x202bcc = (GPR_S64(ctx, 3) < 0);
        if (branch_taken_0x202bcc) {
            ctx->pc = 0x202BD0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x202BCCu;
            // 0x202bd0: 0x32042  srl         $a0, $v1, 1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x202BE0u;
            goto label_202be0;
        }
    }
    ctx->pc = 0x202BD4u;
    // 0x202bd4: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x202bd4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x202bd8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x202BD8u;
    {
        const bool branch_taken_0x202bd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x202BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202BD8u;
        // 0x202bdc: 0x46800060  cvt.s.w     $f1, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x202bd8) {
            ctx->pc = 0x202BF8u;
            goto label_202bf8;
        }
    }
    ctx->pc = 0x202BE0u;
label_202be0:
    // 0x202be0: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x202be0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x202be4: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x202be4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x202be8: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x202be8u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x202bec: 0x0  nop
    ctx->pc = 0x202becu;
    // NOP
    // 0x202bf0: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x202bf0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x202bf4: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x202bf4u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_202bf8:
    // 0x202bf8: 0x3c034348  lui         $v1, 0x4348
    ctx->pc = 0x202bf8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17224 << 16));
    // 0x202bfc: 0x90b40009  lbu         $s4, 0x9($a1)
    ctx->pc = 0x202bfcu;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 9)));
    // 0x202c00: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x202c00u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x202c04: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x202c04u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202c08: 0x24b00010  addiu       $s0, $a1, 0x10
    ctx->pc = 0x202c08u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
    // 0x202c0c: 0x24b10150  addiu       $s1, $a1, 0x150
    ctx->pc = 0x202c0cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 5), 336));
    // 0x202c10: 0x46000e83  div.s       $f26, $f1, $f0
    ctx->pc = 0x202c10u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[26] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x202c14: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x202c14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x202c18: 0x26930001  addiu       $s3, $s4, 0x1
    ctx->pc = 0x202c18u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x202c1c: 0x3082b  sltu        $at, $zero, $v1
    ctx->pc = 0x202c1cu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x202c20: 0x10200111  beqz        $at, . + 4 + (0x111 << 2)
    ctx->pc = 0x202C20u;
    {
        const bool branch_taken_0x202c20 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x202C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202C20u;
        // 0x202c24: 0x2475ffff  addiu       $s5, $v1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x202c20) {
            ctx->pc = 0x203068u;
            goto label_203068;
        }
    }
    ctx->pc = 0x202C28u;
    // 0x202c28: 0x3c02419c  lui         $v0, 0x419C
    ctx->pc = 0x202c28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16796 << 16));
    // 0x202c2c: 0x3c0441e0  lui         $a0, 0x41E0
    ctx->pc = 0x202c2cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16864 << 16));
    // 0x202c30: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x202c30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x202c34: 0x3c033f00  lui         $v1, 0x3F00
    ctx->pc = 0x202c34u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16128 << 16));
    // 0x202c38: 0x4482c000  mtc1        $v0, $f24
    ctx->pc = 0x202c38u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[24], &bits, sizeof(bits)); }
    // 0x202c3c: 0x4480c800  mtc1        $zero, $f25
    ctx->pc = 0x202c3cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[25], &bits, sizeof(bits)); }
    // 0x202c40: 0x3c024300  lui         $v0, 0x4300
    ctx->pc = 0x202c40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17152 << 16));
    // 0x202c44: 0x4484b000  mtc1        $a0, $f22
    ctx->pc = 0x202c44u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x202c48: 0x4483a800  mtc1        $v1, $f21
    ctx->pc = 0x202c48u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x202c4c: 0x4482a000  mtc1        $v0, $f20
    ctx->pc = 0x202c4cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_202c50:
    // 0x202c50: 0x2e610014  sltiu       $at, $s3, 0x14
    ctx->pc = 0x202c50u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)20) ? 1 : 0);
    // 0x202c54: 0x14200002  bnez        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x202C54u;
    {
        const bool branch_taken_0x202c54 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x202c54) {
            ctx->pc = 0x202C60u;
            goto label_202c60;
        }
    }
    ctx->pc = 0x202C5Cu;
    // 0x202c5c: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x202c5cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_202c60:
    // 0x202c60: 0x141900  sll         $v1, $s4, 4
    ctx->pc = 0x202c60u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 20), 4));
    // 0x202c64: 0x27a200e0  addiu       $v0, $sp, 0xE0
    ctx->pc = 0x202c64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x202c68: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x202c68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x202c6c: 0x27a40100  addiu       $a0, $sp, 0x100
    ctx->pc = 0x202c6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x202c70: 0xd8640000  lqc2        $vf4, 0x0($v1)
    ctx->pc = 0x202c70u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x202c74: 0xd8450000  lqc2        $vf5, 0x0($v0)
    ctx->pc = 0x202c74u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x202c78: 0x4be521ac  vsub.xyzw   $vf6, $vf4, $vf5
    ctx->pc = 0x202c78u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x202c7c: 0xf8860000  sqc2        $vf6, 0x0($a0)
    ctx->pc = 0x202c7cu;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x202c80: 0xd8840000  lqc2        $vf4, 0x0($a0)
    ctx->pc = 0x202c80u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x202c84: 0xd8850000  lqc2        $vf5, 0x0($a0)
    ctx->pc = 0x202c84u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x202c88: 0x4bc5216a  vmul.xyz    $vf5, $vf4, $vf5
    ctx->pc = 0x202c88u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x202c8c: 0x4b052941  vaddy.x     $vf5, $vf5, $vf5y
    ctx->pc = 0x202c8cu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x202c90: 0x4b052942  vaddz.x     $vf5, $vf5, $vf5z
    ctx->pc = 0x202c90u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x202c94: 0x48222800  qmfc2.ni    $v0, $vf5
    ctx->pc = 0x202c94u;
    SET_GPR_VEC(ctx, 2, _mm_castps_si128(ctx->vu0_vf[5]));
    // 0x202c98: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x202c98u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x202c9c: 0x0  nop
    ctx->pc = 0x202c9cu;
    // NOP
    // 0x202ca0: 0x4600c832  c.eq.s      $f25, $f0
    ctx->pc = 0x202ca0u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[25], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x202ca4: 0x4500000e  bc1f        . + 4 + (0xE << 2)
    ctx->pc = 0x202CA4u;
    {
        const bool branch_taken_0x202ca4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x202ca4) {
            ctx->pc = 0x202CE0u;
            goto label_202ce0;
        }
    }
    ctx->pc = 0x202CACu;
    // 0x202cac: 0x27a200d4  addiu       $v0, $sp, 0xD4
    ctx->pc = 0x202cacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 212));
    // 0x202cb0: 0xc4420000  lwc1        $f2, 0x0($v0)
    ctx->pc = 0x202cb0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x202cb4: 0xc7a300d0  lwc1        $f3, 0xD0($sp)
    ctx->pc = 0x202cb4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 208)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x202cb8: 0x27a200d8  addiu       $v0, $sp, 0xD8
    ctx->pc = 0x202cb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 216));
    // 0x202cbc: 0xc4410000  lwc1        $f1, 0x0($v0)
    ctx->pc = 0x202cbcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x202cc0: 0xe7a30100  swc1        $f3, 0x100($sp)
    ctx->pc = 0x202cc0u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 256), bits); }
    // 0x202cc4: 0xe6e20000  swc1        $f2, 0x0($s7)
    ctx->pc = 0x202cc4u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 23), 0), bits); }
    // 0x202cc8: 0x27a200dc  addiu       $v0, $sp, 0xDC
    ctx->pc = 0x202cc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 220));
    // 0x202ccc: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x202cccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x202cd0: 0xe7c10000  swc1        $f1, 0x0($fp)
    ctx->pc = 0x202cd0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 30), 0), bits); }
    // 0x202cd4: 0x27a2010c  addiu       $v0, $sp, 0x10C
    ctx->pc = 0x202cd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 268));
    // 0x202cd8: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x202CD8u;
    {
        const bool branch_taken_0x202cd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x202CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202CD8u;
        // 0x202cdc: 0xe4400000  swc1        $f0, 0x0($v0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x202cd8) {
            ctx->pc = 0x202D08u;
            goto label_202d08;
        }
    }
    ctx->pc = 0x202CE0u;
label_202ce0:
    // 0x202ce0: 0xd8840000  lqc2        $vf4, 0x0($a0)
    ctx->pc = 0x202ce0u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x202ce4: 0x4bc4216a  vmul.xyz    $vf5, $vf4, $vf4
    ctx->pc = 0x202ce4u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[4]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x202ce8: 0x4b052941  vaddy.x     $vf5, $vf5, $vf5y
    ctx->pc = 0x202ce8u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x202cec: 0x4b052942  vaddz.x     $vf5, $vf5, $vf5z
    ctx->pc = 0x202cecu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x202cf0: 0x4a6503be  vrsqrt      $Q, $vf0w, $vf5x
    ctx->pc = 0x202cf0u;
    { float ft = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_q = (ft > 0.0f) ? (1.0f / sqrtf(ft)) : 0.0f; }
    // 0x202cf4: 0x4a20012c  vsub.w      $vf4, $vf0, $vf0
    ctx->pc = 0x202cf4u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[0], ctx->vu0_vf[0]); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[4] = PS2_VBLEND(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x202cf8: 0x4a0003bf  vwaitq
    ctx->pc = 0x202cf8u;
    // VWAITQ (Q already resolved in this runtime)
    // 0x202cfc: 0x4bc0211c  vmulq.xyz   $vf4, $vf4, $Q
    ctx->pc = 0x202cfcu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_set1_ps(ctx->vu0_q)); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x202d00: 0xf8840000  sqc2        $vf4, 0x0($a0)
    ctx->pc = 0x202d00u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), _mm_castps_si128(ctx->vu0_vf[4]));
    // 0x202d04: 0x0  nop
    ctx->pc = 0x202d04u;
    // NOP
label_202d08:
    // 0x202d08: 0x1640000b  bnez        $s2, . + 4 + (0xB << 2)
    ctx->pc = 0x202D08u;
    {
        const bool branch_taken_0x202d08 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x202d08) {
            ctx->pc = 0x202D38u;
            goto label_202d38;
        }
    }
    ctx->pc = 0x202D10u;
    // 0x202d10: 0x131100  sll         $v0, $s3, 4
    ctx->pc = 0x202d10u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 4));
    // 0x202d14: 0x27a400f0  addiu       $a0, $sp, 0xF0
    ctx->pc = 0x202d14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x202d18: 0x2021821  addu        $v1, $s0, $v0
    ctx->pc = 0x202d18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x202d1c: 0x141100  sll         $v0, $s4, 4
    ctx->pc = 0x202d1cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 20), 4));
    // 0x202d20: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x202d20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x202d24: 0xd8640000  lqc2        $vf4, 0x0($v1)
    ctx->pc = 0x202d24u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x202d28: 0xd8450000  lqc2        $vf5, 0x0($v0)
    ctx->pc = 0x202d28u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x202d2c: 0x4be521ac  vsub.xyzw   $vf6, $vf4, $vf5
    ctx->pc = 0x202d2cu;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x202d30: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x202D30u;
    {
        const bool branch_taken_0x202d30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x202D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202D30u;
        // 0x202d34: 0xf8860000  sqc2        $vf6, 0x0($a0) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 4), 0), _mm_castps_si128(ctx->vu0_vf[6]));
        ctx->in_delay_slot = false;
        if (branch_taken_0x202d30) {
            ctx->pc = 0x202DD0u;
            goto label_202dd0;
        }
    }
    ctx->pc = 0x202D38u;
label_202d38:
    // 0x202d38: 0x1655000b  bne         $s2, $s5, . + 4 + (0xB << 2)
    ctx->pc = 0x202D38u;
    {
        const bool branch_taken_0x202d38 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 21));
        if (branch_taken_0x202d38) {
            ctx->pc = 0x202D68u;
            goto label_202d68;
        }
    }
    ctx->pc = 0x202D40u;
    // 0x202d40: 0x161100  sll         $v0, $s6, 4
    ctx->pc = 0x202d40u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 22), 4));
    // 0x202d44: 0x141900  sll         $v1, $s4, 4
    ctx->pc = 0x202d44u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 20), 4));
    // 0x202d48: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x202d48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x202d4c: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x202d4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x202d50: 0x27a400f0  addiu       $a0, $sp, 0xF0
    ctx->pc = 0x202d50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x202d54: 0xd8640000  lqc2        $vf4, 0x0($v1)
    ctx->pc = 0x202d54u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x202d58: 0xd8450000  lqc2        $vf5, 0x0($v0)
    ctx->pc = 0x202d58u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x202d5c: 0x4be521ac  vsub.xyzw   $vf6, $vf4, $vf5
    ctx->pc = 0x202d5cu;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x202d60: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x202D60u;
    {
        const bool branch_taken_0x202d60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x202D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202D60u;
        // 0x202d64: 0xf8860000  sqc2        $vf6, 0x0($a0) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 4), 0), _mm_castps_si128(ctx->vu0_vf[6]));
        ctx->in_delay_slot = false;
        if (branch_taken_0x202d60) {
            ctx->pc = 0x202DD0u;
            goto label_202dd0;
        }
    }
    ctx->pc = 0x202D68u;
label_202d68:
    // 0x202d68: 0x161100  sll         $v0, $s6, 4
    ctx->pc = 0x202d68u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 22), 4));
    // 0x202d6c: 0x131900  sll         $v1, $s3, 4
    ctx->pc = 0x202d6cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 19), 4));
    // 0x202d70: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x202d70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x202d74: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x202d74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x202d78: 0x27a400f0  addiu       $a0, $sp, 0xF0
    ctx->pc = 0x202d78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x202d7c: 0xd8640000  lqc2        $vf4, 0x0($v1)
    ctx->pc = 0x202d7cu;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x202d80: 0xd8450000  lqc2        $vf5, 0x0($v0)
    ctx->pc = 0x202d80u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x202d84: 0x4be521ac  vsub.xyzw   $vf6, $vf4, $vf5
    ctx->pc = 0x202d84u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x202d88: 0xf8860000  sqc2        $vf6, 0x0($a0)
    ctx->pc = 0x202d88u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x202d8c: 0xd8840000  lqc2        $vf4, 0x0($a0)
    ctx->pc = 0x202d8cu;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x202d90: 0xd8850000  lqc2        $vf5, 0x0($a0)
    ctx->pc = 0x202d90u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x202d94: 0x4bc5216a  vmul.xyz    $vf5, $vf4, $vf5
    ctx->pc = 0x202d94u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x202d98: 0x4b052941  vaddy.x     $vf5, $vf5, $vf5y
    ctx->pc = 0x202d98u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x202d9c: 0x4b052942  vaddz.x     $vf5, $vf5, $vf5z
    ctx->pc = 0x202d9cu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x202da0: 0x48222800  qmfc2.ni    $v0, $vf5
    ctx->pc = 0x202da0u;
    SET_GPR_VEC(ctx, 2, _mm_castps_si128(ctx->vu0_vf[5]));
    // 0x202da4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x202da4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x202da8: 0x0  nop
    ctx->pc = 0x202da8u;
    // NOP
    // 0x202dac: 0x4600c832  c.eq.s      $f25, $f0
    ctx->pc = 0x202dacu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[25], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x202db0: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x202DB0u;
    {
        const bool branch_taken_0x202db0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x202db0) {
            ctx->pc = 0x202DD0u;
            goto label_202dd0;
        }
    }
    ctx->pc = 0x202DB8u;
    // 0x202db8: 0x141100  sll         $v0, $s4, 4
    ctx->pc = 0x202db8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 20), 4));
    // 0x202dbc: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x202dbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x202dc0: 0xd8640000  lqc2        $vf4, 0x0($v1)
    ctx->pc = 0x202dc0u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x202dc4: 0xd8450000  lqc2        $vf5, 0x0($v0)
    ctx->pc = 0x202dc4u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x202dc8: 0x4be521ac  vsub.xyzw   $vf6, $vf4, $vf5
    ctx->pc = 0x202dc8u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x202dcc: 0xf8860000  sqc2        $vf6, 0x0($a0)
    ctx->pc = 0x202dccu;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), _mm_castps_si128(ctx->vu0_vf[6]));
label_202dd0:
    // 0x202dd0: 0x27a300f0  addiu       $v1, $sp, 0xF0
    ctx->pc = 0x202dd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x202dd4: 0xd8640000  lqc2        $vf4, 0x0($v1)
    ctx->pc = 0x202dd4u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x202dd8: 0x4bc4216a  vmul.xyz    $vf5, $vf4, $vf4
    ctx->pc = 0x202dd8u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[4]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x202ddc: 0x4b052941  vaddy.x     $vf5, $vf5, $vf5y
    ctx->pc = 0x202ddcu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x202de0: 0x4b052942  vaddz.x     $vf5, $vf5, $vf5z
    ctx->pc = 0x202de0u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x202de4: 0x4a6503be  vrsqrt      $Q, $vf0w, $vf5x
    ctx->pc = 0x202de4u;
    { float ft = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_q = (ft > 0.0f) ? (1.0f / sqrtf(ft)) : 0.0f; }
    // 0x202de8: 0x4a20012c  vsub.w      $vf4, $vf0, $vf0
    ctx->pc = 0x202de8u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[0], ctx->vu0_vf[0]); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[4] = PS2_VBLEND(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x202dec: 0x4a0003bf  vwaitq
    ctx->pc = 0x202decu;
    // VWAITQ (Q already resolved in this runtime)
    // 0x202df0: 0x4bc0211c  vmulq.xyz   $vf4, $vf4, $Q
    ctx->pc = 0x202df0u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_set1_ps(ctx->vu0_q)); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x202df4: 0xf8640000  sqc2        $vf4, 0x0($v1)
    ctx->pc = 0x202df4u;
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), _mm_castps_si128(ctx->vu0_vf[4]));
    // 0x202df8: 0x27a20100  addiu       $v0, $sp, 0x100
    ctx->pc = 0x202df8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x202dfc: 0xd8440000  lqc2        $vf4, 0x0($v0)
    ctx->pc = 0x202dfcu;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x202e00: 0xd8650000  lqc2        $vf5, 0x0($v1)
    ctx->pc = 0x202e00u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x202e04: 0x4bc522fe  vopmula.xyz $ACC, $vf4, $vf5
    ctx->pc = 0x202e04u;
    { __m128 fs_yzx = _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(3,0,2,1)); __m128 ft_zxy = _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(3,1,0,2)); __m128 res = PS2_VMUL(fs_yzx, ft_zxy); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(0, -1, -1, -1))); }
    // 0x202e08: 0x4bc429ae  vopmsub.xyz $vf6, $vf5, $vf4
    ctx->pc = 0x202e08u;
    { __m128 fs_yzx = _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(3,0,2,1)); __m128 ft_zxy = _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(3,1,0,2)); __m128 mul_res = PS2_VMUL(fs_yzx, ft_zxy); __m128 res = PS2_VSUB(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x202e0c: 0x4a2631ac  vsub.w      $vf6, $vf6, $vf6
    ctx->pc = 0x202e0cu;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[6], ctx->vu0_vf[6]); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x202e10: 0xf8460000  sqc2        $vf6, 0x0($v0)
    ctx->pc = 0x202e10u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x202e14: 0xd8440000  lqc2        $vf4, 0x0($v0)
    ctx->pc = 0x202e14u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x202e18: 0xd8450000  lqc2        $vf5, 0x0($v0)
    ctx->pc = 0x202e18u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x202e1c: 0x4bc5216a  vmul.xyz    $vf5, $vf4, $vf5
    ctx->pc = 0x202e1cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x202e20: 0x4b052941  vaddy.x     $vf5, $vf5, $vf5y
    ctx->pc = 0x202e20u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x202e24: 0x4b052942  vaddz.x     $vf5, $vf5, $vf5z
    ctx->pc = 0x202e24u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x202e28: 0x48232800  qmfc2.ni    $v1, $vf5
    ctx->pc = 0x202e28u;
    SET_GPR_VEC(ctx, 3, _mm_castps_si128(ctx->vu0_vf[5]));
    // 0x202e2c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x202e2cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x202e30: 0x0  nop
    ctx->pc = 0x202e30u;
    // NOP
    // 0x202e34: 0x4600c832  c.eq.s      $f25, $f0
    ctx->pc = 0x202e34u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[25], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x202e38: 0x4500000f  bc1f        . + 4 + (0xF << 2)
    ctx->pc = 0x202E38u;
    {
        const bool branch_taken_0x202e38 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x202e38) {
            ctx->pc = 0x202E78u;
            goto label_202e78;
        }
    }
    ctx->pc = 0x202E40u;
    // 0x202e40: 0x27a200c4  addiu       $v0, $sp, 0xC4
    ctx->pc = 0x202e40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 196));
    // 0x202e44: 0xc4420000  lwc1        $f2, 0x0($v0)
    ctx->pc = 0x202e44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x202e48: 0xc7a300c0  lwc1        $f3, 0xC0($sp)
    ctx->pc = 0x202e48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x202e4c: 0x27a200c8  addiu       $v0, $sp, 0xC8
    ctx->pc = 0x202e4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 200));
    // 0x202e50: 0xc4410000  lwc1        $f1, 0x0($v0)
    ctx->pc = 0x202e50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x202e54: 0xe7a30100  swc1        $f3, 0x100($sp)
    ctx->pc = 0x202e54u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 256), bits); }
    // 0x202e58: 0xe6e20000  swc1        $f2, 0x0($s7)
    ctx->pc = 0x202e58u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 23), 0), bits); }
    // 0x202e5c: 0x27a200cc  addiu       $v0, $sp, 0xCC
    ctx->pc = 0x202e5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 204));
    // 0x202e60: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x202e60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x202e64: 0xe7c10000  swc1        $f1, 0x0($fp)
    ctx->pc = 0x202e64u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 30), 0), bits); }
    // 0x202e68: 0x27a2010c  addiu       $v0, $sp, 0x10C
    ctx->pc = 0x202e68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 268));
    // 0x202e6c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x202E6Cu;
    {
        const bool branch_taken_0x202e6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x202E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202E6Cu;
        // 0x202e70: 0xe4400000  swc1        $f0, 0x0($v0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x202e6c) {
            ctx->pc = 0x202EA0u;
            goto label_202ea0;
        }
    }
    ctx->pc = 0x202E74u;
    // 0x202e74: 0x0  nop
    ctx->pc = 0x202e74u;
    // NOP
label_202e78:
    // 0x202e78: 0xd8440000  lqc2        $vf4, 0x0($v0)
    ctx->pc = 0x202e78u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x202e7c: 0x4bc4216a  vmul.xyz    $vf5, $vf4, $vf4
    ctx->pc = 0x202e7cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[4]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x202e80: 0x4b052941  vaddy.x     $vf5, $vf5, $vf5y
    ctx->pc = 0x202e80u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x202e84: 0x4b052942  vaddz.x     $vf5, $vf5, $vf5z
    ctx->pc = 0x202e84u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x202e88: 0x4a6503be  vrsqrt      $Q, $vf0w, $vf5x
    ctx->pc = 0x202e88u;
    { float ft = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_q = (ft > 0.0f) ? (1.0f / sqrtf(ft)) : 0.0f; }
    // 0x202e8c: 0x4a20012c  vsub.w      $vf4, $vf0, $vf0
    ctx->pc = 0x202e8cu;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[0], ctx->vu0_vf[0]); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[4] = PS2_VBLEND(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x202e90: 0x4a0003bf  vwaitq
    ctx->pc = 0x202e90u;
    // VWAITQ (Q already resolved in this runtime)
    // 0x202e94: 0x4bc0211c  vmulq.xyz   $vf4, $vf4, $Q
    ctx->pc = 0x202e94u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_set1_ps(ctx->vu0_q)); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x202e98: 0xf8440000  sqc2        $vf4, 0x0($v0)
    ctx->pc = 0x202e98u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 0), _mm_castps_si128(ctx->vu0_vf[4]));
    // 0x202e9c: 0x0  nop
    ctx->pc = 0x202e9cu;
    // NOP
label_202ea0:
    // 0x202ea0: 0x6420004  bltzl       $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x202EA0u;
    {
        const bool branch_taken_0x202ea0 = (GPR_S64(ctx, 18) < 0);
        if (branch_taken_0x202ea0) {
            ctx->pc = 0x202EA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x202EA0u;
            // 0x202ea4: 0x121842  srl         $v1, $s2, 1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x202EB4u;
            goto label_202eb4;
        }
    }
    ctx->pc = 0x202EA8u;
    // 0x202ea8: 0x44920000  mtc1        $s2, $f0
    ctx->pc = 0x202ea8u;
    { uint32_t bits = GPR_U32(ctx, 18); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x202eac: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x202EACu;
    {
        const bool branch_taken_0x202eac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x202EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202EACu;
        // 0x202eb0: 0x46800060  cvt.s.w     $f1, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x202eac) {
            ctx->pc = 0x202ECCu;
            goto label_202ecc;
        }
    }
    ctx->pc = 0x202EB4u;
label_202eb4:
    // 0x202eb4: 0x32420001  andi        $v0, $s2, 0x1
    ctx->pc = 0x202eb4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)1);
    // 0x202eb8: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x202eb8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x202ebc: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x202ebcu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x202ec0: 0x0  nop
    ctx->pc = 0x202ec0u;
    // NOP
    // 0x202ec4: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x202ec4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x202ec8: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x202ec8u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_202ecc:
    // 0x202ecc: 0x6a20004  bltzl       $s5, . + 4 + (0x4 << 2)
    ctx->pc = 0x202ECCu;
    {
        const bool branch_taken_0x202ecc = (GPR_S64(ctx, 21) < 0);
        if (branch_taken_0x202ecc) {
            ctx->pc = 0x202ED0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x202ECCu;
            // 0x202ed0: 0x151842  srl         $v1, $s5, 1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 21), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x202EE0u;
            goto label_202ee0;
        }
    }
    ctx->pc = 0x202ED4u;
    // 0x202ed4: 0x44950000  mtc1        $s5, $f0
    ctx->pc = 0x202ed4u;
    { uint32_t bits = GPR_U32(ctx, 21); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x202ed8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x202ED8u;
    {
        const bool branch_taken_0x202ed8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x202EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202ED8u;
        // 0x202edc: 0x46800020  cvt.s.w     $f0, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x202ed8) {
            ctx->pc = 0x202EF8u;
            goto label_202ef8;
        }
    }
    ctx->pc = 0x202EE0u;
label_202ee0:
    // 0x202ee0: 0x32a20001  andi        $v0, $s5, 0x1
    ctx->pc = 0x202ee0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)1);
    // 0x202ee4: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x202ee4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x202ee8: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x202ee8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x202eec: 0x0  nop
    ctx->pc = 0x202eecu;
    // NOP
    // 0x202ef0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x202ef0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x202ef4: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x202ef4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_202ef8:
    // 0x202ef8: 0x0  nop
    ctx->pc = 0x202ef8u;
    // NOP
    // 0x202efc: 0x0  nop
    ctx->pc = 0x202efcu;
    // NOP
    // 0x202f00: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x202f00u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x202f04: 0x27a50100  addiu       $a1, $sp, 0x100
    ctx->pc = 0x202f04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x202f08: 0x4600bec1  sub.s       $f27, $f23, $f0
    ctx->pc = 0x202f08u;
    ctx->f[27] = FPU_SUB_S(ctx->f[23], ctx->f[0]);
    // 0x202f0c: 0x4600c01a  mula.s      $f24, $f0
    ctx->pc = 0x202f0cu;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[24], ctx->f[0]));
    // 0x202f10: 0x461bb05c  madd.s      $f1, $f22, $f27
    ctx->pc = 0x202f10u;
    ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[22], ctx->f[27]));
    // 0x202f14: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x202f14u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x202f18: 0xd8a40000  lqc2        $vf4, 0x0($a1)
    ctx->pc = 0x202f18u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x202f1c: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x202f1cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x202f20: 0x0  nop
    ctx->pc = 0x202f20u;
    // NOP
    // 0x202f24: 0x48a22800  qmtc2.ni    $v0, $vf5
    ctx->pc = 0x202f24u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
    // 0x202f28: 0x4be52198  vmulx.xyzw  $vf6, $vf4, $vf5x
    ctx->pc = 0x202f28u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x202f2c: 0xf8a60000  sqc2        $vf6, 0x0($a1)
    ctx->pc = 0x202f2cu;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x202f30: 0x141100  sll         $v0, $s4, 4
    ctx->pc = 0x202f30u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 20), 4));
    // 0x202f34: 0x2021821  addu        $v1, $s0, $v0
    ctx->pc = 0x202f34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x202f38: 0x27a40120  addiu       $a0, $sp, 0x120
    ctx->pc = 0x202f38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    // 0x202f3c: 0xd8640000  lqc2        $vf4, 0x0($v1)
    ctx->pc = 0x202f3cu;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x202f40: 0xd8a50000  lqc2        $vf5, 0x0($a1)
    ctx->pc = 0x202f40u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x202f44: 0x4be521a8  vadd.xyzw   $vf6, $vf4, $vf5
    ctx->pc = 0x202f44u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x202f48: 0xf8860000  sqc2        $vf6, 0x0($a0)
    ctx->pc = 0x202f48u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x202f4c: 0x27a20110  addiu       $v0, $sp, 0x110
    ctx->pc = 0x202f4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x202f50: 0xd8640000  lqc2        $vf4, 0x0($v1)
    ctx->pc = 0x202f50u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x202f54: 0xd8a50000  lqc2        $vf5, 0x0($a1)
    ctx->pc = 0x202f54u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x202f58: 0x4be521ac  vsub.xyzw   $vf6, $vf4, $vf5
    ctx->pc = 0x202f58u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x202f5c: 0xf8460000  sqc2        $vf6, 0x0($v0)
    ctx->pc = 0x202f5cu;
    WRITE128(ADD32(GPR_U32(ctx, 2), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x202f60: 0x461a0018  adda.s      $f0, $f26
    ctx->pc = 0x202f60u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[0], ctx->f[26]));
    // 0x202f64: 0x461bab1c  madd.s      $f12, $f21, $f27
    ctx->pc = 0x202f64u;
    ctx->f[12] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[21], ctx->f[27]));
    // 0x202f68: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x202f68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202f6c: 0xc080914  jal         func_202450
    ctx->pc = 0x202F6Cu;
    SET_GPR_U32(ctx, 31, 0x202F74u);
    ctx->pc = 0x202F70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x202F6Cu;
    // 0x202f70: 0x27a5013c  addiu       $a1, $sp, 0x13C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 316));
    ctx->in_delay_slot = false;
    ctx->pc = 0x202450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202450u, 0x202F6Cu, 0x202F74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202F74u;
label_202f74:
    // 0x202f74: 0x461ba042  mul.s       $f1, $f20, $f27
    ctx->pc = 0x202f74u;
    ctx->f[1] = FPU_MUL_S(ctx->f[20], ctx->f[27]);
    // 0x202f78: 0x3c034f00  lui         $v1, 0x4F00
    ctx->pc = 0x202f78u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)20224 << 16));
    // 0x202f7c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x202f7cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x202f80: 0x0  nop
    ctx->pc = 0x202f80u;
    // NOP
    // 0x202f84: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x202f84u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x202f88: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x202F88u;
    {
        const bool branch_taken_0x202f88 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x202f88) {
            ctx->pc = 0x202F8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x202F88u;
            // 0x202f8c: 0x46000801  sub.s       $f0, $f1, $f0 (Delay Slot)
            ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x202FA0u;
            goto label_202fa0;
        }
    }
    ctx->pc = 0x202F90u;
    // 0x202f90: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x202f90u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x202f94: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x202f94u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x202f98: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x202F98u;
    {
        const bool branch_taken_0x202f98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x202F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202F98u;
        // 0x202f9c: 0x308400ff  andi        $a0, $a0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x202f98) {
            ctx->pc = 0x202FB8u;
            goto label_202fb8;
        }
    }
    ctx->pc = 0x202FA0u;
label_202fa0:
    // 0x202fa0: 0x3c038000  lui         $v1, 0x8000
    ctx->pc = 0x202fa0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
    // 0x202fa4: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x202fa4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x202fa8: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x202fa8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x202fac: 0x0  nop
    ctx->pc = 0x202facu;
    // NOP
    // 0x202fb0: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x202fb0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x202fb4: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x202fb4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_202fb8:
    // 0x202fb8: 0x27a3013f  addiu       $v1, $sp, 0x13F
    ctx->pc = 0x202fb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 319));
    // 0x202fbc: 0x280b02d  daddu       $s6, $s4, $zero
    ctx->pc = 0x202fbcu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202fc0: 0xa0640000  sb          $a0, 0x0($v1)
    ctx->pc = 0x202fc0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x202fc4: 0xc7a50120  lwc1        $f5, 0x120($sp)
    ctx->pc = 0x202fc4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 288)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x202fc8: 0x27a30124  addiu       $v1, $sp, 0x124
    ctx->pc = 0x202fc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 292));
    // 0x202fcc: 0x260a02d  daddu       $s4, $s3, $zero
    ctx->pc = 0x202fccu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202fd0: 0xc4640000  lwc1        $f4, 0x0($v1)
    ctx->pc = 0x202fd0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x202fd4: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x202fd4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x202fd8: 0xc7a20110  lwc1        $f2, 0x110($sp)
    ctx->pc = 0x202fd8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 272)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x202fdc: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x202fdcu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x202fe0: 0xe6250000  swc1        $f5, 0x0($s1)
    ctx->pc = 0x202fe0u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x202fe4: 0x27a30128  addiu       $v1, $sp, 0x128
    ctx->pc = 0x202fe4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 296));
    // 0x202fe8: 0xc4630000  lwc1        $f3, 0x0($v1)
    ctx->pc = 0x202fe8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x202fec: 0xe6240004  swc1        $f4, 0x4($s1)
    ctx->pc = 0x202fecu;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
    // 0x202ff0: 0x27a30114  addiu       $v1, $sp, 0x114
    ctx->pc = 0x202ff0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 276));
    // 0x202ff4: 0xc4610000  lwc1        $f1, 0x0($v1)
    ctx->pc = 0x202ff4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x202ff8: 0xe6230008  swc1        $f3, 0x8($s1)
    ctx->pc = 0x202ff8u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
    // 0x202ffc: 0x93a6013c  lbu         $a2, 0x13C($sp)
    ctx->pc = 0x202ffcu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 316)));
    // 0x203000: 0x93a5013d  lbu         $a1, 0x13D($sp)
    ctx->pc = 0x203000u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 317)));
    // 0x203004: 0x93a4013e  lbu         $a0, 0x13E($sp)
    ctx->pc = 0x203004u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 318)));
    // 0x203008: 0x27a30118  addiu       $v1, $sp, 0x118
    ctx->pc = 0x203008u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 280));
    // 0x20300c: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x20300cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x203010: 0x93a3013f  lbu         $v1, 0x13F($sp)
    ctx->pc = 0x203010u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 319)));
    // 0x203014: 0xa226000c  sb          $a2, 0xC($s1)
    ctx->pc = 0x203014u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 12), (uint8_t)GPR_U32(ctx, 6));
    // 0x203018: 0xa225000d  sb          $a1, 0xD($s1)
    ctx->pc = 0x203018u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 13), (uint8_t)GPR_U32(ctx, 5));
    // 0x20301c: 0xa224000e  sb          $a0, 0xE($s1)
    ctx->pc = 0x20301cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 14), (uint8_t)GPR_U32(ctx, 4));
    // 0x203020: 0xa223000f  sb          $v1, 0xF($s1)
    ctx->pc = 0x203020u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 15), (uint8_t)GPR_U32(ctx, 3));
    // 0x203024: 0xe6220018  swc1        $f2, 0x18($s1)
    ctx->pc = 0x203024u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 24), bits); }
    // 0x203028: 0xe621001c  swc1        $f1, 0x1C($s1)
    ctx->pc = 0x203028u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 28), bits); }
    // 0x20302c: 0xe6200020  swc1        $f0, 0x20($s1)
    ctx->pc = 0x20302cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 32), bits); }
    // 0x203030: 0x93a6013c  lbu         $a2, 0x13C($sp)
    ctx->pc = 0x203030u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 316)));
    // 0x203034: 0x93a5013d  lbu         $a1, 0x13D($sp)
    ctx->pc = 0x203034u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 317)));
    // 0x203038: 0x93a4013e  lbu         $a0, 0x13E($sp)
    ctx->pc = 0x203038u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 318)));
    // 0x20303c: 0x93a3013f  lbu         $v1, 0x13F($sp)
    ctx->pc = 0x20303cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 319)));
    // 0x203040: 0xa2260024  sb          $a2, 0x24($s1)
    ctx->pc = 0x203040u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 36), (uint8_t)GPR_U32(ctx, 6));
    // 0x203044: 0xa2250025  sb          $a1, 0x25($s1)
    ctx->pc = 0x203044u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 37), (uint8_t)GPR_U32(ctx, 5));
    // 0x203048: 0xa2240026  sb          $a0, 0x26($s1)
    ctx->pc = 0x203048u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 38), (uint8_t)GPR_U32(ctx, 4));
    // 0x20304c: 0xa2230027  sb          $v1, 0x27($s1)
    ctx->pc = 0x20304cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 39), (uint8_t)GPR_U32(ctx, 3));
    // 0x203050: 0x8f839cec  lw          $v1, -0x6314($gp)
    ctx->pc = 0x203050u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941932)));
    // 0x203054: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x203054u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x203058: 0x243182b  sltu        $v1, $s2, $v1
    ctx->pc = 0x203058u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x20305c: 0x1460fefc  bnez        $v1, . + 4 + (-0x104 << 2)
    ctx->pc = 0x20305Cu;
    {
        const bool branch_taken_0x20305c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x203060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20305Cu;
        // 0x203060: 0x26310030  addiu       $s1, $s1, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20305c) {
            ctx->pc = 0x202C50u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_202c50;
        }
    }
    ctx->pc = 0x203064u;
    // 0x203064: 0x0  nop
    ctx->pc = 0x203064u;
    // NOP
label_203068:
    // 0x203068: 0xdfbf00b0  ld          $ra, 0xB0($sp)
    ctx->pc = 0x203068u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x20306c: 0xc7bb001c  lwc1        $f27, 0x1C($sp)
    ctx->pc = 0x20306cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[27] = f; }
    // 0x203070: 0x7bbe00a0  lq          $fp, 0xA0($sp)
    ctx->pc = 0x203070u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x203074: 0xc7ba0018  lwc1        $f26, 0x18($sp)
    ctx->pc = 0x203074u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[26] = f; }
    // 0x203078: 0x7bb70090  lq          $s7, 0x90($sp)
    ctx->pc = 0x203078u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x20307c: 0xc7b90014  lwc1        $f25, 0x14($sp)
    ctx->pc = 0x20307cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[25] = f; }
    // 0x203080: 0x7bb60080  lq          $s6, 0x80($sp)
    ctx->pc = 0x203080u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x203084: 0xc7b80010  lwc1        $f24, 0x10($sp)
    ctx->pc = 0x203084u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
    // 0x203088: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x203088u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x20308c: 0xc7b7000c  lwc1        $f23, 0xC($sp)
    ctx->pc = 0x20308cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x203090: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x203090u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x203094: 0xc7b60008  lwc1        $f22, 0x8($sp)
    ctx->pc = 0x203094u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x203098: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x203098u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x20309c: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x20309cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x2030a0: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x2030a0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2030a4: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x2030a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x2030a8: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x2030a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2030ac: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2030acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2030b0: 0x3e00008  jr          $ra
    ctx->pc = 0x2030B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2030B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2030B0u;
        // 0x2030b4: 0x27bd0140  addiu       $sp, $sp, 0x140 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2030B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2030B8u;
    // 0x2030b8: 0x0  nop
    ctx->pc = 0x2030b8u;
    // NOP
    // 0x2030bc: 0x0  nop
    ctx->pc = 0x2030bcu;
    // NOP
    // 0x2030c0: 0x8f859cec  lw          $a1, -0x6314($gp)
    ctx->pc = 0x2030c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941932)));
    // 0x2030c4: 0x10a0000b  beqz        $a1, . + 4 + (0xB << 2)
    ctx->pc = 0x2030C4u;
    {
        const bool branch_taken_0x2030c4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x2030c4) {
            ctx->pc = 0x2030F4u;
            goto label_2030f4;
        }
    }
    ctx->pc = 0x2030CCu;
    // 0x2030cc: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x2030ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x2030d0: 0x2861000b  slti        $at, $v1, 0xB
    ctx->pc = 0x2030d0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x2030d4: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x2030D4u;
    {
        const bool branch_taken_0x2030d4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2030d4) {
            ctx->pc = 0x2030E8u;
            goto label_2030e8;
        }
    }
    ctx->pc = 0x2030DCu;
    // 0x2030dc: 0xa0a4000a  sb          $a0, 0xA($a1)
    ctx->pc = 0x2030dcu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 10), (uint8_t)GPR_U32(ctx, 4));
label_2030e0:
    // 0x2030e0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2030E0u;
    {
        const bool branch_taken_0x2030e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2030e0) {
            ctx->pc = 0x2030F4u;
            goto label_2030f4;
        }
    }
    ctx->pc = 0x2030E8u;
label_2030e8:
    // 0x2030e8: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x2030e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2030ec: 0x1000fffc  b           . + 4 + (-0x4 << 2)
    ctx->pc = 0x2030ECu;
    {
        const bool branch_taken_0x2030ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2030F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2030ECu;
        // 0x2030f0: 0xa0a3000a  sb          $v1, 0xA($a1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 5), 10), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2030ec) {
            ctx->pc = 0x2030E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2030e0;
        }
    }
    ctx->pc = 0x2030F4u;
label_2030f4:
    // 0x2030f4: 0x3e00008  jr          $ra
    ctx->pc = 0x2030F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2030F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2030FCu;
    // 0x2030fc: 0x0  nop
    ctx->pc = 0x2030fcu;
    // NOP
    // 0x203100: 0x8f839cec  lw          $v1, -0x6314($gp)
    ctx->pc = 0x203100u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941932)));
    // 0x203104: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x203104u;
    {
        const bool branch_taken_0x203104 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x203104) {
            ctx->pc = 0x203110u;
            goto label_203110;
        }
    }
    ctx->pc = 0x20310Cu;
    // 0x20310c: 0xac600004  sw          $zero, 0x4($v1)
    ctx->pc = 0x20310cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 0));
label_203110:
    // 0x203110: 0x3e00008  jr          $ra
    ctx->pc = 0x203110u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x203110u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x203118u;
    // 0x203118: 0x0  nop
    ctx->pc = 0x203118u;
    // NOP
    // 0x20311c: 0x0  nop
    ctx->pc = 0x20311cu;
    // NOP
    // 0x203120: 0x8f849cec  lw          $a0, -0x6314($gp)
    ctx->pc = 0x203120u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941932)));
    // 0x203124: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x203124u;
    {
        const bool branch_taken_0x203124 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x203124) {
            ctx->pc = 0x203134u;
            goto label_203134;
        }
    }
    ctx->pc = 0x20312Cu;
    // 0x20312c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x20312cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x203130: 0xac830004  sw          $v1, 0x4($a0)
    ctx->pc = 0x203130u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 3));
label_203134:
    // 0x203134: 0x3e00008  jr          $ra
    ctx->pc = 0x203134u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x203134u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20313Cu;
    // 0x20313c: 0x0  nop
    ctx->pc = 0x20313cu;
    // NOP
    // 0x203140: 0x8f839cec  lw          $v1, -0x6314($gp)
    ctx->pc = 0x203140u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941932)));
    // 0x203144: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x203144u;
    {
        const bool branch_taken_0x203144 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x203144) {
            ctx->pc = 0x203170u;
            goto label_203170;
        }
    }
    ctx->pc = 0x20314Cu;
    // 0x20314c: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x20314cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
    // 0x203150: 0x8f839cec  lw          $v1, -0x6314($gp)
    ctx->pc = 0x203150u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941932)));
    // 0x203154: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x203154u;
    {
        const bool branch_taken_0x203154 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x203154) {
            ctx->pc = 0x203160u;
            goto label_203160;
        }
    }
    ctx->pc = 0x20315Cu;
    // 0x20315c: 0xac600004  sw          $zero, 0x4($v1)
    ctx->pc = 0x20315cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 0));
label_203160:
    // 0x203160: 0x8f839cec  lw          $v1, -0x6314($gp)
    ctx->pc = 0x203160u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941932)));
    // 0x203164: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x203164u;
    {
        const bool branch_taken_0x203164 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x203164) {
            ctx->pc = 0x203170u;
            goto label_203170;
        }
    }
    ctx->pc = 0x20316Cu;
    // 0x20316c: 0xa060000a  sb          $zero, 0xA($v1)
    ctx->pc = 0x20316cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 10), (uint8_t)GPR_U32(ctx, 0));
label_203170:
    // 0x203170: 0x3e00008  jr          $ra
    ctx->pc = 0x203170u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x203170u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x203178u;
    // 0x203178: 0x0  nop
    ctx->pc = 0x203178u;
    // NOP
    // 0x20317c: 0x0  nop
    ctx->pc = 0x20317cu;
    // NOP
    ctx->pc = 0x203180u;
}
