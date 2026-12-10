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

// Function: sub_0033BF30
// Address: 0x33bf30 - 0x33c220
void sub_0033BF30_0x33bf30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0033BF30_0x33bf30");
#endif

    switch (ctx->pc) {
        case 0x33bf54u: goto label_33bf54;
        case 0x33bf5cu: goto label_33bf5c;
        case 0x33bf64u: goto label_33bf64;
        case 0x33bf6cu: goto label_33bf6c;
        case 0x33bf7cu: goto label_33bf7c;
        case 0x33bf8cu: goto label_33bf8c;
        case 0x33bfdcu: goto label_33bfdc;
        case 0x33c040u: goto label_33c040;
        case 0x33c068u: goto label_33c068;
        case 0x33c070u: goto label_33c070;
        case 0x33c088u: goto label_33c088;
        case 0x33c098u: goto label_33c098;
        case 0x33c0a8u: goto label_33c0a8;
        case 0x33c0b8u: goto label_33c0b8;
        case 0x33c0c8u: goto label_33c0c8;
        case 0x33c0d8u: goto label_33c0d8;
        case 0x33c0e0u: goto label_33c0e0;
        case 0x33c0e8u: goto label_33c0e8;
        case 0x33c12cu: goto label_33c12c;
        case 0x33c160u: goto label_33c160;
        case 0x33c16cu: goto label_33c16c;
        case 0x33c17cu: goto label_33c17c;
        case 0x33c188u: goto label_33c188;
        case 0x33c190u: goto label_33c190;
        case 0x33c1acu: goto label_33c1ac;
        case 0x33c1b4u: goto label_33c1b4;
        case 0x33c1c0u: goto label_33c1c0;
        case 0x33c1d8u: goto label_33c1d8;
        case 0x33c204u: goto label_33c204;
        default: break;
    }

    ctx->pc = 0x33bf30u;

    // 0x33bf30: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x33bf30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x33bf34: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x33bf34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x33bf38: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x33bf38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x33bf3c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x33bf3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x33bf40: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x33bf40u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33bf44: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x33bf44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x33bf48: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x33bf48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x33bf4c: 0xc0c5c94  jal         func_317250
    ctx->pc = 0x33BF4Cu;
    SET_GPR_U32(ctx, 31, 0x33BF54u);
    ctx->pc = 0x33BF50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33BF4Cu;
    // 0x33bf50: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317250u, 0x33BF4Cu, 0x33BF54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33BF54u;
label_33bf54:
    // 0x33bf54: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x33BF54u;
    {
        const bool branch_taken_0x33bf54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x33bf54) {
            ctx->pc = 0x33BF58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x33BF54u;
            // 0x33bf58: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x33BF64u;
            goto label_33bf64;
        }
    }
    ctx->pc = 0x33BF5Cu;
label_33bf5c:
    // 0x33bf5c: 0x100000a9  b           . + 4 + (0xA9 << 2)
    ctx->pc = 0x33BF5Cu;
    {
        const bool branch_taken_0x33bf5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33BF60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33BF5Cu;
        // 0x33bf60: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33bf5c) {
            ctx->pc = 0x33C204u;
            goto label_33c204;
        }
    }
    ctx->pc = 0x33BF64u;
label_33bf64:
    // 0x33bf64: 0xc0c5c94  jal         func_317250
    ctx->pc = 0x33BF64u;
    SET_GPR_U32(ctx, 31, 0x33BF6Cu);
    ctx->pc = 0x317250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317250u, 0x33BF64u, 0x33BF6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33BF6Cu;
label_33bf6c:
    // 0x33bf6c: 0x1440fffb  bnez        $v0, . + 4 + (-0x5 << 2)
    ctx->pc = 0x33BF6Cu;
    {
        const bool branch_taken_0x33bf6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x33bf6c) {
            ctx->pc = 0x33BF5Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_33bf5c;
        }
    }
    ctx->pc = 0x33BF74u;
    // 0x33bf74: 0xc0c5c94  jal         func_317250
    ctx->pc = 0x33BF74u;
    SET_GPR_U32(ctx, 31, 0x33BF7Cu);
    ctx->pc = 0x33BF78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33BF74u;
    // 0x33bf78: 0x2404000b  addiu       $a0, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317250u, 0x33BF74u, 0x33BF7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33BF7Cu;
label_33bf7c:
    // 0x33bf7c: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x33BF7Cu;
    {
        const bool branch_taken_0x33bf7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x33bf7c) {
            ctx->pc = 0x33BF5Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_33bf5c;
        }
    }
    ctx->pc = 0x33BF84u;
    // 0x33bf84: 0xc0bc978  jal         func_2F25E0
    ctx->pc = 0x33BF84u;
    SET_GPR_U32(ctx, 31, 0x33BF8Cu);
    ctx->pc = 0x2F25E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F25E0u, 0x33BF84u, 0x33BF8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33BF8Cu;
label_33bf8c:
    // 0x33bf8c: 0x1040fff3  beqz        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x33BF8Cu;
    {
        const bool branch_taken_0x33bf8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x33bf8c) {
            ctx->pc = 0x33BF5Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_33bf5c;
        }
    }
    ctx->pc = 0x33BF94u;
    // 0x33bf94: 0x3c1100c8  lui         $s1, 0xC8
    ctx->pc = 0x33bf94u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)200 << 16));
    // 0x33bf98: 0x3c10005f  lui         $s0, 0x5F
    ctx->pc = 0x33bf98u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)95 << 16));
    // 0x33bf9c: 0x263188a4  addiu       $s1, $s1, -0x775C
    ctx->pc = 0x33bf9cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294936740));
    // 0x33bfa0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x33bfa0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x33bfa4: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x33bfa4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0xC788A4u));
    // 0x33bfa8: 0x1062004d  beq         $v1, $v0, . + 4 + (0x4D << 2)
    ctx->pc = 0x33BFA8u;
    {
        const bool branch_taken_0x33bfa8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x33BFACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33BFA8u;
        // 0x33bfac: 0x26106ed8  addiu       $s0, $s0, 0x6ED8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 28376));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33bfa8) {
            ctx->pc = 0x33C0E0u;
            goto label_33c0e0;
        }
    }
    ctx->pc = 0x33BFB0u;
    // 0x33bfb0: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x33bfb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x33bfb4: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x33BFB4u;
    {
        const bool branch_taken_0x33bfb4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x33bfb4) {
            ctx->pc = 0x33BFDCu;
            goto label_33bfdc;
        }
    }
    ctx->pc = 0x33BFBCu;
    // 0x33bfbc: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x33bfbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x33bfc0: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x33BFC0u;
    {
        const bool branch_taken_0x33bfc0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x33bfc0) {
            ctx->pc = 0x33BFDCu;
            goto label_33bfdc;
        }
    }
    ctx->pc = 0x33BFC8u;
    // 0x33bfc8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x33bfc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x33bfcc: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x33BFCCu;
    {
        const bool branch_taken_0x33bfcc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x33bfcc) {
            ctx->pc = 0x33BFDCu;
            goto label_33bfdc;
        }
    }
    ctx->pc = 0x33BFD4u;
    // 0x33bfd4: 0x10000075  b           . + 4 + (0x75 << 2)
    ctx->pc = 0x33BFD4u;
    {
        const bool branch_taken_0x33bfd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33BFD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33BFD4u;
        // 0x33bfd8: 0x92020003  lbu         $v0, 0x3($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33bfd4) {
            ctx->pc = 0x33C1ACu;
            goto label_33c1ac;
        }
    }
    ctx->pc = 0x33BFDCu;
label_33bfdc:
    // 0x33bfdc: 0x92230004  lbu         $v1, 0x4($s1)
    ctx->pc = 0x33bfdcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x33bfe0: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x33bfe0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x33bfe4: 0x50620004  beql        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x33BFE4u;
    {
        const bool branch_taken_0x33bfe4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x33bfe4) {
            ctx->pc = 0x33BFE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x33BFE4u;
            // 0x33bfe8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x33BFF8u;
            goto label_33bff8;
        }
    }
    ctx->pc = 0x33BFECu;
    // 0x33bfec: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x33bfecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x33bff0: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x33bff0u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x33bff4: 0x2010  mfhi        $a0
    ctx->pc = 0x33bff4u;
    SET_GPR_U64(ctx, 4, ctx->hi);
label_33bff8:
    // 0x33bff8: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x33bff8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x33bffc: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x33bffcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x33c000: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x33c000u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x33c004: 0x2442dfb0  addiu       $v0, $v0, -0x2050
    ctx->pc = 0x33c004u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959024));
    // 0x33c008: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x33c008u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x33c00c: 0x438021  addu        $s0, $v0, $v1
    ctx->pc = 0x33c00cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x33c010: 0x86020014  lh          $v0, 0x14($s0)
    ctx->pc = 0x33c010u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x33c014: 0xc60100e0  lwc1        $f1, 0xE0($s0)
    ctx->pc = 0x33c014u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x33c018: 0xc60000e8  lwc1        $f0, 0xE8($s0)
    ctx->pc = 0x33c018u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 232)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x33c01c: 0x92040000  lbu         $a0, 0x0($s0)
    ctx->pc = 0x33c01cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x33c020: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x33c020u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x33c024: 0x0  nop
    ctx->pc = 0x33c024u;
    // NOP
    // 0x33c028: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x33c028u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x33c02c: 0x46020b02  mul.s       $f12, $f1, $f2
    ctx->pc = 0x33c02cu;
    ctx->f[12] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x33c030: 0x46020342  mul.s       $f13, $f0, $f2
    ctx->pc = 0x33c030u;
    ctx->f[13] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x33c034: 0xe7ac005c  swc1        $f12, 0x5C($sp)
    ctx->pc = 0x33c034u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 92), bits); }
    // 0x33c038: 0xc0c902c  jal         func_3240B0
    ctx->pc = 0x33C038u;
    SET_GPR_U32(ctx, 31, 0x33C040u);
    ctx->pc = 0x33C03Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33C038u;
    // 0x33c03c: 0xe7ad0058  swc1        $f13, 0x58($sp) (Delay Slot)
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x3240B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3240B0u, 0x33C038u, 0x33C040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33C040u;
label_33c040:
    // 0x33c040: 0x1040005c  beqz        $v0, . + 4 + (0x5C << 2)
    ctx->pc = 0x33C040u;
    {
        const bool branch_taken_0x33c040 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x33c040) {
            ctx->pc = 0x33C1B4u;
            goto label_33c1b4;
        }
    }
    ctx->pc = 0x33C048u;
    // 0x33c048: 0xc7a1005c  lwc1        $f1, 0x5C($sp)
    ctx->pc = 0x33c048u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 92)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x33c04c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x33c04cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x33c050: 0x0  nop
    ctx->pc = 0x33c050u;
    // NOP
    // 0x33c054: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x33c054u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x33c058: 0x45000056  bc1f        . + 4 + (0x56 << 2)
    ctx->pc = 0x33C058u;
    {
        const bool branch_taken_0x33c058 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x33c058) {
            ctx->pc = 0x33C1B4u;
            goto label_33c1b4;
        }
    }
    ctx->pc = 0x33C060u;
    // 0x33c060: 0xc0ce9cc  jal         func_33A730
    ctx->pc = 0x33C060u;
    SET_GPR_U32(ctx, 31, 0x33C068u);
    ctx->pc = 0x33C064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33C060u;
    // 0x33c064: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33A730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33A730u, 0x33C060u, 0x33C068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33C068u;
label_33c068:
    // 0x33c068: 0x10400052  beqz        $v0, . + 4 + (0x52 << 2)
    ctx->pc = 0x33C068u;
    {
        const bool branch_taken_0x33c068 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x33c068) {
            ctx->pc = 0x33C1B4u;
            goto label_33c1b4;
        }
    }
    ctx->pc = 0x33C070u;
label_33c070:
    // 0x33c070: 0x3c050034  lui         $a1, 0x34
    ctx->pc = 0x33c070u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)52 << 16));
    // 0x33c074: 0x3c06003c  lui         $a2, 0x3C
    ctx->pc = 0x33c074u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)60 << 16));
    // 0x33c078: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x33c078u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33c07c: 0x24a5bca0  addiu       $a1, $a1, -0x4360
    ctx->pc = 0x33c07cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950048));
    // 0x33c080: 0xc0c7110  jal         func_31C440
    ctx->pc = 0x33C080u;
    SET_GPR_U32(ctx, 31, 0x33C088u);
    ctx->pc = 0x33C084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33C080u;
    // 0x33c084: 0x24c66d48  addiu       $a2, $a2, 0x6D48 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 27976));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C440u, 0x33C080u, 0x33C088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33C088u;
label_33c088:
    // 0x33c088: 0x92060000  lbu         $a2, 0x0($s0)
    ctx->pc = 0x33c088u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x33c08c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x33c08cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33c090: 0xc0c7194  jal         func_31C650
    ctx->pc = 0x33C090u;
    SET_GPR_U32(ctx, 31, 0x33C098u);
    ctx->pc = 0x33C094u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33C090u;
    // 0x33c094: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C650u, 0x33C090u, 0x33C098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33C098u;
label_33c098:
    // 0x33c098: 0x92060012  lbu         $a2, 0x12($s0)
    ctx->pc = 0x33c098u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 18)));
    // 0x33c09c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x33c09cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33c0a0: 0xc0c7194  jal         func_31C650
    ctx->pc = 0x33C0A0u;
    SET_GPR_U32(ctx, 31, 0x33C0A8u);
    ctx->pc = 0x33C0A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33C0A0u;
    // 0x33c0a4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C650u, 0x33C0A0u, 0x33C0A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33C0A8u;
label_33c0a8:
    // 0x33c0a8: 0x8e460028  lw          $a2, 0x28($s2)
    ctx->pc = 0x33c0a8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 40)));
    // 0x33c0ac: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x33c0acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33c0b0: 0xc0c7194  jal         func_31C650
    ctx->pc = 0x33C0B0u;
    SET_GPR_U32(ctx, 31, 0x33C0B8u);
    ctx->pc = 0x33C0B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33C0B0u;
    // 0x33c0b4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C650u, 0x33C0B0u, 0x33C0B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33C0B8u;
label_33c0b8:
    // 0x33c0b8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x33c0b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33c0bc: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x33c0bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x33c0c0: 0xc0c7194  jal         func_31C650
    ctx->pc = 0x33C0C0u;
    SET_GPR_U32(ctx, 31, 0x33C0C8u);
    ctx->pc = 0x33C0C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33C0C0u;
    // 0x33c0c4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C650u, 0x33C0C0u, 0x33C0C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33C0C8u;
label_33c0c8:
    // 0x33c0c8: 0x92020012  lbu         $v0, 0x12($s0)
    ctx->pc = 0x33c0c8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 18)));
    // 0x33c0cc: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x33c0ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x33c0d0: 0xc0c6424  jal         func_319090
    ctx->pc = 0x33C0D0u;
    SET_GPR_U32(ctx, 31, 0x33C0D8u);
    ctx->pc = 0x33C0D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33C0D0u;
    // 0x33c0d4: 0x305000ff  andi        $s0, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x319090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x319090u, 0x33C0D0u, 0x33C0D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33C0D8u;
label_33c0d8:
    // 0x33c0d8: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x33C0D8u;
    {
        const bool branch_taken_0x33c0d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33C0DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C0D8u;
        // 0x33c0dc: 0xa0501002  sb          $s0, 0x1002($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 4098), (uint8_t)GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33c0d8) {
            ctx->pc = 0x33C1B4u;
            goto label_33c1b4;
        }
    }
    ctx->pc = 0x33C0E0u;
label_33c0e0:
    // 0x33c0e0: 0xc0c9210  jal         func_324840
    ctx->pc = 0x33C0E0u;
    SET_GPR_U32(ctx, 31, 0x33C0E8u);
    ctx->pc = 0x33C0E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33C0E0u;
    // 0x33c0e4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x324840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324840u, 0x33C0E0u, 0x33C0E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33C0E8u;
label_33c0e8:
    // 0x33c0e8: 0x10400039  beqz        $v0, . + 4 + (0x39 << 2)
    ctx->pc = 0x33C0E8u;
    {
        const bool branch_taken_0x33c0e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x33c0e8) {
            ctx->pc = 0x33C1D0u;
            goto label_33c1d0;
        }
    }
    ctx->pc = 0x33C0F0u;
    // 0x33c0f0: 0x92240004  lbu         $a0, 0x4($s1)
    ctx->pc = 0x33c0f0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x33c0f4: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x33c0f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x33c0f8: 0x50820004  beql        $a0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x33C0F8u;
    {
        const bool branch_taken_0x33c0f8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x33c0f8) {
            ctx->pc = 0x33C0FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x33C0F8u;
            // 0x33c0fc: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x33C10Cu;
            goto label_33c10c;
        }
    }
    ctx->pc = 0x33C100u;
    // 0x33c100: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x33c100u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x33c104: 0x82001a  div         $zero, $a0, $v0
    ctx->pc = 0x33c104u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 4);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x33c108: 0x2810  mfhi        $a1
    ctx->pc = 0x33c108u;
    SET_GPR_U64(ctx, 5, ctx->hi);
label_33c10c:
    // 0x33c10c: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x33c10cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x33c110: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x33c110u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x33c114: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x33c114u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x33c118: 0x2442dfb0  addiu       $v0, $v0, -0x2050
    ctx->pc = 0x33c118u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959024));
    // 0x33c11c: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x33c11cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x33c120: 0x439821  addu        $s3, $v0, $v1
    ctx->pc = 0x33c120u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x33c124: 0xc0bd114  jal         func_2F4450
    ctx->pc = 0x33C124u;
    SET_GPR_U32(ctx, 31, 0x33C12Cu);
    ctx->pc = 0x33C128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33C124u;
    // 0x33c128: 0x86720014  lh          $s2, 0x14($s3) (Delay Slot)
    SET_GPR_S32(ctx, 18, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F4450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F4450u, 0x33C124u, 0x33C12Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33C12Cu;
label_33c12c:
    // 0x33c12c: 0x44920800  mtc1        $s2, $f1
    ctx->pc = 0x33c12cu;
    { uint32_t bits = GPR_U32(ctx, 18); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x33c130: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x33c130u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x33c134: 0xc66000e8  lwc1        $f0, 0xE8($s3)
    ctx->pc = 0x33c134u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 232)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x33c138: 0xa2000003  sb          $zero, 0x3($s0)
    ctx->pc = 0x33c138u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 3), (uint8_t)GPR_U32(ctx, 0));
    // 0x33c13c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x33c13cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x33c140: 0x46010042  mul.s       $f1, $f0, $f1
    ctx->pc = 0x33c140u;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x33c144: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x33c144u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x33c148: 0x0  nop
    ctx->pc = 0x33c148u;
    // NOP
    // 0x33c14c: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x33c14cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x33c150: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x33C150u;
    {
        const bool branch_taken_0x33c150 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x33C154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C150u;
        // 0x33c154: 0xa2000000  sb          $zero, 0x0($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33c150) {
            ctx->pc = 0x33C160u;
            goto label_33c160;
        }
    }
    ctx->pc = 0x33C158u;
    // 0x33c158: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x33C158u;
    {
        const bool branch_taken_0x33c158 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33C15Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C158u;
        // 0x33c15c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33c158) {
            ctx->pc = 0x33C164u;
            goto label_33c164;
        }
    }
    ctx->pc = 0x33C160u;
label_33c160:
    // 0x33c160: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x33c160u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_33c164:
    // 0x33c164: 0xa2020001  sb          $v0, 0x1($s0)
    ctx->pc = 0x33c164u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x33c168: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x33c168u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_33c16c:
    // 0x33c16c: 0x27a4005c  addiu       $a0, $sp, 0x5C
    ctx->pc = 0x33c16cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 92));
    // 0x33c170: 0x27a50058  addiu       $a1, $sp, 0x58
    ctx->pc = 0x33c170u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    // 0x33c174: 0xc0bc9c0  jal         func_2F2700
    ctx->pc = 0x33C174u;
    SET_GPR_U32(ctx, 31, 0x33C17Cu);
    ctx->pc = 0x33C178u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33C174u;
    // 0x33c178: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2700u, 0x33C174u, 0x33C17Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33C17Cu;
label_33c17c:
    // 0x33c17c: 0xc7ad0058  lwc1        $f13, 0x58($sp)
    ctx->pc = 0x33c17cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x33c180: 0xc0c8fb4  jal         func_323ED0
    ctx->pc = 0x33C180u;
    SET_GPR_U32(ctx, 31, 0x33C188u);
    ctx->pc = 0x33C184u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33C180u;
    // 0x33c184: 0xc7ac005c  lwc1        $f12, 0x5C($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 92)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x323ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x323ED0u, 0x33C180u, 0x33C188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33C188u;
label_33c188:
    // 0x33c188: 0x5440000d  bnel        $v0, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x33C188u;
    {
        const bool branch_taken_0x33c188 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x33c188) {
            ctx->pc = 0x33C18Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x33C188u;
            // 0x33c18c: 0x92020000  lbu         $v0, 0x0($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x33C1C0u;
            goto label_33c1c0;
        }
    }
    ctx->pc = 0x33C190u;
label_33c190:
    // 0x33c190: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x33c190u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x33c194: 0x26230001  addiu       $v1, $s1, 0x1
    ctx->pc = 0x33c194u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x33c198: 0x2a42000b  slti        $v0, $s2, 0xB
    ctx->pc = 0x33c198u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x33c19c: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x33C19Cu;
    {
        const bool branch_taken_0x33c19c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x33C1A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C19Cu;
        // 0x33c1a0: 0x307100ff  andi        $s1, $v1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x33c19c) {
            ctx->pc = 0x33C16Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_33c16c;
        }
    }
    ctx->pc = 0x33C1A4u;
    // 0x33c1a4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x33C1A4u;
    {
        const bool branch_taken_0x33c1a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33C1A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C1A4u;
        // 0x33c1a8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33c1a4) {
            ctx->pc = 0x33C1B8u;
            goto label_33c1b8;
        }
    }
    ctx->pc = 0x33C1ACu;
label_33c1ac:
    // 0x33c1ac: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x33c1acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x33c1b0: 0xa2020003  sb          $v0, 0x3($s0)
    ctx->pc = 0x33c1b0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 3), (uint8_t)GPR_U32(ctx, 2));
label_33c1b4:
    // 0x33c1b4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x33c1b4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_33c1b8:
    // 0x33c1b8: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x33C1B8u;
    {
        const bool branch_taken_0x33c1b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33C1BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C1B8u;
        // 0x33c1bc: 0xdfbf0040  ld          $ra, 0x40($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33c1b8) {
            ctx->pc = 0x33C208u;
            goto label_33c208;
        }
    }
    ctx->pc = 0x33C1C0u;
label_33c1c0:
    // 0x33c1c0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x33c1c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x33c1c4: 0x1000fff2  b           . + 4 + (-0xE << 2)
    ctx->pc = 0x33C1C4u;
    {
        const bool branch_taken_0x33c1c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33C1C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C1C4u;
        // 0x33c1c8: 0xa2020000  sb          $v0, 0x0($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33c1c4) {
            ctx->pc = 0x33C190u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_33c190;
        }
    }
    ctx->pc = 0x33C1CCu;
    // 0x33c1cc: 0x0  nop
    ctx->pc = 0x33c1ccu;
    // NOP
label_33c1d0:
    // 0x33c1d0: 0xc0c9288  jal         func_324A20
    ctx->pc = 0x33C1D0u;
    SET_GPR_U32(ctx, 31, 0x33C1D8u);
    ctx->pc = 0x33C1D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33C1D0u;
    // 0x33c1d4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x324A20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324A20u, 0x33C1D0u, 0x33C1D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33C1D8u;
label_33c1d8:
    // 0x33c1d8: 0x1040fff6  beqz        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x33C1D8u;
    {
        const bool branch_taken_0x33c1d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x33c1d8) {
            ctx->pc = 0x33C1B4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_33c1b4;
        }
    }
    ctx->pc = 0x33C1E0u;
    // 0x33c1e0: 0x92040006  lbu         $a0, 0x6($s0)
    ctx->pc = 0x33c1e0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x33c1e4: 0x2402fffe  addiu       $v0, $zero, -0x2
    ctx->pc = 0x33c1e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x33c1e8: 0x64030001  daddiu      $v1, $zero, 0x1
    ctx->pc = 0x33c1e8u;
    SET_GPR_S64(ctx, 3, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)1);
    // 0x33c1ec: 0xa2000003  sb          $zero, 0x3($s0)
    ctx->pc = 0x33c1ecu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 3), (uint8_t)GPR_U32(ctx, 0));
    // 0x33c1f0: 0xa2000000  sb          $zero, 0x0($s0)
    ctx->pc = 0x33c1f0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x33c1f4: 0x821024  and         $v0, $a0, $v0
    ctx->pc = 0x33c1f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x33c1f8: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x33c1f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x33c1fc: 0x1000ffed  b           . + 4 + (-0x13 << 2)
    ctx->pc = 0x33C1FCu;
    {
        const bool branch_taken_0x33c1fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33C200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C1FCu;
        // 0x33c200: 0xa2020006  sb          $v0, 0x6($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 6), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33c1fc) {
            ctx->pc = 0x33C1B4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_33c1b4;
        }
    }
    ctx->pc = 0x33C204u;
label_33c204:
    // 0x33c204: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x33c204u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_33c208:
    // 0x33c208: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x33c208u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x33c20c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x33c20cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x33c210: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x33c210u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x33c214: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x33c214u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x33c218: 0x3e00008  jr          $ra
    ctx->pc = 0x33C218u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x33C21Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C218u;
        // 0x33c21c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33C218u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x33C220u;
}
