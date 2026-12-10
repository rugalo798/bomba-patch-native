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

// Function: sub_00329610
// Address: 0x329610 - 0x3298e0
void sub_00329610_0x329610(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00329610_0x329610");
#endif

    switch (ctx->pc) {
        case 0x3296a4u: goto label_3296a4;
        case 0x329720u: goto label_329720;
        case 0x329730u: goto label_329730;
        case 0x32973cu: goto label_32973c;
        case 0x329748u: goto label_329748;
        case 0x329778u: goto label_329778;
        case 0x329780u: goto label_329780;
        case 0x32978cu: goto label_32978c;
        case 0x32979cu: goto label_32979c;
        case 0x3297a0u: goto label_3297a0;
        case 0x3297b0u: goto label_3297b0;
        case 0x3297b8u: goto label_3297b8;
        case 0x3297c4u: goto label_3297c4;
        case 0x3297ecu: goto label_3297ec;
        case 0x329800u: goto label_329800;
        case 0x329814u: goto label_329814;
        case 0x32981cu: goto label_32981c;
        case 0x329838u: goto label_329838;
        case 0x329860u: goto label_329860;
        case 0x329878u: goto label_329878;
        case 0x32989cu: goto label_32989c;
        case 0x3298acu: goto label_3298ac;
        case 0x3298c0u: goto label_3298c0;
        default: break;
    }

    ctx->pc = 0x329610u;

    // 0x329610: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x329610u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x329614: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x329614u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x329618: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x329618u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x32961c: 0x244218e0  addiu       $v0, $v0, 0x18E0
    ctx->pc = 0x32961cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6368));
    // 0x329620: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x329620u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x329624: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x329624u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x329628: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x329628u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x32962c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x32962cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x329630: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x329630u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x329634: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x329634u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x329638: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x329638u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x32963c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x32963cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x329640: 0x84b00014  lh          $s0, 0x14($a1)
    ctx->pc = 0x329640u;
    SET_GPR_S32(ctx, 16, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 20)));
    // 0x329644: 0x90830013  lbu         $v1, 0x13($a0)
    ctx->pc = 0x329644u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 19)));
    // 0x329648: 0x90a50013  lbu         $a1, 0x13($a1)
    ctx->pc = 0x329648u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 19)));
    // 0x32964c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x32964cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x329650: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x329650u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x329654: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x329654u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x329658: 0x24841880  addiu       $a0, $a0, 0x1880
    ctx->pc = 0x329658u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 6272));
    // 0x32965c: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x32965cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x329660: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x329660u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x329664: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x329664u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x329668: 0xc4610000  lwc1        $f1, 0x0($v1)
    ctx->pc = 0x329668u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x32966c: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x32966cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x329670: 0x46000085  abs.s       $f2, $f0
    ctx->pc = 0x329670u;
    ctx->f[2] = FPU_ABS_S(ctx->f[0]);
    // 0x329674: 0x3c0244a0  lui         $v0, 0x44A0
    ctx->pc = 0x329674u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17568 << 16));
    // 0x329678: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x329678u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x32967c: 0x0  nop
    ctx->pc = 0x32967cu;
    // NOP
    // 0x329680: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x329680u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x329684: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x329684u;
    {
        const bool branch_taken_0x329684 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x329684) {
            ctx->pc = 0x3296A4u;
            goto label_3296a4;
        }
    }
    ctx->pc = 0x32968Cu;
    // 0x32968c: 0xc64000e0  lwc1        $f0, 0xE0($s2)
    ctx->pc = 0x32968cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x329690: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x329690u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x329694: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x329694u;
    {
        const bool branch_taken_0x329694 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x329694) {
            ctx->pc = 0x3296A4u;
            goto label_3296a4;
        }
    }
    ctx->pc = 0x32969Cu;
    // 0x32969c: 0x10000088  b           . + 4 + (0x88 << 2)
    ctx->pc = 0x32969Cu;
    {
        const bool branch_taken_0x32969c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3296A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32969Cu;
        // 0x3296a0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32969c) {
            ctx->pc = 0x3298C0u;
            goto label_3298c0;
        }
    }
    ctx->pc = 0x3296A4u;
label_3296a4:
    // 0x3296a4: 0x92450012  lbu         $a1, 0x12($s2)
    ctx->pc = 0x3296a4u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 18)));
    // 0x3296a8: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x3296a8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x3296ac: 0x92430011  lbu         $v1, 0x11($s2)
    ctx->pc = 0x3296acu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 17)));
    // 0x3296b0: 0x24842380  addiu       $a0, $a0, 0x2380
    ctx->pc = 0x3296b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 9088));
    // 0x3296b4: 0x51100  sll         $v0, $a1, 4
    ctx->pc = 0x3296b4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x3296b8: 0x452823  subu        $a1, $v0, $a1
    ctx->pc = 0x3296b8u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x3296bc: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x3296bcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x3296c0: 0x431823  subu        $v1, $v0, $v1
    ctx->pc = 0x3296c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x3296c4: 0x510c0  sll         $v0, $a1, 3
    ctx->pc = 0x3296c4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x3296c8: 0x452823  subu        $a1, $v0, $a1
    ctx->pc = 0x3296c8u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x3296cc: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x3296ccu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x3296d0: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x3296d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x3296d4: 0x51a00  sll         $v1, $a1, 8
    ctx->pc = 0x3296d4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
    // 0x3296d8: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x3296d8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x3296dc: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x3296dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x3296e0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x3296e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x3296e4: 0x9042009a  lbu         $v0, 0x9A($v0)
    ctx->pc = 0x3296e4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 154)));
    // 0x3296e8: 0x3042007f  andi        $v0, $v0, 0x7F
    ctx->pc = 0x3296e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)127);
    // 0x3296ec: 0x2841005b  slti        $at, $v0, 0x5B
    ctx->pc = 0x3296ecu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)91) ? 1 : 0);
    // 0x3296f0: 0x50200073  beql        $at, $zero, . + 4 + (0x73 << 2)
    ctx->pc = 0x3296F0u;
    {
        const bool branch_taken_0x3296f0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x3296f0) {
            ctx->pc = 0x3296F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3296F0u;
            // 0x3296f4: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3298C0u;
            goto label_3298c0;
        }
    }
    ctx->pc = 0x3296F8u;
    // 0x3296f8: 0x92420010  lbu         $v0, 0x10($s2)
    ctx->pc = 0x3296f8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x3296fc: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x3296FCu;
    {
        const bool branch_taken_0x3296fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3296fc) {
            ctx->pc = 0x329730u;
            goto label_329730;
        }
    }
    ctx->pc = 0x329704u;
    // 0x329704: 0x44900800  mtc1        $s0, $f1
    ctx->pc = 0x329704u;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x329708: 0xc64000e0  lwc1        $f0, 0xE0($s2)
    ctx->pc = 0x329708u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x32970c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x32970cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x329710: 0x46010302  mul.s       $f12, $f0, $f1
    ctx->pc = 0x329710u;
    ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x329714: 0xc64000e8  lwc1        $f0, 0xE8($s2)
    ctx->pc = 0x329714u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 232)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x329718: 0xc0c8fa0  jal         func_323E80
    ctx->pc = 0x329718u;
    SET_GPR_U32(ctx, 31, 0x329720u);
    ctx->pc = 0x32971Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x329718u;
    // 0x32971c: 0x46010342  mul.s       $f13, $f0, $f1 (Delay Slot)
    ctx->f[13] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x323E80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x323E80u, 0x329718u, 0x329720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x329720u;
label_329720:
    // 0x329720: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x329720u;
    {
        const bool branch_taken_0x329720 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x329720) {
            ctx->pc = 0x329730u;
            goto label_329730;
        }
    }
    ctx->pc = 0x329728u;
    // 0x329728: 0x10000065  b           . + 4 + (0x65 << 2)
    ctx->pc = 0x329728u;
    {
        const bool branch_taken_0x329728 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32972Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329728u;
        // 0x32972c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x329728) {
            ctx->pc = 0x3298C0u;
            goto label_3298c0;
        }
    }
    ctx->pc = 0x329730u;
label_329730:
    // 0x329730: 0x92650000  lbu         $a1, 0x0($s3)
    ctx->pc = 0x329730u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x329734: 0xc0bcdb4  jal         func_2F36D0
    ctx->pc = 0x329734u;
    SET_GPR_U32(ctx, 31, 0x32973Cu);
    ctx->pc = 0x329738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x329734u;
    // 0x329738: 0x27a4006c  addiu       $a0, $sp, 0x6C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 108));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F36D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F36D0u, 0x329734u, 0x32973Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32973Cu;
label_32973c:
    // 0x32973c: 0x92650000  lbu         $a1, 0x0($s3)
    ctx->pc = 0x32973cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x329740: 0xc0bcdb4  jal         func_2F36D0
    ctx->pc = 0x329740u;
    SET_GPR_U32(ctx, 31, 0x329748u);
    ctx->pc = 0x329744u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x329740u;
    // 0x329744: 0x27a40068  addiu       $a0, $sp, 0x68 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F36D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F36D0u, 0x329740u, 0x329748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x329748u;
label_329748:
    // 0x329748: 0x8fa3006c  lw          $v1, 0x6C($sp)
    ctx->pc = 0x329748u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
    // 0x32974c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x32974cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x329750: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x329750u;
    {
        const bool branch_taken_0x329750 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x329750) {
            ctx->pc = 0x329770u;
            goto label_329770;
        }
    }
    ctx->pc = 0x329758u;
    // 0x329758: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x329758u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x32975c: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x32975Cu;
    {
        const bool branch_taken_0x32975c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x32975c) {
            ctx->pc = 0x329778u;
            goto label_329778;
        }
    }
    ctx->pc = 0x329764u;
    // 0x329764: 0x8fa20068  lw          $v0, 0x68($sp)
    ctx->pc = 0x329764u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x329768: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x329768u;
    {
        const bool branch_taken_0x329768 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x329768) {
            ctx->pc = 0x329778u;
            goto label_329778;
        }
    }
    ctx->pc = 0x329770u;
label_329770:
    // 0x329770: 0x10000053  b           . + 4 + (0x53 << 2)
    ctx->pc = 0x329770u;
    {
        const bool branch_taken_0x329770 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x329774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329770u;
        // 0x329774: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x329770) {
            ctx->pc = 0x3298C0u;
            goto label_3298c0;
        }
    }
    ctx->pc = 0x329778u;
label_329778:
    // 0x329778: 0xc0bcc84  jal         func_2F3210
    ctx->pc = 0x329778u;
    SET_GPR_U32(ctx, 31, 0x329780u);
    ctx->pc = 0x2F3210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3210u, 0x329778u, 0x329780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x329780u;
label_329780:
    // 0x329780: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x329780u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x329784: 0x5043000a  beql        $v0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x329784u;
    {
        const bool branch_taken_0x329784 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x329784) {
            ctx->pc = 0x329788u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x329784u;
            // 0x329788: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3297B0u;
            goto label_3297b0;
        }
    }
    ctx->pc = 0x32978Cu;
label_32978c:
    // 0x32978c: 0x92630016  lbu         $v1, 0x16($s3)
    ctx->pc = 0x32978cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 22)));
    // 0x329790: 0x2402000d  addiu       $v0, $zero, 0xD
    ctx->pc = 0x329790u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x329794: 0x5062001f  beql        $v1, $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x329794u;
    {
        const bool branch_taken_0x329794 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x329794) {
            ctx->pc = 0x329798u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x329794u;
            // 0x329798: 0x96440026  lhu         $a0, 0x26($s2) (Delay Slot)
            SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x329814u;
            goto label_329814;
        }
    }
    ctx->pc = 0x32979Cu;
label_32979c:
    // 0x32979c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x32979cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3297a0:
    // 0x3297a0: 0x10400035  beqz        $v0, . + 4 + (0x35 << 2)
    ctx->pc = 0x3297A0u;
    {
        const bool branch_taken_0x3297a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3297a0) {
            ctx->pc = 0x329878u;
            goto label_329878;
        }
    }
    ctx->pc = 0x3297A8u;
    // 0x3297a8: 0x10000045  b           . + 4 + (0x45 << 2)
    ctx->pc = 0x3297A8u;
    {
        const bool branch_taken_0x3297a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3297ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3297A8u;
        // 0x3297ac: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3297a8) {
            ctx->pc = 0x3298C0u;
            goto label_3298c0;
        }
    }
    ctx->pc = 0x3297B0u;
label_3297b0:
    // 0x3297b0: 0xc0bd5ac  jal         func_2F56B0
    ctx->pc = 0x3297B0u;
    SET_GPR_U32(ctx, 31, 0x3297B8u);
    ctx->pc = 0x2F56B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F56B0u, 0x3297B0u, 0x3297B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3297B8u;
label_3297b8:
    // 0x3297b8: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x3297b8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3297bc: 0xc0bd5ac  jal         func_2F56B0
    ctx->pc = 0x3297BCu;
    SET_GPR_U32(ctx, 31, 0x3297C4u);
    ctx->pc = 0x3297C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3297BCu;
    // 0x3297c0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F56B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F56B0u, 0x3297BCu, 0x3297C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3297C4u;
label_3297c4:
    // 0x3297c4: 0x2821821  addu        $v1, $s4, $v0
    ctx->pc = 0x3297c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x3297c8: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x3297c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x3297cc: 0x904215d0  lbu         $v0, 0x15D0($v0)
    ctx->pc = 0x3297ccu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5715D0u));
    // 0x3297d0: 0x43082a  slt         $at, $v0, $v1
    ctx->pc = 0x3297d0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x3297d4: 0x1020ffed  beqz        $at, . + 4 + (-0x13 << 2)
    ctx->pc = 0x3297D4u;
    {
        const bool branch_taken_0x3297d4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x3297d4) {
            ctx->pc = 0x32978Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_32978c;
        }
    }
    ctx->pc = 0x3297DCu;
    // 0x3297dc: 0x92660012  lbu         $a2, 0x12($s3)
    ctx->pc = 0x3297dcu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 18)));
    // 0x3297e0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3297e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3297e4: 0xc0c7438  jal         func_31D0E0
    ctx->pc = 0x3297E4u;
    SET_GPR_U32(ctx, 31, 0x3297ECu);
    ctx->pc = 0x3297E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3297E4u;
    // 0x3297e8: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31D0E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31D0E0u, 0x3297E4u, 0x3297ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3297ECu;
label_3297ec:
    // 0x3297ec: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3297ecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3297f0: 0x3c024170  lui         $v0, 0x4170
    ctx->pc = 0x3297f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16752 << 16));
    // 0x3297f4: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x3297f4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x3297f8: 0xc0c9160  jal         func_324580
    ctx->pc = 0x3297F8u;
    SET_GPR_U32(ctx, 31, 0x329800u);
    ctx->pc = 0x324580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324580u, 0x3297F8u, 0x329800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x329800u;
label_329800:
    // 0x329800: 0x222082a  slt         $at, $s1, $v0
    ctx->pc = 0x329800u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x329804: 0x1020ffe1  beqz        $at, . + 4 + (-0x1F << 2)
    ctx->pc = 0x329804u;
    {
        const bool branch_taken_0x329804 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x329804) {
            ctx->pc = 0x32978Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_32978c;
        }
    }
    ctx->pc = 0x32980Cu;
    // 0x32980c: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x32980Cu;
    {
        const bool branch_taken_0x32980c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x329810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32980Cu;
        // 0x329810: 0x24020009  addiu       $v0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32980c) {
            ctx->pc = 0x3298C0u;
            goto label_3298c0;
        }
    }
    ctx->pc = 0x329814u;
label_329814:
    // 0x329814: 0xc261cc8  jal         func_987320
    ctx->pc = 0x329814u;
    SET_GPR_U32(ctx, 31, 0x32981Cu);
    ctx->pc = 0x329818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x329814u;
    // 0x329818: 0x96650028  lhu         $a1, 0x28($s3) (Delay Slot)
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 40)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x987320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x987320u, 0x329814u, 0x32981Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32981Cu;
label_32981c:
    // 0x32981c: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x32981cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x329820: 0x28413000  slti        $at, $v0, 0x3000
    ctx->pc = 0x329820u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)12288) ? 1 : 0);
    // 0x329824: 0x1020ffdd  beqz        $at, . + 4 + (-0x23 << 2)
    ctx->pc = 0x329824u;
    {
        const bool branch_taken_0x329824 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x329824) {
            ctx->pc = 0x32979Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_32979c;
        }
    }
    ctx->pc = 0x32982Cu;
    // 0x32982c: 0x96650028  lhu         $a1, 0x28($s3)
    ctx->pc = 0x32982cu;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 40)));
    // 0x329830: 0xc261cc8  jal         func_987320
    ctx->pc = 0x329830u;
    SET_GPR_U32(ctx, 31, 0x329838u);
    ctx->pc = 0x329834u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x329830u;
    // 0x329834: 0x96440028  lhu         $a0, 0x28($s2) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 40)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x987320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x987320u, 0x329830u, 0x329838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x329838u;
label_329838:
    // 0x329838: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x329838u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x32983c: 0x28413000  slti        $at, $v0, 0x3000
    ctx->pc = 0x32983cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)12288) ? 1 : 0);
    // 0x329840: 0x1020ffd6  beqz        $at, . + 4 + (-0x2A << 2)
    ctx->pc = 0x329840u;
    {
        const bool branch_taken_0x329840 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x329840) {
            ctx->pc = 0x32979Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_32979c;
        }
    }
    ctx->pc = 0x329848u;
    // 0x329848: 0x92420000  lbu         $v0, 0x0($s2)
    ctx->pc = 0x329848u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x32984c: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x32984cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x329850: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x329850u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x329854: 0x94450128  lhu         $a1, 0x128($v0)
    ctx->pc = 0x329854u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 296)));
    // 0x329858: 0xc261cc8  jal         func_987320
    ctx->pc = 0x329858u;
    SET_GPR_U32(ctx, 31, 0x329860u);
    ctx->pc = 0x32985Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x329858u;
    // 0x32985c: 0x96440026  lhu         $a0, 0x26($s2) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x987320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x987320u, 0x329858u, 0x329860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x329860u;
label_329860:
    // 0x329860: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x329860u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x329864: 0x28413000  slti        $at, $v0, 0x3000
    ctx->pc = 0x329864u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)12288) ? 1 : 0);
    // 0x329868: 0x1020ffcc  beqz        $at, . + 4 + (-0x34 << 2)
    ctx->pc = 0x329868u;
    {
        const bool branch_taken_0x329868 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x329868) {
            ctx->pc = 0x32979Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_32979c;
        }
    }
    ctx->pc = 0x329870u;
    // 0x329870: 0x1000ffcb  b           . + 4 + (-0x35 << 2)
    ctx->pc = 0x329870u;
    {
        const bool branch_taken_0x329870 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x329874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329870u;
        // 0x329874: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x329870) {
            ctx->pc = 0x3297A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3297a0;
        }
    }
    ctx->pc = 0x329878u;
label_329878:
    // 0x329878: 0x44900800  mtc1        $s0, $f1
    ctx->pc = 0x329878u;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x32987c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x32987cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x329880: 0xc4401858  lwc1        $f0, 0x1858($v0)
    ctx->pc = 0x329880u;
    { uint32_t bits = FAST_READ32(0x571858u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x329884: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x329884u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x329888: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x329888u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x32988c: 0x46010302  mul.s       $f12, $f0, $f1
    ctx->pc = 0x32988cu;
    ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x329890: 0xc4401860  lwc1        $f0, 0x1860($v0)
    ctx->pc = 0x329890u;
    { uint32_t bits = FAST_READ32(0x571860u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x329894: 0xc0c8fb4  jal         func_323ED0
    ctx->pc = 0x329894u;
    SET_GPR_U32(ctx, 31, 0x32989Cu);
    ctx->pc = 0x329898u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x329894u;
    // 0x329898: 0x46010342  mul.s       $f13, $f0, $f1 (Delay Slot)
    ctx->f[13] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x323ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x323ED0u, 0x329894u, 0x32989Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32989Cu;
label_32989c:
    // 0x32989c: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x32989Cu;
    {
        const bool branch_taken_0x32989c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x32989c) {
            ctx->pc = 0x3298A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32989Cu;
            // 0x3298a0: 0x92430016  lbu         $v1, 0x16($s2) (Delay Slot)
            SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 22)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3298ACu;
            goto label_3298ac;
        }
    }
    ctx->pc = 0x3298A4u;
    // 0x3298a4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x3298A4u;
    {
        const bool branch_taken_0x3298a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3298A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3298A4u;
        // 0x3298a8: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3298a4) {
            ctx->pc = 0x3298C0u;
            goto label_3298c0;
        }
    }
    ctx->pc = 0x3298ACu;
label_3298ac:
    // 0x3298ac: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x3298acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x3298b0: 0x54620003  bnel        $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3298B0u;
    {
        const bool branch_taken_0x3298b0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x3298b0) {
            ctx->pc = 0x3298B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3298B0u;
            // 0x3298b4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3298C0u;
            goto label_3298c0;
        }
    }
    ctx->pc = 0x3298B8u;
    // 0x3298b8: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x3298B8u;
    {
        const bool branch_taken_0x3298b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3298BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3298B8u;
        // 0x3298bc: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3298b8) {
            ctx->pc = 0x3298C0u;
            goto label_3298c0;
        }
    }
    ctx->pc = 0x3298C0u;
label_3298c0:
    // 0x3298c0: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x3298c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3298c4: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x3298c4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3298c8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x3298c8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3298cc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3298ccu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3298d0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3298d0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3298d4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x3298d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3298d8: 0x3e00008  jr          $ra
    ctx->pc = 0x3298D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3298DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3298D8u;
        // 0x3298dc: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3298D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3298E0u;
}
