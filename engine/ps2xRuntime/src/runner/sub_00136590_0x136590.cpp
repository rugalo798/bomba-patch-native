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

// Function: sub_00136590
// Address: 0x136590 - 0x136760
void sub_00136590_0x136590(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00136590_0x136590");
#endif

    switch (ctx->pc) {
        case 0x1365f0u: goto label_1365f0;
        case 0x136614u: goto label_136614;
        case 0x13661cu: goto label_13661c;
        case 0x136624u: goto label_136624;
        case 0x13662cu: goto label_13662c;
        case 0x136634u: goto label_136634;
        case 0x13663cu: goto label_13663c;
        case 0x13664cu: goto label_13664c;
        case 0x136658u: goto label_136658;
        case 0x136668u: goto label_136668;
        case 0x136678u: goto label_136678;
        case 0x13668cu: goto label_13668c;
        case 0x1366d0u: goto label_1366d0;
        case 0x1366f8u: goto label_1366f8;
        case 0x136720u: goto label_136720;
        case 0x136728u: goto label_136728;
        case 0x136730u: goto label_136730;
        case 0x136738u: goto label_136738;
        default: break;
    }

    ctx->pc = 0x136590u;

    // 0x136590: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x136590u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x136594: 0x3c033f00  lui         $v1, 0x3F00
    ctx->pc = 0x136594u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16128 << 16));
    // 0x136598: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x136598u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x13659c: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x13659cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1365a0: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1365a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1365a4: 0x24050080  addiu       $a1, $zero, 0x80
    ctx->pc = 0x1365a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1365a8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1365a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1365ac: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x1365acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x1365b0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1365b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1365b4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1365b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1365b8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1365b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1365bc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1365bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1365c0: 0xc461cbd8  lwc1        $f1, -0x3428($v1)
    ctx->pc = 0x1365c0u;
    { uint32_t bits = FAST_READ32(0x4DCBD8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1365c4: 0x46011040  add.s       $f1, $f2, $f1
    ctx->pc = 0x1365c4u;
    ctx->f[1] = FPU_ADD_S(ctx->f[2], ctx->f[1]);
    // 0x1365c8: 0x3c034f00  lui         $v1, 0x4F00
    ctx->pc = 0x1365c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)20224 << 16));
    // 0x1365cc: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1365ccu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1365d0: 0x0  nop
    ctx->pc = 0x1365d0u;
    // NOP
    // 0x1365d4: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x1365d4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1365d8: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x1365D8u;
    {
        const bool branch_taken_0x1365d8 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1365DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1365D8u;
        // 0x1365dc: 0x80a82d  daddu       $s5, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1365d8) {
            ctx->pc = 0x1365F0u;
            goto label_1365f0;
        }
    }
    ctx->pc = 0x1365E0u;
    // 0x1365e0: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1365e0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1365e4: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x1365e4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x1365e8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1365E8u;
    {
        const bool branch_taken_0x1365e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1365ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1365E8u;
        // 0x1365ec: 0xa4a023  subu        $s4, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1365e8) {
            ctx->pc = 0x13660Cu;
            goto label_13660c;
        }
    }
    ctx->pc = 0x1365F0u;
label_1365f0:
    // 0x1365f0: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1365f0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1365f4: 0x3c038000  lui         $v1, 0x8000
    ctx->pc = 0x1365f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
    // 0x1365f8: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1365f8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1365fc: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x1365fcu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x136600: 0x0  nop
    ctx->pc = 0x136600u;
    // NOP
    // 0x136604: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x136604u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x136608: 0xa4a023  subu        $s4, $a1, $a0
    ctx->pc = 0x136608u;
    SET_GPR_S32(ctx, 20, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
label_13660c:
    // 0x13660c: 0x16800003  bnez        $s4, . + 4 + (0x3 << 2)
    ctx->pc = 0x13660Cu;
    {
        const bool branch_taken_0x13660c = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        if (branch_taken_0x13660c) {
            ctx->pc = 0x13661Cu;
            goto label_13661c;
        }
    }
    ctx->pc = 0x136614u;
label_136614:
    // 0x136614: 0x10000048  b           . + 4 + (0x48 << 2)
    ctx->pc = 0x136614u;
    {
        const bool branch_taken_0x136614 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x136618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x136614u;
        // 0x136618: 0xdfbf0060  ld          $ra, 0x60($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x136614) {
            ctx->pc = 0x136738u;
            goto label_136738;
        }
    }
    ctx->pc = 0x13661Cu;
label_13661c:
    // 0x13661c: 0xc04ee34  jal         func_13B8D0
    ctx->pc = 0x13661Cu;
    SET_GPR_U32(ctx, 31, 0x136624u);
    ctx->pc = 0x13B8D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B8D0u, 0x13661Cu, 0x136624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136624u;
label_136624:
    // 0x136624: 0xc04ee30  jal         func_13B8C0
    ctx->pc = 0x136624u;
    SET_GPR_U32(ctx, 31, 0x13662Cu);
    ctx->pc = 0x136628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x136624u;
    // 0x136628: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B8C0u, 0x136624u, 0x13662Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13662Cu;
label_13662c:
    // 0x13662c: 0xc04ee2c  jal         func_13B8B0
    ctx->pc = 0x13662Cu;
    SET_GPR_U32(ctx, 31, 0x136634u);
    ctx->pc = 0x136630u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13662Cu;
    // 0x136630: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B8B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B8B0u, 0x13662Cu, 0x136634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136634u;
label_136634:
    // 0x136634: 0xc04ee28  jal         func_13B8A0
    ctx->pc = 0x136634u;
    SET_GPR_U32(ctx, 31, 0x13663Cu);
    ctx->pc = 0x136638u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x136634u;
    // 0x136638: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B8A0u, 0x136634u, 0x13663Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13663Cu;
label_13663c:
    // 0x13663c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x13663cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x136640: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x136640u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x136644: 0xc040d4e  jal         func_103538
    ctx->pc = 0x136644u;
    SET_GPR_U32(ctx, 31, 0x13664Cu);
    ctx->pc = 0x136648u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x136644u;
    // 0x136648: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103538u, 0x136644u, 0x13664Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13664Cu;
label_13664c:
    // 0x13664c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x13664cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x136650: 0xc040dbc  jal         func_1036F0
    ctx->pc = 0x136650u;
    SET_GPR_U32(ctx, 31, 0x136658u);
    ctx->pc = 0x136654u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x136650u;
    // 0x136654: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1036F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1036F0u, 0x136650u, 0x136658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136658u;
label_136658:
    // 0x136658: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x136658u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x13665c: 0x784588a0  lq          $a1, -0x7760($v0)
    ctx->pc = 0x13665cu;
    SET_GPR_VEC(ctx, 5, FAST_READ128(0x3588A0u));
    // 0x136660: 0xc040dde  jal         func_103778
    ctx->pc = 0x136660u;
    SET_GPR_U32(ctx, 31, 0x136668u);
    ctx->pc = 0x136664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x136660u;
    // 0x136664: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103778u, 0x136660u, 0x136668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136668u;
label_136668:
    // 0x136668: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x136668u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13666c: 0x24050042  addiu       $a1, $zero, 0x42
    ctx->pc = 0x13666cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 66));
    // 0x136670: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x136670u;
    SET_GPR_U32(ctx, 31, 0x136678u);
    ctx->pc = 0x136674u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x136670u;
    // 0x136674: 0x24060044  addiu       $a2, $zero, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x136670u, 0x136678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136678u;
label_136678:
    // 0x136678: 0x3c020005  lui         $v0, 0x5
    ctx->pc = 0x136678u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)5 << 16));
    // 0x13667c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x13667cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x136680: 0x24050047  addiu       $a1, $zero, 0x47
    ctx->pc = 0x136680u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
    // 0x136684: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x136684u;
    SET_GPR_U32(ctx, 31, 0x13668Cu);
    ctx->pc = 0x136688u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x136684u;
    // 0x136688: 0x34460003  ori         $a2, $v0, 0x3 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x136684u, 0x13668Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13668Cu;
label_13668c:
    // 0x13668c: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x13668cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x136690: 0x14183c  dsll32      $v1, $s4, 0
    ctx->pc = 0x136690u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 20) << (32 + 0));
    // 0x136694: 0x9c47cbe4  lwu         $a3, -0x341C($v0)
    ctx->pc = 0x136694u;
    SET_GPR_ZE32(ctx, 7, READ32(ADD32(GPR_U32(ctx, 2), 4294953956)));
    // 0x136698: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x136698u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x13669c: 0x33638  dsll        $a2, $v1, 24
    ctx->pc = 0x13669cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) << 24);
    // 0x1366a0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1366a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1366a4: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x1366a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x1366a8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1366a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1366ac: 0x9c63cbe8  lwu         $v1, -0x3418($v1)
    ctx->pc = 0x1366acu;
    SET_GPR_ZE32(ctx, 3, FAST_READ32(0x4DCBE8u));
    // 0x1366b0: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x1366b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x1366b4: 0x9c42cbec  lwu         $v0, -0x3414($v0)
    ctx->pc = 0x1366b4u;
    SET_GPR_ZE32(ctx, 2, FAST_READ32(0x4DCBECu));
    // 0x1366b8: 0x31a38  dsll        $v1, $v1, 8
    ctx->pc = 0x1366b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 8);
    // 0x1366bc: 0xe31825  or          $v1, $a3, $v1
    ctx->pc = 0x1366bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 7) | GPR_U64(ctx, 3));
    // 0x1366c0: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x1366c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x1366c4: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1366c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1366c8: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x1366C8u;
    SET_GPR_U32(ctx, 31, 0x1366D0u);
    ctx->pc = 0x1366CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1366C8u;
    // 0x1366cc: 0xc23025  or          $a2, $a2, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x1366C8u, 0x1366D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1366D0u;
label_1366d0:
    // 0x1366d0: 0x121100  sll         $v0, $s2, 4
    ctx->pc = 0x1366d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 4));
    // 0x1366d4: 0x132100  sll         $a0, $s3, 4
    ctx->pc = 0x1366d4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 19), 4));
    // 0x1366d8: 0x21c38  dsll        $v1, $v0, 16
    ctx->pc = 0x1366d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << 16);
    // 0x1366dc: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x1366dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1366e0: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x1366e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x1366e4: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x1366e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x1366e8: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1366e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1366ec: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1366ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1366f0: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x1366F0u;
    SET_GPR_U32(ctx, 31, 0x1366F8u);
    ctx->pc = 0x1366F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1366F0u;
    // 0x1366f4: 0x623025  or          $a2, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x1366F0u, 0x1366F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1366F8u;
label_1366f8:
    // 0x1366f8: 0x101100  sll         $v0, $s0, 4
    ctx->pc = 0x1366f8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
    // 0x1366fc: 0x112100  sll         $a0, $s1, 4
    ctx->pc = 0x1366fcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 17), 4));
    // 0x136700: 0x21c38  dsll        $v1, $v0, 16
    ctx->pc = 0x136700u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << 16);
    // 0x136704: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x136704u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x136708: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x136708u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x13670c: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x13670cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x136710: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x136710u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x136714: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x136714u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x136718: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x136718u;
    SET_GPR_U32(ctx, 31, 0x136720u);
    ctx->pc = 0x13671Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x136718u;
    // 0x13671c: 0x623025  or          $a2, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x136718u, 0x136720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136720u;
label_136720:
    // 0x136720: 0xc040de4  jal         func_103790
    ctx->pc = 0x136720u;
    SET_GPR_U32(ctx, 31, 0x136728u);
    ctx->pc = 0x136724u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x136720u;
    // 0x136724: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103790u, 0x136720u, 0x136728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136728u;
label_136728:
    // 0x136728: 0xc040dd2  jal         func_103748
    ctx->pc = 0x136728u;
    SET_GPR_U32(ctx, 31, 0x136730u);
    ctx->pc = 0x13672Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x136728u;
    // 0x13672c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103748u, 0x136728u, 0x136730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136730u;
label_136730:
    // 0x136730: 0x1000ffb8  b           . + 4 + (-0x48 << 2)
    ctx->pc = 0x136730u;
    {
        const bool branch_taken_0x136730 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x136730) {
            ctx->pc = 0x136614u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_136614;
        }
    }
    ctx->pc = 0x136738u;
label_136738:
    // 0x136738: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x136738u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x13673c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x13673cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x136740: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x136740u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x136744: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x136744u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x136748: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x136748u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13674c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x13674cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x136750: 0x3e00008  jr          $ra
    ctx->pc = 0x136750u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x136754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x136750u;
        // 0x136754: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x136750u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x136758u;
    // 0x136758: 0x0  nop
    ctx->pc = 0x136758u;
    // NOP
    // 0x13675c: 0x0  nop
    ctx->pc = 0x13675cu;
    // NOP
    ctx->pc = 0x136760u;
}
