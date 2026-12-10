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

// Function: sub_00199990
// Address: 0x199990 - 0x199bc0
void sub_00199990_0x199990(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00199990_0x199990");
#endif

    switch (ctx->pc) {
        case 0x1999dcu: goto label_1999dc;
        case 0x199a24u: goto label_199a24;
        case 0x199a64u: goto label_199a64;
        case 0x199a78u: goto label_199a78;
        case 0x199abcu: goto label_199abc;
        case 0x199afcu: goto label_199afc;
        case 0x199b1cu: goto label_199b1c;
        case 0x199b64u: goto label_199b64;
        case 0x199b94u: goto label_199b94;
        case 0x199b9cu: goto label_199b9c;
        default: break;
    }

    ctx->pc = 0x199990u;

    // 0x199990: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x199990u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x199994: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x199994u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x199998: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x199998u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x19999c: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x19999cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x1999a0: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1999a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1999a4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1999a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1999a8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1999a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1999ac: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x1999acu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x1999b0: 0x8c73fd68  lw          $s3, -0x298($v1)
    ctx->pc = 0x1999b0u;
    SET_GPR_S32(ctx, 19, (int32_t)FAST_READ32(0x4FFD68u));
    // 0x1999b4: 0x12600079  beqz        $s3, . + 4 + (0x79 << 2)
    ctx->pc = 0x1999B4u;
    {
        const bool branch_taken_0x1999b4 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x1999B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1999B4u;
        // 0x1999b8: 0x46006d06  mov.s       $f20, $f13 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[13]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1999b4) {
            ctx->pc = 0x199B9Cu;
            goto label_199b9c;
        }
    }
    ctx->pc = 0x1999BCu;
    // 0x1999bc: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1999bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1999c0: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1999c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1999c4: 0x9072fd71  lbu         $s2, -0x28F($v1)
    ctx->pc = 0x1999c4u;
    SET_GPR_ZE32(ctx, 18, (uint8_t)FAST_READ8(0x4FFD71u));
    // 0x1999c8: 0x6400004  bltz        $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x1999C8u;
    {
        const bool branch_taken_0x1999c8 = (GPR_S64(ctx, 18) < 0);
        ctx->pc = 0x1999CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1999C8u;
        // 0x1999cc: 0x9051fd70  lbu         $s1, -0x290($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294966640)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1999c8) {
            ctx->pc = 0x1999DCu;
            goto label_1999dc;
        }
    }
    ctx->pc = 0x1999D0u;
    // 0x1999d0: 0x44920000  mtc1        $s2, $f0
    ctx->pc = 0x1999d0u;
    { uint32_t bits = GPR_U32(ctx, 18); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1999d4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1999D4u;
    {
        const bool branch_taken_0x1999d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1999D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1999D4u;
        // 0x1999d8: 0x46800020  cvt.s.w     $f0, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1999d4) {
            ctx->pc = 0x1999F8u;
            goto label_1999f8;
        }
    }
    ctx->pc = 0x1999DCu;
label_1999dc:
    // 0x1999dc: 0x121842  srl         $v1, $s2, 1
    ctx->pc = 0x1999dcu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 18), 1));
    // 0x1999e0: 0x32420001  andi        $v0, $s2, 0x1
    ctx->pc = 0x1999e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)1);
    // 0x1999e4: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x1999e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1999e8: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1999e8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1999ec: 0x0  nop
    ctx->pc = 0x1999ecu;
    // NOP
    // 0x1999f0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1999f0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1999f4: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x1999f4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_1999f8:
    // 0x1999f8: 0x46006042  mul.s       $f1, $f12, $f0
    ctx->pc = 0x1999f8u;
    ctx->f[1] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    // 0x1999fc: 0x3c024f00  lui         $v0, 0x4F00
    ctx->pc = 0x1999fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20224 << 16));
    // 0x199a00: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x199a00u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x199a04: 0x0  nop
    ctx->pc = 0x199a04u;
    // NOP
    // 0x199a08: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x199a08u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x199a0c: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x199A0Cu;
    {
        const bool branch_taken_0x199a0c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x199a0c) {
            ctx->pc = 0x199A10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x199A0Cu;
            // 0x199a10: 0x46000801  sub.s       $f0, $f1, $f0 (Delay Slot)
            ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x199A24u;
            goto label_199a24;
        }
    }
    ctx->pc = 0x199A14u;
    // 0x199a14: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x199a14u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x199a18: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x199a18u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x199a1c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x199A1Cu;
    {
        const bool branch_taken_0x199a1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x199A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199A1Cu;
        // 0x199a20: 0x306300ff  andi        $v1, $v1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x199a1c) {
            ctx->pc = 0x199A3Cu;
            goto label_199a3c;
        }
    }
    ctx->pc = 0x199A24u;
label_199a24:
    // 0x199a24: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x199a24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x199a28: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x199a28u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x199a2c: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x199a2cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x199a30: 0x0  nop
    ctx->pc = 0x199a30u;
    // NOP
    // 0x199a34: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x199a34u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x199a38: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x199a38u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_199a3c:
    // 0x199a3c: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x199a3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x199a40: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x199a40u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x199a44: 0x8c44fd6c  lw          $a0, -0x294($v0)
    ctx->pc = 0x199a44u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FFD6Cu));
    // 0x199a48: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x199a48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x199a4c: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x199a4cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x199a50: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x199a50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x199a54: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x199a54u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x199a58: 0x24070005  addiu       $a3, $zero, 0x5
    ctx->pc = 0x199a58u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x199a5c: 0xc052724  jal         func_149C90
    ctx->pc = 0x199A5Cu;
    SET_GPR_U32(ctx, 31, 0x199A64u);
    ctx->pc = 0x199A60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199A5Cu;
    // 0x199a60: 0x200402d  daddu       $t0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x149C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149C90u, 0x199A5Cu, 0x199A64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199A64u;
label_199a64:
    // 0x199a64: 0x6420004  bltzl       $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x199A64u;
    {
        const bool branch_taken_0x199a64 = (GPR_S64(ctx, 18) < 0);
        if (branch_taken_0x199a64) {
            ctx->pc = 0x199A68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x199A64u;
            // 0x199a68: 0x121842  srl         $v1, $s2, 1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x199A78u;
            goto label_199a78;
        }
    }
    ctx->pc = 0x199A6Cu;
    // 0x199a6c: 0x44920000  mtc1        $s2, $f0
    ctx->pc = 0x199a6cu;
    { uint32_t bits = GPR_U32(ctx, 18); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x199a70: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x199A70u;
    {
        const bool branch_taken_0x199a70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x199A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199A70u;
        // 0x199a74: 0x46800020  cvt.s.w     $f0, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x199a70) {
            ctx->pc = 0x199A90u;
            goto label_199a90;
        }
    }
    ctx->pc = 0x199A78u;
label_199a78:
    // 0x199a78: 0x32420001  andi        $v0, $s2, 0x1
    ctx->pc = 0x199a78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)1);
    // 0x199a7c: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x199a7cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x199a80: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x199a80u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x199a84: 0x0  nop
    ctx->pc = 0x199a84u;
    // NOP
    // 0x199a88: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x199a88u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x199a8c: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x199a8cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_199a90:
    // 0x199a90: 0x4600a042  mul.s       $f1, $f20, $f0
    ctx->pc = 0x199a90u;
    ctx->f[1] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x199a94: 0x3c024f00  lui         $v0, 0x4F00
    ctx->pc = 0x199a94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20224 << 16));
    // 0x199a98: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x199a98u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x199a9c: 0x0  nop
    ctx->pc = 0x199a9cu;
    // NOP
    // 0x199aa0: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x199aa0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x199aa4: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x199AA4u;
    {
        const bool branch_taken_0x199aa4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x199aa4) {
            ctx->pc = 0x199AA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x199AA4u;
            // 0x199aa8: 0x46000801  sub.s       $f0, $f1, $f0 (Delay Slot)
            ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x199ABCu;
            goto label_199abc;
        }
    }
    ctx->pc = 0x199AACu;
    // 0x199aac: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x199aacu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x199ab0: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x199ab0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x199ab4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x199AB4u;
    {
        const bool branch_taken_0x199ab4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x199AB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199AB4u;
        // 0x199ab8: 0x306300ff  andi        $v1, $v1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x199ab4) {
            ctx->pc = 0x199AD4u;
            goto label_199ad4;
        }
    }
    ctx->pc = 0x199ABCu;
label_199abc:
    // 0x199abc: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x199abcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x199ac0: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x199ac0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x199ac4: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x199ac4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x199ac8: 0x0  nop
    ctx->pc = 0x199ac8u;
    // NOP
    // 0x199acc: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x199accu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x199ad0: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x199ad0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_199ad4:
    // 0x199ad4: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x199ad4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x199ad8: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x199ad8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x199adc: 0x8c44fd6c  lw          $a0, -0x294($v0)
    ctx->pc = 0x199adcu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FFD6Cu));
    // 0x199ae0: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x199ae0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x199ae4: 0x307100ff  andi        $s1, $v1, 0xFF
    ctx->pc = 0x199ae4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x199ae8: 0x24060005  addiu       $a2, $zero, 0x5
    ctx->pc = 0x199ae8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x199aec: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x199aecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x199af0: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x199af0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x199af4: 0xc052724  jal         func_149C90
    ctx->pc = 0x199AF4u;
    SET_GPR_U32(ctx, 31, 0x199AFCu);
    ctx->pc = 0x199AF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199AF4u;
    // 0x199af8: 0xc0382d  daddu       $a3, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x149C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149C90u, 0x199AF4u, 0x199AFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199AFCu;
label_199afc:
    // 0x199afc: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x199afcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x199b00: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x199b00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x199b04: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x199b04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x199b08: 0x28410100  slti        $at, $v0, 0x100
    ctx->pc = 0x199b08u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)256) ? 1 : 0);
    // 0x199b0c: 0x14200003  bnez        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x199B0Cu;
    {
        const bool branch_taken_0x199b0c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x199b0c) {
            ctx->pc = 0x199B1Cu;
            goto label_199b1c;
        }
    }
    ctx->pc = 0x199B14u;
    // 0x199b14: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x199B14u;
    {
        const bool branch_taken_0x199b14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x199B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199B14u;
        // 0x199b18: 0x240800ff  addiu       $t0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x199b14) {
            ctx->pc = 0x199B7Cu;
            goto label_199b7c;
        }
    }
    ctx->pc = 0x199B1Cu;
label_199b1c:
    // 0x199b1c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x199b1cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x199b20: 0x0  nop
    ctx->pc = 0x199b20u;
    // NOP
    // 0x199b24: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x199b24u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x199b28: 0x3c023f66  lui         $v0, 0x3F66
    ctx->pc = 0x199b28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16230 << 16));
    // 0x199b2c: 0x34436666  ori         $v1, $v0, 0x6666
    ctx->pc = 0x199b2cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26214);
    // 0x199b30: 0x3c024f00  lui         $v0, 0x4F00
    ctx->pc = 0x199b30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20224 << 16));
    // 0x199b34: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x199b34u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x199b38: 0x0  nop
    ctx->pc = 0x199b38u;
    // NOP
    // 0x199b3c: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x199b3cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x199b40: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x199b40u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x199b44: 0x0  nop
    ctx->pc = 0x199b44u;
    // NOP
    // 0x199b48: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x199b48u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x199b4c: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x199B4Cu;
    {
        const bool branch_taken_0x199b4c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x199b4c) {
            ctx->pc = 0x199B50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x199B4Cu;
            // 0x199b50: 0x46000801  sub.s       $f0, $f1, $f0 (Delay Slot)
            ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x199B64u;
            goto label_199b64;
        }
    }
    ctx->pc = 0x199B54u;
    // 0x199b54: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x199b54u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x199b58: 0x44080000  mfc1        $t0, $f0
    ctx->pc = 0x199b58u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
    // 0x199b5c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x199B5Cu;
    {
        const bool branch_taken_0x199b5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x199B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199B5Cu;
        // 0x199b60: 0x310800ff  andi        $t0, $t0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x199b5c) {
            ctx->pc = 0x199B7Cu;
            goto label_199b7c;
        }
    }
    ctx->pc = 0x199B64u;
label_199b64:
    // 0x199b64: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x199b64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x199b68: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x199b68u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x199b6c: 0x44080000  mfc1        $t0, $f0
    ctx->pc = 0x199b6cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
    // 0x199b70: 0x0  nop
    ctx->pc = 0x199b70u;
    // NOP
    // 0x199b74: 0x1024025  or          $t0, $t0, $v0
    ctx->pc = 0x199b74u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | GPR_U64(ctx, 2));
    // 0x199b78: 0x310800ff  andi        $t0, $t0, 0xFF
    ctx->pc = 0x199b78u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
label_199b7c:
    // 0x199b7c: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x199b7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x199b80: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x199b80u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x199b84: 0x8c44fd6c  lw          $a0, -0x294($v0)
    ctx->pc = 0x199b84u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FFD6Cu));
    // 0x199b88: 0x2406000a  addiu       $a2, $zero, 0xA
    ctx->pc = 0x199b88u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x199b8c: 0xc052724  jal         func_149C90
    ctx->pc = 0x199B8Cu;
    SET_GPR_U32(ctx, 31, 0x199B94u);
    ctx->pc = 0x199B90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199B8Cu;
    // 0x199b90: 0x24070005  addiu       $a3, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x149C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149C90u, 0x199B8Cu, 0x199B94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199B94u;
label_199b94:
    // 0x199b94: 0xc050200  jal         func_140800
    ctx->pc = 0x199B94u;
    SET_GPR_U32(ctx, 31, 0x199B9Cu);
    ctx->pc = 0x199B98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199B94u;
    // 0x199b98: 0x24042724  addiu       $a0, $zero, 0x2724 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10020));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140800u, 0x199B94u, 0x199B9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199B9Cu;
label_199b9c:
    // 0x199b9c: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x199b9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x199ba0: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x199ba0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x199ba4: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x199ba4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x199ba8: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x199ba8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x199bac: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x199bacu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x199bb0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x199bb0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x199bb4: 0x3e00008  jr          $ra
    ctx->pc = 0x199BB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x199BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199BB4u;
        // 0x199bb8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x199BB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x199BBCu;
    // 0x199bbc: 0x0  nop
    ctx->pc = 0x199bbcu;
    // NOP
    ctx->pc = 0x199bc0u;
}
