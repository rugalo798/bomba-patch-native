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

// Function: sub_002CC610
// Address: 0x2cc610 - 0x2cc8d0
void sub_002CC610_0x2cc610(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002CC610_0x2cc610");
#endif

    switch (ctx->pc) {
        case 0x2cc644u: goto label_2cc644;
        case 0x2cc648u: goto label_2cc648;
        case 0x2cc69cu: goto label_2cc69c;
        case 0x2cc6fcu: goto label_2cc6fc;
        case 0x2cc754u: goto label_2cc754;
        case 0x2cc75cu: goto label_2cc75c;
        case 0x2cc768u: goto label_2cc768;
        case 0x2cc788u: goto label_2cc788;
        case 0x2cc7a8u: goto label_2cc7a8;
        case 0x2cc7b0u: goto label_2cc7b0;
        case 0x2cc7bcu: goto label_2cc7bc;
        case 0x2cc7dcu: goto label_2cc7dc;
        case 0x2cc7e8u: goto label_2cc7e8;
        case 0x2cc808u: goto label_2cc808;
        case 0x2cc810u: goto label_2cc810;
        case 0x2cc81cu: goto label_2cc81c;
        case 0x2cc844u: goto label_2cc844;
        case 0x2cc84cu: goto label_2cc84c;
        case 0x2cc874u: goto label_2cc874;
        case 0x2cc87cu: goto label_2cc87c;
        case 0x2cc888u: goto label_2cc888;
        case 0x2cc89cu: goto label_2cc89c;
        case 0x2cc8a4u: goto label_2cc8a4;
        default: break;
    }

    ctx->pc = 0x2cc610u;

    // 0x2cc610: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x2cc610u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x2cc614: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x2cc614u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x2cc618: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x2cc618u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x2cc61c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2cc61cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x2cc620: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2cc620u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2cc624: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2cc624u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cc628: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x2cc628u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x2cc62c: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x2cc62cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x2cc630: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x2cc630u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2cc634: 0xc4b50004  lwc1        $f21, 0x4($a1)
    ctx->pc = 0x2cc634u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x2cc638: 0xc4b40000  lwc1        $f20, 0x0($a1)
    ctx->pc = 0x2cc638u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x2cc63c: 0x14400083  bnez        $v0, . + 4 + (0x83 << 2)
    ctx->pc = 0x2CC63Cu;
    {
        const bool branch_taken_0x2cc63c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2CC640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CC63Cu;
        // 0x2cc640: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cc63c) {
            ctx->pc = 0x2CC84Cu;
            goto label_2cc84c;
        }
    }
    ctx->pc = 0x2CC644u;
label_2cc644:
    // 0x2cc644: 0xc6020008  lwc1        $f2, 0x8($s0)
    ctx->pc = 0x2cc644u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_2cc648:
    // 0x2cc648: 0x3c027f7f  lui         $v0, 0x7F7F
    ctx->pc = 0x2cc648u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32639 << 16));
    // 0x2cc64c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2cc64cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x2cc650: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2cc650u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2cc654: 0x0  nop
    ctx->pc = 0x2cc654u;
    // NOP
    // 0x2cc658: 0x46001036  c.le.s      $f2, $f0
    ctx->pc = 0x2cc658u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2cc65c: 0x45000010  bc1f        . + 4 + (0x10 << 2)
    ctx->pc = 0x2CC65Cu;
    {
        const bool branch_taken_0x2cc65c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2cc65c) {
            ctx->pc = 0x2CC6A0u;
            goto label_2cc6a0;
        }
    }
    ctx->pc = 0x2CC664u;
    // 0x2cc664: 0x92240000  lbu         $a0, 0x0($s1)
    ctx->pc = 0x2cc664u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2cc668: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x2cc668u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x2cc66c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x2cc66cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2cc670: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x2cc670u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x2cc674: 0x24635380  addiu       $v1, $v1, 0x5380
    ctx->pc = 0x2cc674u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 21376));
    // 0x2cc678: 0x410c0  sll         $v0, $a0, 3
    ctx->pc = 0x2cc678u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2cc67c: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x2cc67cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2cc680: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x2cc680u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2cc684: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x2cc684u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x2cc688: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x2cc688u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2cc68c: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x2CC68Cu;
    {
        const bool branch_taken_0x2cc68c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2cc68c) {
            ctx->pc = 0x2CC69Cu;
            goto label_2cc69c;
        }
    }
    ctx->pc = 0x2CC694u;
    // 0x2cc694: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2CC694u;
    {
        const bool branch_taken_0x2cc694 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cc694) {
            ctx->pc = 0x2CC6A0u;
            goto label_2cc6a0;
        }
    }
    ctx->pc = 0x2CC69Cu;
label_2cc69c:
    // 0x2cc69c: 0x46001006  mov.s       $f0, $f2
    ctx->pc = 0x2cc69cu;
    ctx->f[0] = FPU_MOV_S(ctx->f[2]);
label_2cc6a0:
    // 0x2cc6a0: 0xe620000c  swc1        $f0, 0xC($s1)
    ctx->pc = 0x2cc6a0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 12), bits); }
    // 0x2cc6a4: 0x3c027f7f  lui         $v0, 0x7F7F
    ctx->pc = 0x2cc6a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32639 << 16));
    // 0x2cc6a8: 0xc602000c  lwc1        $f2, 0xC($s0)
    ctx->pc = 0x2cc6a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2cc6ac: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2cc6acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x2cc6b0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2cc6b0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2cc6b4: 0x0  nop
    ctx->pc = 0x2cc6b4u;
    // NOP
    // 0x2cc6b8: 0x46001036  c.le.s      $f2, $f0
    ctx->pc = 0x2cc6b8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2cc6bc: 0x45000010  bc1f        . + 4 + (0x10 << 2)
    ctx->pc = 0x2CC6BCu;
    {
        const bool branch_taken_0x2cc6bc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2cc6bc) {
            ctx->pc = 0x2CC700u;
            goto label_2cc700;
        }
    }
    ctx->pc = 0x2CC6C4u;
    // 0x2cc6c4: 0x92240000  lbu         $a0, 0x0($s1)
    ctx->pc = 0x2cc6c4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2cc6c8: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x2cc6c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x2cc6cc: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x2cc6ccu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2cc6d0: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x2cc6d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x2cc6d4: 0x24635384  addiu       $v1, $v1, 0x5384
    ctx->pc = 0x2cc6d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 21380));
    // 0x2cc6d8: 0x410c0  sll         $v0, $a0, 3
    ctx->pc = 0x2cc6d8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2cc6dc: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x2cc6dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2cc6e0: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x2cc6e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2cc6e4: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x2cc6e4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x2cc6e8: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x2cc6e8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2cc6ec: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x2CC6ECu;
    {
        const bool branch_taken_0x2cc6ec = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2cc6ec) {
            ctx->pc = 0x2CC6FCu;
            goto label_2cc6fc;
        }
    }
    ctx->pc = 0x2CC6F4u;
    // 0x2cc6f4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2CC6F4u;
    {
        const bool branch_taken_0x2cc6f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cc6f4) {
            ctx->pc = 0x2CC700u;
            goto label_2cc700;
        }
    }
    ctx->pc = 0x2CC6FCu;
label_2cc6fc:
    // 0x2cc6fc: 0x46001006  mov.s       $f0, $f2
    ctx->pc = 0x2cc6fcu;
    ctx->f[0] = FPU_MOV_S(ctx->f[2]);
label_2cc700:
    // 0x2cc700: 0xe6200010  swc1        $f0, 0x10($s1)
    ctx->pc = 0x2cc700u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 16), bits); }
    // 0x2cc704: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2cc704u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2cc708: 0x92230000  lbu         $v1, 0x0($s1)
    ctx->pc = 0x2cc708u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2cc70c: 0x24425380  addiu       $v0, $v0, 0x5380
    ctx->pc = 0x2cc70cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 21376));
    // 0x2cc710: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x2cc710u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2cc714: 0xafa0007c  sw          $zero, 0x7C($sp)
    ctx->pc = 0x2cc714u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 124), GPR_U32(ctx, 0));
    // 0x2cc718: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2cc718u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2cc71c: 0xafa00078  sw          $zero, 0x78($sp)
    ctx->pc = 0x2cc71cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 0));
    // 0x2cc720: 0xc4410000  lwc1        $f1, 0x0($v0)
    ctx->pc = 0x2cc720u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2cc724: 0xafa00064  sw          $zero, 0x64($sp)
    ctx->pc = 0x2cc724u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 0));
    // 0x2cc728: 0xc4400004  lwc1        $f0, 0x4($v0)
    ctx->pc = 0x2cc728u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2cc72c: 0xafa00060  sw          $zero, 0x60($sp)
    ctx->pc = 0x2cc72cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 0));
    // 0x2cc730: 0xe7a10088  swc1        $f1, 0x88($sp)
    ctx->pc = 0x2cc730u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 136), bits); }
    // 0x2cc734: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2cc734u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2cc738: 0x30420100  andi        $v0, $v0, 0x100
    ctx->pc = 0x2cc738u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)256);
    // 0x2cc73c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2CC73Cu;
    {
        const bool branch_taken_0x2cc73c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CC740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CC73Cu;
        // 0x2cc740: 0xe7a0008c  swc1        $f0, 0x8C($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 140), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cc73c) {
            ctx->pc = 0x2CC75Cu;
            goto label_2cc75c;
        }
    }
    ctx->pc = 0x2CC744u;
    // 0x2cc744: 0x8e22001c  lw          $v0, 0x1C($s1)
    ctx->pc = 0x2cc744u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x2cc748: 0x8c440048  lw          $a0, 0x48($v0)
    ctx->pc = 0x2cc748u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 72)));
    // 0x2cc74c: 0xc0790a0  jal         func_1E4280
    ctx->pc = 0x2CC74Cu;
    SET_GPR_U32(ctx, 31, 0x2CC754u);
    ctx->pc = 0x2CC750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CC74Cu;
    // 0x2cc750: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4280u, 0x2CC74Cu, 0x2CC754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CC754u;
label_2cc754:
    // 0x2cc754: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2CC754u;
    {
        const bool branch_taken_0x2cc754 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CC758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CC754u;
        // 0x2cc758: 0xc620000c  lwc1        $f0, 0xC($s1) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cc754) {
            ctx->pc = 0x2CC76Cu;
            goto label_2cc76c;
        }
    }
    ctx->pc = 0x2CC75Cu;
label_2cc75c:
    // 0x2cc75c: 0x8e24001c  lw          $a0, 0x1C($s1)
    ctx->pc = 0x2cc75cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x2cc760: 0xc0790a0  jal         func_1E4280
    ctx->pc = 0x2CC760u;
    SET_GPR_U32(ctx, 31, 0x2CC768u);
    ctx->pc = 0x2CC764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CC760u;
    // 0x2cc764: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4280u, 0x2CC760u, 0x2CC768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CC768u;
label_2cc768:
    // 0x2cc768: 0xc620000c  lwc1        $f0, 0xC($s1)
    ctx->pc = 0x2cc768u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_2cc76c:
    // 0x2cc76c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2cc76cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cc770: 0xc7b4008c  lwc1        $f20, 0x8C($sp)
    ctx->pc = 0x2cc770u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 140)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x2cc774: 0x27b0006c  addiu       $s0, $sp, 0x6C
    ctx->pc = 0x2cc774u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 108));
    // 0x2cc778: 0x27a50060  addiu       $a1, $sp, 0x60
    ctx->pc = 0x2cc778u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x2cc77c: 0xe7a00068  swc1        $f0, 0x68($sp)
    ctx->pc = 0x2cc77cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 104), bits); }
    // 0x2cc780: 0xc079654  jal         func_1E5950
    ctx->pc = 0x2CC780u;
    SET_GPR_U32(ctx, 31, 0x2CC788u);
    ctx->pc = 0x2CC784u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CC780u;
    // 0x2cc784: 0xe6140000  swc1        $f20, 0x0($s0) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5950u, 0x2CC780u, 0x2CC788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CC788u;
label_2cc788:
    // 0x2cc788: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2cc788u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2cc78c: 0x30420100  andi        $v0, $v0, 0x100
    ctx->pc = 0x2cc78cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)256);
    // 0x2cc790: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2CC790u;
    {
        const bool branch_taken_0x2cc790 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cc790) {
            ctx->pc = 0x2CC7B0u;
            goto label_2cc7b0;
        }
    }
    ctx->pc = 0x2CC798u;
    // 0x2cc798: 0x8e22001c  lw          $v0, 0x1C($s1)
    ctx->pc = 0x2cc798u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x2cc79c: 0x8c440048  lw          $a0, 0x48($v0)
    ctx->pc = 0x2cc79cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 72)));
    // 0x2cc7a0: 0xc0790a0  jal         func_1E4280
    ctx->pc = 0x2CC7A0u;
    SET_GPR_U32(ctx, 31, 0x2CC7A8u);
    ctx->pc = 0x2CC7A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CC7A0u;
    // 0x2cc7a4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4280u, 0x2CC7A0u, 0x2CC7A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CC7A8u;
label_2cc7a8:
    // 0x2cc7a8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2CC7A8u;
    {
        const bool branch_taken_0x2cc7a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CC7ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CC7A8u;
        // 0x2cc7ac: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cc7a8) {
            ctx->pc = 0x2CC7C0u;
            goto label_2cc7c0;
        }
    }
    ctx->pc = 0x2CC7B0u;
label_2cc7b0:
    // 0x2cc7b0: 0x8e24001c  lw          $a0, 0x1C($s1)
    ctx->pc = 0x2cc7b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x2cc7b4: 0xc0790a0  jal         func_1E4280
    ctx->pc = 0x2CC7B4u;
    SET_GPR_U32(ctx, 31, 0x2CC7BCu);
    ctx->pc = 0x2CC7B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CC7B4u;
    // 0x2cc7b8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4280u, 0x2CC7B4u, 0x2CC7BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CC7BCu;
label_2cc7bc:
    // 0x2cc7bc: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x2cc7bcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2cc7c0:
    // 0x2cc7c0: 0xafa00070  sw          $zero, 0x70($sp)
    ctx->pc = 0x2cc7c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 0));
    // 0x2cc7c4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2cc7c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cc7c8: 0xc6200010  lwc1        $f0, 0x10($s1)
    ctx->pc = 0x2cc7c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2cc7cc: 0x27a50070  addiu       $a1, $sp, 0x70
    ctx->pc = 0x2cc7ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x2cc7d0: 0x46140001  sub.s       $f0, $f0, $f20
    ctx->pc = 0x2cc7d0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[20]);
    // 0x2cc7d4: 0xc079790  jal         func_1E5E40
    ctx->pc = 0x2CC7D4u;
    SET_GPR_U32(ctx, 31, 0x2CC7DCu);
    ctx->pc = 0x2CC7D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CC7D4u;
    // 0x2cc7d8: 0xe7a00074  swc1        $f0, 0x74($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 116), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5E40u, 0x2CC7D4u, 0x2CC7DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CC7DCu;
label_2cc7dc:
    // 0x2cc7dc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2cc7dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cc7e0: 0xc079654  jal         func_1E5950
    ctx->pc = 0x2CC7E0u;
    SET_GPR_U32(ctx, 31, 0x2CC7E8u);
    ctx->pc = 0x2CC7E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CC7E0u;
    // 0x2cc7e4: 0x27a50060  addiu       $a1, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5950u, 0x2CC7E0u, 0x2CC7E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CC7E8u;
label_2cc7e8:
    // 0x2cc7e8: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2cc7e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2cc7ec: 0x30420100  andi        $v0, $v0, 0x100
    ctx->pc = 0x2cc7ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)256);
    // 0x2cc7f0: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2CC7F0u;
    {
        const bool branch_taken_0x2cc7f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cc7f0) {
            ctx->pc = 0x2CC810u;
            goto label_2cc810;
        }
    }
    ctx->pc = 0x2CC7F8u;
    // 0x2cc7f8: 0x8e22001c  lw          $v0, 0x1C($s1)
    ctx->pc = 0x2cc7f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x2cc7fc: 0x8c440048  lw          $a0, 0x48($v0)
    ctx->pc = 0x2cc7fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 72)));
    // 0x2cc800: 0xc0790a0  jal         func_1E4280
    ctx->pc = 0x2CC800u;
    SET_GPR_U32(ctx, 31, 0x2CC808u);
    ctx->pc = 0x2CC804u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CC800u;
    // 0x2cc804: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4280u, 0x2CC800u, 0x2CC808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CC808u;
label_2cc808:
    // 0x2cc808: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2CC808u;
    {
        const bool branch_taken_0x2cc808 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CC80Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CC808u;
        // 0x2cc80c: 0xc6210010  lwc1        $f1, 0x10($s1) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cc808) {
            ctx->pc = 0x2CC820u;
            goto label_2cc820;
        }
    }
    ctx->pc = 0x2CC810u;
label_2cc810:
    // 0x2cc810: 0x8e24001c  lw          $a0, 0x1C($s1)
    ctx->pc = 0x2cc810u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x2cc814: 0xc0790a0  jal         func_1E4280
    ctx->pc = 0x2CC814u;
    SET_GPR_U32(ctx, 31, 0x2CC81Cu);
    ctx->pc = 0x2CC818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CC814u;
    // 0x2cc818: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4280u, 0x2CC814u, 0x2CC81Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CC81Cu;
label_2cc81c:
    // 0x2cc81c: 0xc6210010  lwc1        $f1, 0x10($s1)
    ctx->pc = 0x2cc81cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_2cc820:
    // 0x2cc820: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2cc820u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
    // 0x2cc824: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x2cc824u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2cc828: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2cc828u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cc82c: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x2cc82cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2cc830: 0x27a50060  addiu       $a1, $sp, 0x60
    ctx->pc = 0x2cc830u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x2cc834: 0x46010018  adda.s      $f0, $f1
    ctx->pc = 0x2cc834u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[0], ctx->f[1]));
    // 0x2cc838: 0x4614101d  msub.s      $f0, $f2, $f20
    ctx->pc = 0x2cc838u;
    ctx->f[0] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[20]));
    // 0x2cc83c: 0xc079654  jal         func_1E5950
    ctx->pc = 0x2CC83Cu;
    SET_GPR_U32(ctx, 31, 0x2CC844u);
    ctx->pc = 0x2CC840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CC83Cu;
    // 0x2cc840: 0xe6000000  swc1        $f0, 0x0($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5950u, 0x2CC83Cu, 0x2CC844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CC844u;
label_2cc844:
    // 0x2cc844: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x2CC844u;
    {
        const bool branch_taken_0x2cc844 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CC848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CC844u;
        // 0x2cc848: 0xdfbf0040  ld          $ra, 0x40($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cc844) {
            ctx->pc = 0x2CC8A8u;
            goto label_2cc8a8;
        }
    }
    ctx->pc = 0x2CC84Cu;
label_2cc84c:
    // 0x2cc84c: 0xe6340004  swc1        $f20, 0x4($s1)
    ctx->pc = 0x2cc84cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
    // 0x2cc850: 0xe6350008  swc1        $f21, 0x8($s1)
    ctx->pc = 0x2cc850u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
    // 0x2cc854: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2cc854u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2cc858: 0x30420100  andi        $v0, $v0, 0x100
    ctx->pc = 0x2cc858u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)256);
    // 0x2cc85c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2CC85Cu;
    {
        const bool branch_taken_0x2cc85c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cc85c) {
            ctx->pc = 0x2CC87Cu;
            goto label_2cc87c;
        }
    }
    ctx->pc = 0x2CC864u;
    // 0x2cc864: 0x8e24001c  lw          $a0, 0x1C($s1)
    ctx->pc = 0x2cc864u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x2cc868: 0x26250004  addiu       $a1, $s1, 0x4
    ctx->pc = 0x2cc868u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x2cc86c: 0xc07a90c  jal         func_1EA430
    ctx->pc = 0x2CC86Cu;
    SET_GPR_U32(ctx, 31, 0x2CC874u);
    ctx->pc = 0x2CC870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CC86Cu;
    // 0x2cc870: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA430u, 0x2CC86Cu, 0x2CC874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CC874u;
label_2cc874:
    // 0x2cc874: 0x1000ff74  b           . + 4 + (-0x8C << 2)
    ctx->pc = 0x2CC874u;
    {
        const bool branch_taken_0x2cc874 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CC878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CC874u;
        // 0x2cc878: 0xc6020008  lwc1        $f2, 0x8($s0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cc874) {
            ctx->pc = 0x2CC648u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2cc648;
        }
    }
    ctx->pc = 0x2CC87Cu;
label_2cc87c:
    // 0x2cc87c: 0x8e24001c  lw          $a0, 0x1C($s1)
    ctx->pc = 0x2cc87cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x2cc880: 0xc078fac  jal         func_1E3EB0
    ctx->pc = 0x2CC880u;
    SET_GPR_U32(ctx, 31, 0x2CC888u);
    ctx->pc = 0x2CC884u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CC880u;
    // 0x2cc884: 0x27a50050  addiu       $a1, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E3EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E3EB0u, 0x2CC880u, 0x2CC888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CC888u;
label_2cc888:
    // 0x2cc888: 0xe7b40050  swc1        $f20, 0x50($sp)
    ctx->pc = 0x2cc888u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x2cc88c: 0xe7b50054  swc1        $f21, 0x54($sp)
    ctx->pc = 0x2cc88cu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 84), bits); }
    // 0x2cc890: 0x8e24001c  lw          $a0, 0x1C($s1)
    ctx->pc = 0x2cc890u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x2cc894: 0xc079014  jal         func_1E4050
    ctx->pc = 0x2CC894u;
    SET_GPR_U32(ctx, 31, 0x2CC89Cu);
    ctx->pc = 0x2CC898u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CC894u;
    // 0x2cc898: 0x27a50050  addiu       $a1, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4050u, 0x2CC894u, 0x2CC89Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CC89Cu;
label_2cc89c:
    // 0x2cc89c: 0x1000ff69  b           . + 4 + (-0x97 << 2)
    ctx->pc = 0x2CC89Cu;
    {
        const bool branch_taken_0x2cc89c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cc89c) {
            ctx->pc = 0x2CC644u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2cc644;
        }
    }
    ctx->pc = 0x2CC8A4u;
label_2cc8a4:
    // 0x2cc8a4: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x2cc8a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_2cc8a8:
    // 0x2cc8a8: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x2cc8a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x2cc8ac: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x2cc8acu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2cc8b0: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x2cc8b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x2cc8b4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2cc8b4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2cc8b8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2cc8b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2cc8bc: 0x3e00008  jr          $ra
    ctx->pc = 0x2CC8BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2CC8C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CC8BCu;
        // 0x2cc8c0: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2CC8BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2CC8C4u;
    // 0x2cc8c4: 0x0  nop
    ctx->pc = 0x2cc8c4u;
    // NOP
    // 0x2cc8c8: 0x0  nop
    ctx->pc = 0x2cc8c8u;
    // NOP
    // 0x2cc8cc: 0x0  nop
    ctx->pc = 0x2cc8ccu;
    // NOP
    ctx->pc = 0x2cc8d0u;
}
