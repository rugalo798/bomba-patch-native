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

// Function: sub_001F8730
// Address: 0x1f8730 - 0x1f8c30
void sub_001F8730_0x1f8730(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F8730_0x1f8730");
#endif

    switch (ctx->pc) {
        case 0x1f8780u: goto label_1f8780;
        case 0x1f87c0u: goto label_1f87c0;
        case 0x1f8838u: goto label_1f8838;
        case 0x1f8840u: goto label_1f8840;
        case 0x1f885cu: goto label_1f885c;
        case 0x1f888cu: goto label_1f888c;
        case 0x1f8894u: goto label_1f8894;
        case 0x1f88a8u: goto label_1f88a8;
        case 0x1f88b4u: goto label_1f88b4;
        case 0x1f88d4u: goto label_1f88d4;
        case 0x1f88dcu: goto label_1f88dc;
        case 0x1f8904u: goto label_1f8904;
        case 0x1f8934u: goto label_1f8934;
        case 0x1f893cu: goto label_1f893c;
        case 0x1f8954u: goto label_1f8954;
        case 0x1f8960u: goto label_1f8960;
        case 0x1f8998u: goto label_1f8998;
        case 0x1f89a0u: goto label_1f89a0;
        case 0x1f89bcu: goto label_1f89bc;
        case 0x1f89ecu: goto label_1f89ec;
        case 0x1f89f4u: goto label_1f89f4;
        case 0x1f8a08u: goto label_1f8a08;
        case 0x1f8a14u: goto label_1f8a14;
        case 0x1f8a34u: goto label_1f8a34;
        case 0x1f8a3cu: goto label_1f8a3c;
        case 0x1f8a64u: goto label_1f8a64;
        case 0x1f8a94u: goto label_1f8a94;
        case 0x1f8a9cu: goto label_1f8a9c;
        case 0x1f8ab4u: goto label_1f8ab4;
        case 0x1f8abcu: goto label_1f8abc;
        case 0x1f8adcu: goto label_1f8adc;
        case 0x1f8ae4u: goto label_1f8ae4;
        case 0x1f8aecu: goto label_1f8aec;
        case 0x1f8b14u: goto label_1f8b14;
        case 0x1f8b44u: goto label_1f8b44;
        case 0x1f8b4cu: goto label_1f8b4c;
        case 0x1f8b64u: goto label_1f8b64;
        case 0x1f8b70u: goto label_1f8b70;
        case 0x1f8b78u: goto label_1f8b78;
        case 0x1f8b80u: goto label_1f8b80;
        case 0x1f8ba8u: goto label_1f8ba8;
        case 0x1f8bd8u: goto label_1f8bd8;
        case 0x1f8be0u: goto label_1f8be0;
        case 0x1f8bf8u: goto label_1f8bf8;
        case 0x1f8c04u: goto label_1f8c04;
        default: break;
    }

    ctx->pc = 0x1f8730u;

    // 0x1f8730: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1f8730u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1f8734: 0x3c0200c8  lui         $v0, 0xC8
    ctx->pc = 0x1f8734u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
    // 0x1f8738: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x1f8738u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x1f873c: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x1f873cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x1f8740: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1f8740u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1f8744: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x1f8744u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f8748: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1f8748u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1f874c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1f874cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1f8750: 0xe7b60008  swc1        $f22, 0x8($sp)
    ctx->pc = 0x1f8750u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x1f8754: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x1f8754u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x1f8758: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x1f8758u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x1f875c: 0x9043f752  lbu         $v1, -0x8AE($v0)
    ctx->pc = 0x1f875cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0xC7F752u));
    // 0x1f8760: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1f8760u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1f8764: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F8764u;
    {
        const bool branch_taken_0x1f8764 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1F8768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8764u;
        // 0x1f8768: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f8764) {
            ctx->pc = 0x1F8780u;
            goto label_1f8780;
        }
    }
    ctx->pc = 0x1F876Cu;
    // 0x1f876c: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1f876cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1f8770: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x1f8770u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1f8774: 0x0  nop
    ctx->pc = 0x1f8774u;
    // NOP
    // 0x1f8778: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1F8778u;
    {
        const bool branch_taken_0x1f8778 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F877Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8778u;
        // 0x1f877c: 0x1810  mfhi        $v1 (Delay Slot)
        SET_GPR_U64(ctx, 3, ctx->hi);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f8778) {
            ctx->pc = 0x1F8784u;
            goto label_1f8784;
        }
    }
    ctx->pc = 0x1F8780u;
label_1f8780:
    // 0x1f8780: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1f8780u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1f8784:
    // 0x1f8784: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x1f8784u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1f8788: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x1f8788u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x1f878c: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x1f878cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1f8790: 0x2484dfb0  addiu       $a0, $a0, -0x2050
    ctx->pc = 0x1f8790u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294959024));
    // 0x1f8794: 0x32980  sll         $a1, $v1, 6
    ctx->pc = 0x1f8794u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x1f8798: 0x3c0200c8  lui         $v0, 0xC8
    ctx->pc = 0x1f8798u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
    // 0x1f879c: 0x9043f753  lbu         $v1, -0x8AD($v0)
    ctx->pc = 0x1f879cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0xC7F753u));
    // 0x1f87a0: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1f87a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1f87a4: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F87A4u;
    {
        const bool branch_taken_0x1f87a4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1F87A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F87A4u;
        // 0x1f87a8: 0x858821  addu        $s1, $a0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f87a4) {
            ctx->pc = 0x1F87C0u;
            goto label_1f87c0;
        }
    }
    ctx->pc = 0x1F87ACu;
    // 0x1f87ac: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1f87acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1f87b0: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x1f87b0u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1f87b4: 0x0  nop
    ctx->pc = 0x1f87b4u;
    // NOP
    // 0x1f87b8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1F87B8u;
    {
        const bool branch_taken_0x1f87b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F87BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F87B8u;
        // 0x1f87bc: 0x2010  mfhi        $a0 (Delay Slot)
        SET_GPR_U64(ctx, 4, ctx->hi);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f87b8) {
            ctx->pc = 0x1F87C4u;
            goto label_1f87c4;
        }
    }
    ctx->pc = 0x1F87C0u;
label_1f87c0:
    // 0x1f87c0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1f87c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1f87c4:
    // 0x1f87c4: 0x410c0  sll         $v0, $a0, 3
    ctx->pc = 0x1f87c4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1f87c8: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x1f87c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x1f87cc: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x1f87ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1f87d0: 0x2463dfb0  addiu       $v1, $v1, -0x2050
    ctx->pc = 0x1f87d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959024));
    // 0x1f87d4: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1f87d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1f87d8: 0xac402a40  sw          $zero, 0x2A40($v0)
    ctx->pc = 0x1f87d8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x512A40u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x512A40u, _value); } while (0);
    // 0x1f87dc: 0x41180  sll         $v0, $a0, 6
    ctx->pc = 0x1f87dcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 6));
    // 0x1f87e0: 0x628021  addu        $s0, $v1, $v0
    ctx->pc = 0x1f87e0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1f87e4: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1f87e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1f87e8: 0xac402a48  sw          $zero, 0x2A48($v0)
    ctx->pc = 0x1f87e8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x512A48u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x512A48u, _value); } while (0);
    // 0x1f87ec: 0x3c0200c8  lui         $v0, 0xC8
    ctx->pc = 0x1f87ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
    // 0x1f87f0: 0x9043f750  lbu         $v1, -0x8B0($v0)
    ctx->pc = 0x1f87f0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0xC7F750u));
    // 0x1f87f4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1f87f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f87f8: 0x10620059  beq         $v1, $v0, . + 4 + (0x59 << 2)
    ctx->pc = 0x1F87F8u;
    {
        const bool branch_taken_0x1f87f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1f87f8) {
            ctx->pc = 0x1F8960u;
            goto label_1f8960;
        }
    }
    ctx->pc = 0x1F8800u;
    // 0x1f8800: 0x44930000  mtc1        $s3, $f0
    ctx->pc = 0x1f8800u;
    { uint32_t bits = GPR_U32(ctx, 19); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f8804: 0xc61600e8  lwc1        $f22, 0xE8($s0)
    ctx->pc = 0x1f8804u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 232)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x1f8808: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1f8808u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1f880c: 0x4600b034  c.lt.s      $f22, $f0
    ctx->pc = 0x1f880cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[22], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1f8810: 0x45000028  bc1f        . + 4 + (0x28 << 2)
    ctx->pc = 0x1F8810u;
    {
        const bool branch_taken_0x1f8810 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1f8810) {
            ctx->pc = 0x1F88B4u;
            goto label_1f88b4;
        }
    }
    ctx->pc = 0x1F8818u;
    // 0x1f8818: 0x44920000  mtc1        $s2, $f0
    ctx->pc = 0x1f8818u;
    { uint32_t bits = GPR_U32(ctx, 18); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f881c: 0x0  nop
    ctx->pc = 0x1f881cu;
    // NOP
    // 0x1f8820: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1f8820u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1f8824: 0x4600b036  c.le.s      $f22, $f0
    ctx->pc = 0x1f8824u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[22], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1f8828: 0x45010022  bc1t        . + 4 + (0x22 << 2)
    ctx->pc = 0x1F8828u;
    {
        const bool branch_taken_0x1f8828 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1f8828) {
            ctx->pc = 0x1F88B4u;
            goto label_1f88b4;
        }
    }
    ctx->pc = 0x1F8830u;
    // 0x1f8830: 0xc068210  jal         func_1A0840
    ctx->pc = 0x1F8830u;
    SET_GPR_U32(ctx, 31, 0x1F8838u);
    ctx->pc = 0x1F8834u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8830u;
    // 0x1f8834: 0xc61500e0  lwc1        $f21, 0xE0($s0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0840u, 0x1F8830u, 0x1F8838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8838u;
label_1f8838:
    // 0x1f8838: 0xc068218  jal         func_1A0860
    ctx->pc = 0x1F8838u;
    SET_GPR_U32(ctx, 31, 0x1F8840u);
    ctx->pc = 0x1F883Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8838u;
    // 0x1f883c: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0860u, 0x1F8838u, 0x1F8840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8840u;
label_1f8840:
    // 0x1f8840: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1f8840u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1f8844: 0x4616a041  sub.s       $f1, $f20, $f22
    ctx->pc = 0x1f8844u;
    ctx->f[1] = FPU_SUB_S(ctx->f[20], ctx->f[22]);
    // 0x1f8848: 0x905115e4  lbu         $s1, 0x15E4($v0)
    ctx->pc = 0x1f8848u;
    SET_GPR_ZE32(ctx, 17, (uint8_t)FAST_READ8(0x5715E4u));
    // 0x1f884c: 0x46150001  sub.s       $f0, $f0, $f21
    ctx->pc = 0x1f884cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[21]);
    // 0x1f8850: 0x4601081a  mula.s      $f1, $f1
    ctx->pc = 0x1f8850u;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[1], ctx->f[1]));
    // 0x1f8854: 0xc070f90  jal         func_1C3E40
    ctx->pc = 0x1F8854u;
    SET_GPR_U32(ctx, 31, 0x1F885Cu);
    ctx->pc = 0x1F8858u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8854u;
    // 0x1f8858: 0x4600031c  madd.s      $f12, $f0, $f0 (Delay Slot)
    ctx->f[12] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[0], ctx->f[0]));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3E40u, 0x1F8854u, 0x1F885Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F885Cu;
label_1f885c:
    // 0x1f885c: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1f885cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1f8860: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1f8860u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1f8864: 0x2311818  mult        $v1, $s1, $s1
    ctx->pc = 0x1f8864u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x1f8868: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1f8868u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1f886c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1f886cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f8870: 0x0  nop
    ctx->pc = 0x1f8870u;
    // NOP
    // 0x1f8874: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1f8874u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1f8878: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x1f8878u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1f887c: 0x0  nop
    ctx->pc = 0x1f887cu;
    // NOP
    // 0x1f8880: 0x0  nop
    ctx->pc = 0x1f8880u;
    // NOP
    // 0x1f8884: 0xc068218  jal         func_1A0860
    ctx->pc = 0x1F8884u;
    SET_GPR_U32(ctx, 31, 0x1F888Cu);
    ctx->pc = 0x1F8888u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8884u;
    // 0x1f8888: 0xe4402a20  swc1        $f0, 0x2A20($v0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 10784), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0860u, 0x1F8884u, 0x1F888Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F888Cu;
label_1f888c:
    // 0x1f888c: 0xc068210  jal         func_1A0840
    ctx->pc = 0x1F888Cu;
    SET_GPR_U32(ctx, 31, 0x1F8894u);
    ctx->pc = 0x1F8890u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F888Cu;
    // 0x1f8890: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0840u, 0x1F888Cu, 0x1F8894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8894u;
label_1f8894:
    // 0x1f8894: 0xc60e00e0  lwc1        $f14, 0xE0($s0)
    ctx->pc = 0x1f8894u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x1f8898: 0xc60f00e8  lwc1        $f15, 0xE8($s0)
    ctx->pc = 0x1f8898u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 232)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
    // 0x1f889c: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x1f889cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x1f88a0: 0xc261ddc  jal         func_987770
    ctx->pc = 0x1F88A0u;
    SET_GPR_U32(ctx, 31, 0x1F88A8u);
    ctx->pc = 0x1F88A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F88A0u;
    // 0x1f88a4: 0x46000346  mov.s       $f13, $f0 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x987770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x987770u, 0x1F88A0u, 0x1F88A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F88A8u;
label_1f88a8:
    // 0x1f88a8: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x1f88a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1f88ac: 0x10000083  b           . + 4 + (0x83 << 2)
    ctx->pc = 0x1F88ACu;
    {
        const bool branch_taken_0x1f88ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F88B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F88ACu;
        // 0x1f88b0: 0xaf839cc8  sw          $v1, -0x6338($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294941896), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f88ac) {
            ctx->pc = 0x1F8ABCu;
            goto label_1f8abc;
        }
    }
    ctx->pc = 0x1F88B4u;
label_1f88b4:
    // 0x1f88b4: 0x44930000  mtc1        $s3, $f0
    ctx->pc = 0x1f88b4u;
    { uint32_t bits = GPR_U32(ctx, 19); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f88b8: 0x0  nop
    ctx->pc = 0x1f88b8u;
    // NOP
    // 0x1f88bc: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1f88bcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1f88c0: 0x4600b036  c.le.s      $f22, $f0
    ctx->pc = 0x1f88c0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[22], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1f88c4: 0x45030085  bc1tl       . + 4 + (0x85 << 2)
    ctx->pc = 0x1F88C4u;
    {
        const bool branch_taken_0x1f88c4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1f88c4) {
            ctx->pc = 0x1F88C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F88C4u;
            // 0x1f88c8: 0xc61500e0  lwc1        $f21, 0xE0($s0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F8ADCu;
            goto label_1f8adc;
        }
    }
    ctx->pc = 0x1F88CCu;
    // 0x1f88cc: 0xc068210  jal         func_1A0840
    ctx->pc = 0x1F88CCu;
    SET_GPR_U32(ctx, 31, 0x1F88D4u);
    ctx->pc = 0x1F88D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F88CCu;
    // 0x1f88d0: 0xc61500e0  lwc1        $f21, 0xE0($s0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0840u, 0x1F88CCu, 0x1F88D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F88D4u;
label_1f88d4:
    // 0x1f88d4: 0xc068218  jal         func_1A0860
    ctx->pc = 0x1F88D4u;
    SET_GPR_U32(ctx, 31, 0x1F88DCu);
    ctx->pc = 0x1F88D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F88D4u;
    // 0x1f88d8: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0860u, 0x1F88D4u, 0x1F88DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F88DCu;
label_1f88dc:
    // 0x1f88dc: 0x46150041  sub.s       $f1, $f0, $f21
    ctx->pc = 0x1f88dcu;
    ctx->f[1] = FPU_SUB_S(ctx->f[0], ctx->f[21]);
    // 0x1f88e0: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1f88e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1f88e4: 0x905115e4  lbu         $s1, 0x15E4($v0)
    ctx->pc = 0x1f88e4u;
    SET_GPR_ZE32(ctx, 17, (uint8_t)FAST_READ8(0x5715E4u));
    // 0x1f88e8: 0x44930000  mtc1        $s3, $f0
    ctx->pc = 0x1f88e8u;
    { uint32_t bits = GPR_U32(ctx, 19); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f88ec: 0x0  nop
    ctx->pc = 0x1f88ecu;
    // NOP
    // 0x1f88f0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1f88f0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1f88f4: 0x4600a001  sub.s       $f0, $f20, $f0
    ctx->pc = 0x1f88f4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
    // 0x1f88f8: 0x4600001a  mula.s      $f0, $f0
    ctx->pc = 0x1f88f8u;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[0], ctx->f[0]));
    // 0x1f88fc: 0xc070f90  jal         func_1C3E40
    ctx->pc = 0x1F88FCu;
    SET_GPR_U32(ctx, 31, 0x1F8904u);
    ctx->pc = 0x1F8900u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F88FCu;
    // 0x1f8900: 0x46010b1c  madd.s      $f12, $f1, $f1 (Delay Slot)
    ctx->f[12] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[1], ctx->f[1]));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3E40u, 0x1F88FCu, 0x1F8904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8904u;
label_1f8904:
    // 0x1f8904: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1f8904u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1f8908: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1f8908u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1f890c: 0x2311818  mult        $v1, $s1, $s1
    ctx->pc = 0x1f890cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x1f8910: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1f8910u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1f8914: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1f8914u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f8918: 0x0  nop
    ctx->pc = 0x1f8918u;
    // NOP
    // 0x1f891c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1f891cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1f8920: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x1f8920u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1f8924: 0x0  nop
    ctx->pc = 0x1f8924u;
    // NOP
    // 0x1f8928: 0x0  nop
    ctx->pc = 0x1f8928u;
    // NOP
    // 0x1f892c: 0xc068218  jal         func_1A0860
    ctx->pc = 0x1F892Cu;
    SET_GPR_U32(ctx, 31, 0x1F8934u);
    ctx->pc = 0x1F8930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F892Cu;
    // 0x1f8930: 0xe4402a20  swc1        $f0, 0x2A20($v0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 10784), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0860u, 0x1F892Cu, 0x1F8934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8934u;
label_1f8934:
    // 0x1f8934: 0xc068210  jal         func_1A0840
    ctx->pc = 0x1F8934u;
    SET_GPR_U32(ctx, 31, 0x1F893Cu);
    ctx->pc = 0x1F8938u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8934u;
    // 0x1f8938: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0840u, 0x1F8934u, 0x1F893Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F893Cu;
label_1f893c:
    // 0x1f893c: 0x44930800  mtc1        $s3, $f1
    ctx->pc = 0x1f893cu;
    { uint32_t bits = GPR_U32(ctx, 19); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f8940: 0xc60e00e0  lwc1        $f14, 0xE0($s0)
    ctx->pc = 0x1f8940u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x1f8944: 0x46800be0  cvt.s.w     $f15, $f1
    ctx->pc = 0x1f8944u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[15] = FPU_CVT_S_W(tmp); }
    // 0x1f8948: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x1f8948u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x1f894c: 0xc261ddc  jal         func_987770
    ctx->pc = 0x1F894Cu;
    SET_GPR_U32(ctx, 31, 0x1F8954u);
    ctx->pc = 0x1F8950u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F894Cu;
    // 0x1f8950: 0x46000346  mov.s       $f13, $f0 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x987770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x987770u, 0x1F894Cu, 0x1F8954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8954u;
label_1f8954:
    // 0x1f8954: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x1f8954u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1f8958: 0x10000058  b           . + 4 + (0x58 << 2)
    ctx->pc = 0x1F8958u;
    {
        const bool branch_taken_0x1f8958 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F895Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8958u;
        // 0x1f895c: 0xaf839cc8  sw          $v1, -0x6338($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294941896), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f8958) {
            ctx->pc = 0x1F8ABCu;
            goto label_1f8abc;
        }
    }
    ctx->pc = 0x1F8960u;
label_1f8960:
    // 0x1f8960: 0x44930000  mtc1        $s3, $f0
    ctx->pc = 0x1f8960u;
    { uint32_t bits = GPR_U32(ctx, 19); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f8964: 0xc63600e8  lwc1        $f22, 0xE8($s1)
    ctx->pc = 0x1f8964u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 232)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x1f8968: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1f8968u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1f896c: 0x4600b034  c.lt.s      $f22, $f0
    ctx->pc = 0x1f896cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[22], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1f8970: 0x45000028  bc1f        . + 4 + (0x28 << 2)
    ctx->pc = 0x1F8970u;
    {
        const bool branch_taken_0x1f8970 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1f8970) {
            ctx->pc = 0x1F8A14u;
            goto label_1f8a14;
        }
    }
    ctx->pc = 0x1F8978u;
    // 0x1f8978: 0x44920000  mtc1        $s2, $f0
    ctx->pc = 0x1f8978u;
    { uint32_t bits = GPR_U32(ctx, 18); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f897c: 0x0  nop
    ctx->pc = 0x1f897cu;
    // NOP
    // 0x1f8980: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1f8980u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1f8984: 0x4600b036  c.le.s      $f22, $f0
    ctx->pc = 0x1f8984u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[22], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1f8988: 0x45010022  bc1t        . + 4 + (0x22 << 2)
    ctx->pc = 0x1F8988u;
    {
        const bool branch_taken_0x1f8988 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1f8988) {
            ctx->pc = 0x1F8A14u;
            goto label_1f8a14;
        }
    }
    ctx->pc = 0x1F8990u;
    // 0x1f8990: 0xc068210  jal         func_1A0840
    ctx->pc = 0x1F8990u;
    SET_GPR_U32(ctx, 31, 0x1F8998u);
    ctx->pc = 0x1F8994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8990u;
    // 0x1f8994: 0xc63500e0  lwc1        $f21, 0xE0($s1) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0840u, 0x1F8990u, 0x1F8998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8998u;
label_1f8998:
    // 0x1f8998: 0xc068218  jal         func_1A0860
    ctx->pc = 0x1F8998u;
    SET_GPR_U32(ctx, 31, 0x1F89A0u);
    ctx->pc = 0x1F899Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8998u;
    // 0x1f899c: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0860u, 0x1F8998u, 0x1F89A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F89A0u;
label_1f89a0:
    // 0x1f89a0: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1f89a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1f89a4: 0x4616a041  sub.s       $f1, $f20, $f22
    ctx->pc = 0x1f89a4u;
    ctx->f[1] = FPU_SUB_S(ctx->f[20], ctx->f[22]);
    // 0x1f89a8: 0x905015e4  lbu         $s0, 0x15E4($v0)
    ctx->pc = 0x1f89a8u;
    SET_GPR_ZE32(ctx, 16, (uint8_t)FAST_READ8(0x5715E4u));
    // 0x1f89ac: 0x46150001  sub.s       $f0, $f0, $f21
    ctx->pc = 0x1f89acu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[21]);
    // 0x1f89b0: 0x4601081a  mula.s      $f1, $f1
    ctx->pc = 0x1f89b0u;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[1], ctx->f[1]));
    // 0x1f89b4: 0xc070f90  jal         func_1C3E40
    ctx->pc = 0x1F89B4u;
    SET_GPR_U32(ctx, 31, 0x1F89BCu);
    ctx->pc = 0x1F89B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F89B4u;
    // 0x1f89b8: 0x4600031c  madd.s      $f12, $f0, $f0 (Delay Slot)
    ctx->f[12] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[0], ctx->f[0]));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3E40u, 0x1F89B4u, 0x1F89BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F89BCu;
label_1f89bc:
    // 0x1f89bc: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1f89bcu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1f89c0: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1f89c0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1f89c4: 0x2101818  mult        $v1, $s0, $s0
    ctx->pc = 0x1f89c4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x1f89c8: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1f89c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1f89cc: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1f89ccu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f89d0: 0x0  nop
    ctx->pc = 0x1f89d0u;
    // NOP
    // 0x1f89d4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1f89d4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1f89d8: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x1f89d8u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1f89dc: 0x0  nop
    ctx->pc = 0x1f89dcu;
    // NOP
    // 0x1f89e0: 0x0  nop
    ctx->pc = 0x1f89e0u;
    // NOP
    // 0x1f89e4: 0xc068218  jal         func_1A0860
    ctx->pc = 0x1F89E4u;
    SET_GPR_U32(ctx, 31, 0x1F89ECu);
    ctx->pc = 0x1F89E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F89E4u;
    // 0x1f89e8: 0xe4402a20  swc1        $f0, 0x2A20($v0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 10784), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0860u, 0x1F89E4u, 0x1F89ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F89ECu;
label_1f89ec:
    // 0x1f89ec: 0xc068210  jal         func_1A0840
    ctx->pc = 0x1F89ECu;
    SET_GPR_U32(ctx, 31, 0x1F89F4u);
    ctx->pc = 0x1F89F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F89ECu;
    // 0x1f89f0: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0840u, 0x1F89ECu, 0x1F89F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F89F4u;
label_1f89f4:
    // 0x1f89f4: 0xc62e00e0  lwc1        $f14, 0xE0($s1)
    ctx->pc = 0x1f89f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x1f89f8: 0xc62f00e8  lwc1        $f15, 0xE8($s1)
    ctx->pc = 0x1f89f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 232)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
    // 0x1f89fc: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x1f89fcu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x1f8a00: 0xc261ddc  jal         func_987770
    ctx->pc = 0x1F8A00u;
    SET_GPR_U32(ctx, 31, 0x1F8A08u);
    ctx->pc = 0x1F8A04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8A00u;
    // 0x1f8a04: 0x46000346  mov.s       $f13, $f0 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x987770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x987770u, 0x1F8A00u, 0x1F8A08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8A08u;
label_1f8a08:
    // 0x1f8a08: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x1f8a08u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1f8a0c: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x1F8A0Cu;
    {
        const bool branch_taken_0x1f8a0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F8A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8A0Cu;
        // 0x1f8a10: 0xaf839cc8  sw          $v1, -0x6338($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294941896), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f8a0c) {
            ctx->pc = 0x1F8ABCu;
            goto label_1f8abc;
        }
    }
    ctx->pc = 0x1F8A14u;
label_1f8a14:
    // 0x1f8a14: 0x44930000  mtc1        $s3, $f0
    ctx->pc = 0x1f8a14u;
    { uint32_t bits = GPR_U32(ctx, 19); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f8a18: 0x0  nop
    ctx->pc = 0x1f8a18u;
    // NOP
    // 0x1f8a1c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1f8a1cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1f8a20: 0x4600b036  c.le.s      $f22, $f0
    ctx->pc = 0x1f8a20u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[22], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1f8a24: 0x45030052  bc1tl       . + 4 + (0x52 << 2)
    ctx->pc = 0x1F8A24u;
    {
        const bool branch_taken_0x1f8a24 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1f8a24) {
            ctx->pc = 0x1F8A28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F8A24u;
            // 0x1f8a28: 0xc63500e0  lwc1        $f21, 0xE0($s1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F8B70u;
            goto label_1f8b70;
        }
    }
    ctx->pc = 0x1F8A2Cu;
    // 0x1f8a2c: 0xc068210  jal         func_1A0840
    ctx->pc = 0x1F8A2Cu;
    SET_GPR_U32(ctx, 31, 0x1F8A34u);
    ctx->pc = 0x1F8A30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8A2Cu;
    // 0x1f8a30: 0xc63500e0  lwc1        $f21, 0xE0($s1) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0840u, 0x1F8A2Cu, 0x1F8A34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8A34u;
label_1f8a34:
    // 0x1f8a34: 0xc068218  jal         func_1A0860
    ctx->pc = 0x1F8A34u;
    SET_GPR_U32(ctx, 31, 0x1F8A3Cu);
    ctx->pc = 0x1F8A38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8A34u;
    // 0x1f8a38: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0860u, 0x1F8A34u, 0x1F8A3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8A3Cu;
label_1f8a3c:
    // 0x1f8a3c: 0x46150041  sub.s       $f1, $f0, $f21
    ctx->pc = 0x1f8a3cu;
    ctx->f[1] = FPU_SUB_S(ctx->f[0], ctx->f[21]);
    // 0x1f8a40: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1f8a40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1f8a44: 0x905015e4  lbu         $s0, 0x15E4($v0)
    ctx->pc = 0x1f8a44u;
    SET_GPR_ZE32(ctx, 16, (uint8_t)FAST_READ8(0x5715E4u));
    // 0x1f8a48: 0x44930000  mtc1        $s3, $f0
    ctx->pc = 0x1f8a48u;
    { uint32_t bits = GPR_U32(ctx, 19); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f8a4c: 0x0  nop
    ctx->pc = 0x1f8a4cu;
    // NOP
    // 0x1f8a50: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1f8a50u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1f8a54: 0x4600a001  sub.s       $f0, $f20, $f0
    ctx->pc = 0x1f8a54u;
    ctx->f[0] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
    // 0x1f8a58: 0x4600001a  mula.s      $f0, $f0
    ctx->pc = 0x1f8a58u;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[0], ctx->f[0]));
    // 0x1f8a5c: 0xc070f90  jal         func_1C3E40
    ctx->pc = 0x1F8A5Cu;
    SET_GPR_U32(ctx, 31, 0x1F8A64u);
    ctx->pc = 0x1F8A60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8A5Cu;
    // 0x1f8a60: 0x46010b1c  madd.s      $f12, $f1, $f1 (Delay Slot)
    ctx->f[12] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[1], ctx->f[1]));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3E40u, 0x1F8A5Cu, 0x1F8A64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8A64u;
label_1f8a64:
    // 0x1f8a64: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1f8a64u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1f8a68: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1f8a68u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1f8a6c: 0x2101818  mult        $v1, $s0, $s0
    ctx->pc = 0x1f8a6cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x1f8a70: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1f8a70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1f8a74: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1f8a74u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f8a78: 0x0  nop
    ctx->pc = 0x1f8a78u;
    // NOP
    // 0x1f8a7c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1f8a7cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1f8a80: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x1f8a80u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1f8a84: 0x0  nop
    ctx->pc = 0x1f8a84u;
    // NOP
    // 0x1f8a88: 0x0  nop
    ctx->pc = 0x1f8a88u;
    // NOP
    // 0x1f8a8c: 0xc068218  jal         func_1A0860
    ctx->pc = 0x1F8A8Cu;
    SET_GPR_U32(ctx, 31, 0x1F8A94u);
    ctx->pc = 0x1F8A90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8A8Cu;
    // 0x1f8a90: 0xe4402a20  swc1        $f0, 0x2A20($v0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 10784), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0860u, 0x1F8A8Cu, 0x1F8A94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8A94u;
label_1f8a94:
    // 0x1f8a94: 0xc068210  jal         func_1A0840
    ctx->pc = 0x1F8A94u;
    SET_GPR_U32(ctx, 31, 0x1F8A9Cu);
    ctx->pc = 0x1F8A98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8A94u;
    // 0x1f8a98: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0840u, 0x1F8A94u, 0x1F8A9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8A9Cu;
label_1f8a9c:
    // 0x1f8a9c: 0x44930800  mtc1        $s3, $f1
    ctx->pc = 0x1f8a9cu;
    { uint32_t bits = GPR_U32(ctx, 19); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f8aa0: 0xc62e00e0  lwc1        $f14, 0xE0($s1)
    ctx->pc = 0x1f8aa0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x1f8aa4: 0x46800be0  cvt.s.w     $f15, $f1
    ctx->pc = 0x1f8aa4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[15] = FPU_CVT_S_W(tmp); }
    // 0x1f8aa8: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x1f8aa8u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x1f8aac: 0xc261ddc  jal         func_987770
    ctx->pc = 0x1F8AACu;
    SET_GPR_U32(ctx, 31, 0x1F8AB4u);
    ctx->pc = 0x1F8AB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8AACu;
    // 0x1f8ab0: 0x46000346  mov.s       $f13, $f0 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x987770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x987770u, 0x1F8AACu, 0x1F8AB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8AB4u;
label_1f8ab4:
    // 0x1f8ab4: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x1f8ab4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1f8ab8: 0xaf839cc8  sw          $v1, -0x6338($gp)
    ctx->pc = 0x1f8ab8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941896), GPR_U32(ctx, 3));
label_1f8abc:
    // 0x1f8abc: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1f8abcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1f8ac0: 0x3c040051  lui         $a0, 0x51
    ctx->pc = 0x1f8ac0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)81 << 16));
    // 0x1f8ac4: 0xc4602a20  lwc1        $f0, 0x2A20($v1)
    ctx->pc = 0x1f8ac4u;
    { uint32_t bits = FAST_READ32(0x512A20u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f8ac8: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x1f8ac8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1f8acc: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x1f8accu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x1f8ad0: 0xa0652140  sb          $a1, 0x2140($v1)
    ctx->pc = 0x1f8ad0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x572140u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x572140u, _value); } while (0);
    // 0x1f8ad4: 0x1000004b  b           . + 4 + (0x4B << 2)
    ctx->pc = 0x1F8AD4u;
    {
        const bool branch_taken_0x1f8ad4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F8AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8AD4u;
        // 0x1f8ad8: 0xe4802a28  swc1        $f0, 0x2A28($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 10792), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f8ad4) {
            ctx->pc = 0x1F8C04u;
            goto label_1f8c04;
        }
    }
    ctx->pc = 0x1F8ADCu;
label_1f8adc:
    // 0x1f8adc: 0xc068210  jal         func_1A0840
    ctx->pc = 0x1F8ADCu;
    SET_GPR_U32(ctx, 31, 0x1F8AE4u);
    ctx->pc = 0x1A0840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0840u, 0x1F8ADCu, 0x1F8AE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8AE4u;
label_1f8ae4:
    // 0x1f8ae4: 0xc068218  jal         func_1A0860
    ctx->pc = 0x1F8AE4u;
    SET_GPR_U32(ctx, 31, 0x1F8AECu);
    ctx->pc = 0x1F8AE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8AE4u;
    // 0x1f8ae8: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0860u, 0x1F8AE4u, 0x1F8AECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8AECu;
label_1f8aec:
    // 0x1f8aec: 0x46150041  sub.s       $f1, $f0, $f21
    ctx->pc = 0x1f8aecu;
    ctx->f[1] = FPU_SUB_S(ctx->f[0], ctx->f[21]);
    // 0x1f8af0: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1f8af0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1f8af4: 0x905115e4  lbu         $s1, 0x15E4($v0)
    ctx->pc = 0x1f8af4u;
    SET_GPR_ZE32(ctx, 17, (uint8_t)FAST_READ8(0x5715E4u));
    // 0x1f8af8: 0x44920000  mtc1        $s2, $f0
    ctx->pc = 0x1f8af8u;
    { uint32_t bits = GPR_U32(ctx, 18); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f8afc: 0x0  nop
    ctx->pc = 0x1f8afcu;
    // NOP
    // 0x1f8b00: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1f8b00u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1f8b04: 0x4600a001  sub.s       $f0, $f20, $f0
    ctx->pc = 0x1f8b04u;
    ctx->f[0] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
    // 0x1f8b08: 0x4600001a  mula.s      $f0, $f0
    ctx->pc = 0x1f8b08u;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[0], ctx->f[0]));
    // 0x1f8b0c: 0xc070f90  jal         func_1C3E40
    ctx->pc = 0x1F8B0Cu;
    SET_GPR_U32(ctx, 31, 0x1F8B14u);
    ctx->pc = 0x1F8B10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8B0Cu;
    // 0x1f8b10: 0x46010b1c  madd.s      $f12, $f1, $f1 (Delay Slot)
    ctx->f[12] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[1], ctx->f[1]));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3E40u, 0x1F8B0Cu, 0x1F8B14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8B14u;
label_1f8b14:
    // 0x1f8b14: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1f8b14u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1f8b18: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1f8b18u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1f8b1c: 0x2311818  mult        $v1, $s1, $s1
    ctx->pc = 0x1f8b1cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x1f8b20: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1f8b20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1f8b24: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1f8b24u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f8b28: 0x0  nop
    ctx->pc = 0x1f8b28u;
    // NOP
    // 0x1f8b2c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1f8b2cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1f8b30: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x1f8b30u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1f8b34: 0x0  nop
    ctx->pc = 0x1f8b34u;
    // NOP
    // 0x1f8b38: 0x0  nop
    ctx->pc = 0x1f8b38u;
    // NOP
    // 0x1f8b3c: 0xc068218  jal         func_1A0860
    ctx->pc = 0x1F8B3Cu;
    SET_GPR_U32(ctx, 31, 0x1F8B44u);
    ctx->pc = 0x1F8B40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8B3Cu;
    // 0x1f8b40: 0xe4402a20  swc1        $f0, 0x2A20($v0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 10784), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0860u, 0x1F8B3Cu, 0x1F8B44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8B44u;
label_1f8b44:
    // 0x1f8b44: 0xc068210  jal         func_1A0840
    ctx->pc = 0x1F8B44u;
    SET_GPR_U32(ctx, 31, 0x1F8B4Cu);
    ctx->pc = 0x1F8B48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8B44u;
    // 0x1f8b48: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0840u, 0x1F8B44u, 0x1F8B4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8B4Cu;
label_1f8b4c:
    // 0x1f8b4c: 0x44920800  mtc1        $s2, $f1
    ctx->pc = 0x1f8b4cu;
    { uint32_t bits = GPR_U32(ctx, 18); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f8b50: 0xc60e00e0  lwc1        $f14, 0xE0($s0)
    ctx->pc = 0x1f8b50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x1f8b54: 0x46800be0  cvt.s.w     $f15, $f1
    ctx->pc = 0x1f8b54u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[15] = FPU_CVT_S_W(tmp); }
    // 0x1f8b58: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x1f8b58u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x1f8b5c: 0xc261ddc  jal         func_987770
    ctx->pc = 0x1F8B5Cu;
    SET_GPR_U32(ctx, 31, 0x1F8B64u);
    ctx->pc = 0x1F8B60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8B5Cu;
    // 0x1f8b60: 0x46000346  mov.s       $f13, $f0 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x987770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x987770u, 0x1F8B5Cu, 0x1F8B64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8B64u;
label_1f8b64:
    // 0x1f8b64: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x1f8b64u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1f8b68: 0x1000ffd4  b           . + 4 + (-0x2C << 2)
    ctx->pc = 0x1F8B68u;
    {
        const bool branch_taken_0x1f8b68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F8B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8B68u;
        // 0x1f8b6c: 0xaf839cc8  sw          $v1, -0x6338($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294941896), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f8b68) {
            ctx->pc = 0x1F8ABCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f8abc;
        }
    }
    ctx->pc = 0x1F8B70u;
label_1f8b70:
    // 0x1f8b70: 0xc068210  jal         func_1A0840
    ctx->pc = 0x1F8B70u;
    SET_GPR_U32(ctx, 31, 0x1F8B78u);
    ctx->pc = 0x1A0840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0840u, 0x1F8B70u, 0x1F8B78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8B78u;
label_1f8b78:
    // 0x1f8b78: 0xc068218  jal         func_1A0860
    ctx->pc = 0x1F8B78u;
    SET_GPR_U32(ctx, 31, 0x1F8B80u);
    ctx->pc = 0x1F8B7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8B78u;
    // 0x1f8b7c: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0860u, 0x1F8B78u, 0x1F8B80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8B80u;
label_1f8b80:
    // 0x1f8b80: 0x46150041  sub.s       $f1, $f0, $f21
    ctx->pc = 0x1f8b80u;
    ctx->f[1] = FPU_SUB_S(ctx->f[0], ctx->f[21]);
    // 0x1f8b84: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1f8b84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1f8b88: 0x905015e4  lbu         $s0, 0x15E4($v0)
    ctx->pc = 0x1f8b88u;
    SET_GPR_ZE32(ctx, 16, (uint8_t)FAST_READ8(0x5715E4u));
    // 0x1f8b8c: 0x44920000  mtc1        $s2, $f0
    ctx->pc = 0x1f8b8cu;
    { uint32_t bits = GPR_U32(ctx, 18); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f8b90: 0x0  nop
    ctx->pc = 0x1f8b90u;
    // NOP
    // 0x1f8b94: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1f8b94u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1f8b98: 0x4600a001  sub.s       $f0, $f20, $f0
    ctx->pc = 0x1f8b98u;
    ctx->f[0] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
    // 0x1f8b9c: 0x4600001a  mula.s      $f0, $f0
    ctx->pc = 0x1f8b9cu;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[0], ctx->f[0]));
    // 0x1f8ba0: 0xc070f90  jal         func_1C3E40
    ctx->pc = 0x1F8BA0u;
    SET_GPR_U32(ctx, 31, 0x1F8BA8u);
    ctx->pc = 0x1F8BA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8BA0u;
    // 0x1f8ba4: 0x46010b1c  madd.s      $f12, $f1, $f1 (Delay Slot)
    ctx->f[12] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[1], ctx->f[1]));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3E40u, 0x1F8BA0u, 0x1F8BA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8BA8u;
label_1f8ba8:
    // 0x1f8ba8: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1f8ba8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1f8bac: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1f8bacu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1f8bb0: 0x2101818  mult        $v1, $s0, $s0
    ctx->pc = 0x1f8bb0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x1f8bb4: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1f8bb4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1f8bb8: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1f8bb8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f8bbc: 0x0  nop
    ctx->pc = 0x1f8bbcu;
    // NOP
    // 0x1f8bc0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1f8bc0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1f8bc4: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x1f8bc4u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1f8bc8: 0x0  nop
    ctx->pc = 0x1f8bc8u;
    // NOP
    // 0x1f8bcc: 0x0  nop
    ctx->pc = 0x1f8bccu;
    // NOP
    // 0x1f8bd0: 0xc068218  jal         func_1A0860
    ctx->pc = 0x1F8BD0u;
    SET_GPR_U32(ctx, 31, 0x1F8BD8u);
    ctx->pc = 0x1F8BD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8BD0u;
    // 0x1f8bd4: 0xe4402a20  swc1        $f0, 0x2A20($v0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 10784), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0860u, 0x1F8BD0u, 0x1F8BD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8BD8u;
label_1f8bd8:
    // 0x1f8bd8: 0xc068210  jal         func_1A0840
    ctx->pc = 0x1F8BD8u;
    SET_GPR_U32(ctx, 31, 0x1F8BE0u);
    ctx->pc = 0x1F8BDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8BD8u;
    // 0x1f8bdc: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0840u, 0x1F8BD8u, 0x1F8BE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8BE0u;
label_1f8be0:
    // 0x1f8be0: 0x44920800  mtc1        $s2, $f1
    ctx->pc = 0x1f8be0u;
    { uint32_t bits = GPR_U32(ctx, 18); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f8be4: 0xc62e00e0  lwc1        $f14, 0xE0($s1)
    ctx->pc = 0x1f8be4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x1f8be8: 0x46800be0  cvt.s.w     $f15, $f1
    ctx->pc = 0x1f8be8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[15] = FPU_CVT_S_W(tmp); }
    // 0x1f8bec: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x1f8becu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x1f8bf0: 0xc261ddc  jal         func_987770
    ctx->pc = 0x1F8BF0u;
    SET_GPR_U32(ctx, 31, 0x1F8BF8u);
    ctx->pc = 0x1F8BF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8BF0u;
    // 0x1f8bf4: 0x46000346  mov.s       $f13, $f0 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x987770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x987770u, 0x1F8BF0u, 0x1F8BF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8BF8u;
label_1f8bf8:
    // 0x1f8bf8: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x1f8bf8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1f8bfc: 0x1000ffaf  b           . + 4 + (-0x51 << 2)
    ctx->pc = 0x1F8BFCu;
    {
        const bool branch_taken_0x1f8bfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F8C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8BFCu;
        // 0x1f8c00: 0xaf839cc8  sw          $v1, -0x6338($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294941896), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f8bfc) {
            ctx->pc = 0x1F8ABCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f8abc;
        }
    }
    ctx->pc = 0x1F8C04u;
label_1f8c04:
    // 0x1f8c04: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x1f8c04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1f8c08: 0xc7b60008  lwc1        $f22, 0x8($sp)
    ctx->pc = 0x1f8c08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x1f8c0c: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x1f8c0cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1f8c10: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x1f8c10u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x1f8c14: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1f8c14u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1f8c18: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1f8c18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1f8c1c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1f8c1cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1f8c20: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1f8c20u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f8c24: 0x3e00008  jr          $ra
    ctx->pc = 0x1F8C24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F8C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8C24u;
        // 0x1f8c28: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F8C24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F8C2Cu;
    // 0x1f8c2c: 0x0  nop
    ctx->pc = 0x1f8c2cu;
    // NOP
    ctx->pc = 0x1f8c30u;
}
