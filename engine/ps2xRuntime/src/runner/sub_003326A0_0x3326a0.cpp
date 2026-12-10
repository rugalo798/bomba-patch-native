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

// Function: sub_003326A0
// Address: 0x3326a0 - 0x3327d0
void sub_003326A0_0x3326a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003326A0_0x3326a0");
#endif

    switch (ctx->pc) {
        case 0x3326a0u: goto label_3326a0;
        case 0x3326a4u: goto label_3326a4;
        case 0x3326a8u: goto label_3326a8;
        case 0x3326acu: goto label_3326ac;
        case 0x3326b0u: goto label_3326b0;
        case 0x3326b4u: goto label_3326b4;
        case 0x3326b8u: goto label_3326b8;
        case 0x3326bcu: goto label_3326bc;
        case 0x3326c0u: goto label_3326c0;
        case 0x3326c4u: goto label_3326c4;
        case 0x3326c8u: goto label_3326c8;
        case 0x3326ccu: goto label_3326cc;
        case 0x3326d0u: goto label_3326d0;
        case 0x3326d4u: goto label_3326d4;
        case 0x3326d8u: goto label_3326d8;
        case 0x3326dcu: goto label_3326dc;
        case 0x3326e0u: goto label_3326e0;
        case 0x3326e4u: goto label_3326e4;
        case 0x3326e8u: goto label_3326e8;
        case 0x3326ecu: goto label_3326ec;
        case 0x3326f0u: goto label_3326f0;
        case 0x3326f4u: goto label_3326f4;
        case 0x3326f8u: goto label_3326f8;
        case 0x3326fcu: goto label_3326fc;
        case 0x332700u: goto label_332700;
        case 0x332704u: goto label_332704;
        case 0x332708u: goto label_332708;
        case 0x33270cu: goto label_33270c;
        case 0x332710u: goto label_332710;
        case 0x332714u: goto label_332714;
        case 0x332718u: goto label_332718;
        case 0x33271cu: goto label_33271c;
        case 0x332720u: goto label_332720;
        case 0x332724u: goto label_332724;
        case 0x332728u: goto label_332728;
        case 0x33272cu: goto label_33272c;
        case 0x332730u: goto label_332730;
        case 0x332734u: goto label_332734;
        case 0x332738u: goto label_332738;
        case 0x33273cu: goto label_33273c;
        case 0x332740u: goto label_332740;
        case 0x332744u: goto label_332744;
        case 0x332748u: goto label_332748;
        case 0x33274cu: goto label_33274c;
        case 0x332750u: goto label_332750;
        case 0x332754u: goto label_332754;
        case 0x332758u: goto label_332758;
        case 0x33275cu: goto label_33275c;
        case 0x332760u: goto label_332760;
        case 0x332764u: goto label_332764;
        case 0x332768u: goto label_332768;
        case 0x33276cu: goto label_33276c;
        case 0x332770u: goto label_332770;
        case 0x332774u: goto label_332774;
        case 0x332778u: goto label_332778;
        case 0x33277cu: goto label_33277c;
        case 0x332780u: goto label_332780;
        case 0x332784u: goto label_332784;
        case 0x332788u: goto label_332788;
        case 0x33278cu: goto label_33278c;
        case 0x332790u: goto label_332790;
        case 0x332794u: goto label_332794;
        case 0x332798u: goto label_332798;
        case 0x33279cu: goto label_33279c;
        case 0x3327a0u: goto label_3327a0;
        case 0x3327a4u: goto label_3327a4;
        case 0x3327a8u: goto label_3327a8;
        case 0x3327acu: goto label_3327ac;
        case 0x3327b0u: goto label_3327b0;
        case 0x3327b4u: goto label_3327b4;
        case 0x3327b8u: goto label_3327b8;
        case 0x3327bcu: goto label_3327bc;
        case 0x3327c0u: goto label_3327c0;
        case 0x3327c4u: goto label_3327c4;
        case 0x3327c8u: goto label_3327c8;
        case 0x3327ccu: goto label_3327cc;
        default: break;
    }

    ctx->pc = 0x3326a0u;

label_3326a0:
    // 0x3326a0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x3326a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_3326a4:
    // 0x3326a4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x3326a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
label_3326a8:
    // 0x3326a8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x3326a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_3326ac:
    // 0x3326ac: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3326acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_3326b0:
    // 0x3326b0: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x3326b0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3326b4:
    // 0x3326b4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3326b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3326b8:
    // 0x3326b8: 0x2404003d  addiu       $a0, $zero, 0x3D
    ctx->pc = 0x3326b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 61));
label_3326bc:
    // 0x3326bc: 0xc0c706c  jal         func_31C1B0
label_3326c0:
    if (ctx->pc == 0x3326C0u) {
        ctx->pc = 0x3326C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3326BCu;
        // 0x3326c0: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3326C4u;
        goto label_3326c4;
    }
    ctx->pc = 0x3326BCu;
    SET_GPR_U32(ctx, 31, 0x3326C4u);
    ctx->pc = 0x3326C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3326BCu;
    // 0x3326c0: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C1B0u, 0x3326BCu, 0x3326C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3326C4u;
label_3326c4:
    // 0x3326c4: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
label_3326c8:
    if (ctx->pc == 0x3326C8u) {
        ctx->pc = 0x3326C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3326C4u;
        // 0x3326c8: 0x8e65002c  lw          $a1, 0x2C($s3) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 44)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3326CCu;
        goto label_3326cc;
    }
    ctx->pc = 0x3326C4u;
    {
        const bool branch_taken_0x3326c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3326c4) {
            ctx->pc = 0x3326C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3326C4u;
            // 0x3326c8: 0x8e65002c  lw          $a1, 0x2C($s3) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 44)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3326D4u;
            goto label_3326d4;
        }
    }
    ctx->pc = 0x3326CCu;
label_3326cc:
    // 0x3326cc: 0x10000038  b           . + 4 + (0x38 << 2)
label_3326d0:
    if (ctx->pc == 0x3326D0u) {
        ctx->pc = 0x3326D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3326CCu;
        // 0x3326d0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3326D4u;
        goto label_3326d4;
    }
    ctx->pc = 0x3326CCu;
    {
        const bool branch_taken_0x3326cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3326D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3326CCu;
        // 0x3326d0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3326cc) {
            ctx->pc = 0x3327B0u;
            goto label_3327b0;
        }
    }
    ctx->pc = 0x3326D4u;
label_3326d4:
    // 0x3326d4: 0x3c04003a  lui         $a0, 0x3A
    ctx->pc = 0x3326d4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)58 << 16));
label_3326d8:
    // 0x3326d8: 0x8e72003c  lw          $s2, 0x3C($s3)
    ctx->pc = 0x3326d8u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 60)));
label_3326dc:
    // 0x3326dc: 0x2484a640  addiu       $a0, $a0, -0x59C0
    ctx->pc = 0x3326dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944320));
label_3326e0:
    // 0x3326e0: 0x8e710050  lw          $s1, 0x50($s3)
    ctx->pc = 0x3326e0u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 80)));
label_3326e4:
    // 0x3326e4: 0x51840  sll         $v1, $a1, 1
    ctx->pc = 0x3326e4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
label_3326e8:
    // 0x3326e8: 0x24a20001  addiu       $v0, $a1, 0x1
    ctx->pc = 0x3326e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_3326ec:
    // 0x3326ec: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x3326ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_3326f0:
    // 0x3326f0: 0xae62002c  sw          $v0, 0x2C($s3)
    ctx->pc = 0x3326f0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 44), GPR_U32(ctx, 2));
label_3326f4:
    // 0x3326f4: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x3326f4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_3326f8:
    // 0x3326f8: 0x828021  addu        $s0, $a0, $v0
    ctx->pc = 0x3326f8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_3326fc:
    // 0x3326fc: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x3326fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_332700:
    // 0x332700: 0x8e62002c  lw          $v0, 0x2C($s3)
    ctx->pc = 0x332700u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 44)));
label_332704:
    // 0x332704: 0x43001a  div         $zero, $v0, $v1
    ctx->pc = 0x332704u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_332708:
    // 0x332708: 0x1010  mfhi        $v0
    ctx->pc = 0x332708u;
    SET_GPR_U64(ctx, 2, ctx->hi);
label_33270c:
    // 0x33270c: 0x27a4005c  addiu       $a0, $sp, 0x5C
    ctx->pc = 0x33270cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 92));
label_332710:
    // 0x332710: 0xc0bcdf8  jal         func_2F37E0
label_332714:
    if (ctx->pc == 0x332714u) {
        ctx->pc = 0x332714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x332710u;
        // 0x332714: 0xae62002c  sw          $v0, 0x2C($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 44), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x332718u;
        goto label_332718;
    }
    ctx->pc = 0x332710u;
    SET_GPR_U32(ctx, 31, 0x332718u);
    ctx->pc = 0x332714u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x332710u;
    // 0x332714: 0xae62002c  sw          $v0, 0x2C($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 44), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F37E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F37E0u, 0x332710u, 0x332718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x332718u;
label_332718:
    // 0x332718: 0x92020009  lbu         $v0, 0x9($s0)
    ctx->pc = 0x332718u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 9)));
label_33271c:
    // 0x33271c: 0x54400011  bnel        $v0, $zero, . + 4 + (0x11 << 2)
label_332720:
    if (ctx->pc == 0x332720u) {
        ctx->pc = 0x332720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33271Cu;
        // 0x332720: 0xc7ac005c  lwc1        $f12, 0x5C($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 92)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x332724u;
        goto label_332724;
    }
    ctx->pc = 0x33271Cu;
    {
        const bool branch_taken_0x33271c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x33271c) {
            ctx->pc = 0x332720u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x33271Cu;
            // 0x332720: 0xc7ac005c  lwc1        $f12, 0x5C($sp) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 92)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x332764u;
            goto label_332764;
        }
    }
    ctx->pc = 0x332724u;
label_332724:
    // 0x332724: 0x9382a154  lbu         $v0, -0x5EAC($gp)
    ctx->pc = 0x332724u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294943060)));
label_332728:
    // 0x332728: 0x14400020  bnez        $v0, . + 4 + (0x20 << 2)
label_33272c:
    if (ctx->pc == 0x33272Cu) {
        ctx->pc = 0x332730u;
        goto label_332730;
    }
    ctx->pc = 0x332728u;
    {
        const bool branch_taken_0x332728 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x332728) {
            ctx->pc = 0x3327ACu;
            goto label_3327ac;
        }
    }
    ctx->pc = 0x332730u;
label_332730:
    // 0x332730: 0xc7a0005c  lwc1        $f0, 0x5C($sp)
    ctx->pc = 0x332730u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 92)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_332734:
    // 0x332734: 0x46000045  abs.s       $f1, $f0
    ctx->pc = 0x332734u;
    ctx->f[1] = FPU_ABS_S(ctx->f[0]);
label_332738:
    // 0x332738: 0x3c0245a8  lui         $v0, 0x45A8
    ctx->pc = 0x332738u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17832 << 16));
label_33273c:
    // 0x33273c: 0x34425000  ori         $v0, $v0, 0x5000
    ctx->pc = 0x33273cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20480);
label_332740:
    // 0x332740: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x332740u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_332744:
    // 0x332744: 0x0  nop
    ctx->pc = 0x332744u;
    // NOP
label_332748:
    // 0x332748: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x332748u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_33274c:
    // 0x33274c: 0x45010017  bc1t        . + 4 + (0x17 << 2)
label_332750:
    if (ctx->pc == 0x332750u) {
        ctx->pc = 0x332754u;
        goto label_332754;
    }
    ctx->pc = 0x33274Cu;
    {
        const bool branch_taken_0x33274c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x33274c) {
            ctx->pc = 0x3327ACu;
            goto label_3327ac;
        }
    }
    ctx->pc = 0x332754u;
label_332754:
    // 0x332754: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x332754u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_332758:
    // 0x332758: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x332758u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_33275c:
    // 0x33275c: 0x10000014  b           . + 4 + (0x14 << 2)
label_332760:
    if (ctx->pc == 0x332760u) {
        ctx->pc = 0x332760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33275Cu;
        // 0x332760: 0xa383a154  sb          $v1, -0x5EAC($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294943060), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x332764u;
        goto label_332764;
    }
    ctx->pc = 0x33275Cu;
    {
        const bool branch_taken_0x33275c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x332760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33275Cu;
        // 0x332760: 0xa383a154  sb          $v1, -0x5EAC($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294943060), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33275c) {
            ctx->pc = 0x3327B0u;
            goto label_3327b0;
        }
    }
    ctx->pc = 0x332764u;
label_332764:
    // 0x332764: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x332764u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_332768:
    // 0x332768: 0x40f809  jalr        $v0
label_33276c:
    if (ctx->pc == 0x33276Cu) {
        ctx->pc = 0x33276Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x332768u;
        // 0x33276c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x332770u;
        goto label_332770;
    }
    ctx->pc = 0x332768u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x332770u);
        ctx->pc = 0x33276Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x332768u;
        // 0x33276c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x332768u, 0x332770u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x332770u;
label_332770:
    // 0x332770: 0x1040ffec  beqz        $v0, . + 4 + (-0x14 << 2)
label_332774:
    if (ctx->pc == 0x332774u) {
        ctx->pc = 0x332778u;
        goto label_332778;
    }
    ctx->pc = 0x332770u;
    {
        const bool branch_taken_0x332770 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x332770) {
            ctx->pc = 0x332724u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_332724;
        }
    }
    ctx->pc = 0x332778u;
label_332778:
    // 0x332778: 0xc0bcd14  jal         func_2F3450
label_33277c:
    if (ctx->pc == 0x33277Cu) {
        ctx->pc = 0x332780u;
        goto label_332780;
    }
    ctx->pc = 0x332778u;
    SET_GPR_U32(ctx, 31, 0x332780u);
    ctx->pc = 0x2F3450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3450u, 0x332778u, 0x332780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x332780u;
label_332780:
    // 0x332780: 0xae620030  sw          $v0, 0x30($s3)
    ctx->pc = 0x332780u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 48), GPR_U32(ctx, 2));
label_332784:
    // 0x332784: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x332784u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_332788:
    // 0x332788: 0x40f809  jalr        $v0
label_33278c:
    if (ctx->pc == 0x33278Cu) {
        ctx->pc = 0x33278Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x332788u;
        // 0x33278c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x332790u;
        goto label_332790;
    }
    ctx->pc = 0x332788u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x332790u);
        ctx->pc = 0x33278Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x332788u;
        // 0x33278c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x332788u, 0x332790u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x332790u;
label_332790:
    // 0x332790: 0x1040ffe4  beqz        $v0, . + 4 + (-0x1C << 2)
label_332794:
    if (ctx->pc == 0x332794u) {
        ctx->pc = 0x332798u;
        goto label_332798;
    }
    ctx->pc = 0x332790u;
    {
        const bool branch_taken_0x332790 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x332790) {
            ctx->pc = 0x332724u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_332724;
        }
    }
    ctx->pc = 0x332798u;
label_332798:
    // 0x332798: 0x92020008  lbu         $v0, 0x8($s0)
    ctx->pc = 0x332798u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 8)));
label_33279c:
    // 0x33279c: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
label_3327a0:
    if (ctx->pc == 0x3327A0u) {
        ctx->pc = 0x3327A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33279Cu;
        // 0x3327a0: 0xa2000009  sb          $zero, 0x9($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 9), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3327A4u;
        goto label_3327a4;
    }
    ctx->pc = 0x33279Cu;
    {
        const bool branch_taken_0x33279c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x33279c) {
            ctx->pc = 0x3327A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x33279Cu;
            // 0x3327a0: 0xa2000009  sb          $zero, 0x9($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 9), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3327A4u;
            goto label_3327a4;
        }
    }
    ctx->pc = 0x3327A4u;
label_3327a4:
    // 0x3327a4: 0x1000ffdf  b           . + 4 + (-0x21 << 2)
label_3327a8:
    if (ctx->pc == 0x3327A8u) {
        ctx->pc = 0x3327A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3327A4u;
        // 0x3327a8: 0xae400018  sw          $zero, 0x18($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 24), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3327ACu;
        goto label_3327ac;
    }
    ctx->pc = 0x3327A4u;
    {
        const bool branch_taken_0x3327a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3327A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3327A4u;
        // 0x3327a8: 0xae400018  sw          $zero, 0x18($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 24), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3327a4) {
            ctx->pc = 0x332724u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_332724;
        }
    }
    ctx->pc = 0x3327ACu;
label_3327ac:
    // 0x3327ac: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3327acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3327b0:
    // 0x3327b0: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x3327b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_3327b4:
    // 0x3327b4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x3327b4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3327b8:
    // 0x3327b8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3327b8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3327bc:
    // 0x3327bc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3327bcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3327c0:
    // 0x3327c0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x3327c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_3327c4:
    // 0x3327c4: 0x3e00008  jr          $ra
label_3327c8:
    if (ctx->pc == 0x3327C8u) {
        ctx->pc = 0x3327C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3327C4u;
        // 0x3327c8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3327CCu;
        goto label_3327cc;
    }
    ctx->pc = 0x3327C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3327C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3327C4u;
        // 0x3327c8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3327C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3327CCu;
label_3327cc:
    // 0x3327cc: 0x0  nop
    ctx->pc = 0x3327ccu;
    // NOP
    ctx->pc = 0x3327d0u;
}
