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

// Function: sub_001765D0
// Address: 0x1765d0 - 0x176ae0
void sub_001765D0_0x1765d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001765D0_0x1765d0");
#endif

    switch (ctx->pc) {
        case 0x1765f8u: goto label_1765f8;
        case 0x17660cu: goto label_17660c;
        case 0x176614u: goto label_176614;
        case 0x17661cu: goto label_17661c;
        case 0x176624u: goto label_176624;
        case 0x176654u: goto label_176654;
        case 0x176664u: goto label_176664;
        case 0x1766d0u: goto label_1766d0;
        case 0x1766d8u: goto label_1766d8;
        case 0x1766f0u: goto label_1766f0;
        case 0x176730u: goto label_176730;
        case 0x176740u: goto label_176740;
        case 0x176750u: goto label_176750;
        case 0x176758u: goto label_176758;
        case 0x176760u: goto label_176760;
        case 0x176768u: goto label_176768;
        case 0x176770u: goto label_176770;
        case 0x176778u: goto label_176778;
        case 0x176780u: goto label_176780;
        case 0x176788u: goto label_176788;
        case 0x176790u: goto label_176790;
        case 0x176798u: goto label_176798;
        case 0x1767a0u: goto label_1767a0;
        case 0x1767a8u: goto label_1767a8;
        case 0x1767ecu: goto label_1767ec;
        case 0x176854u: goto label_176854;
        case 0x17685cu: goto label_17685c;
        case 0x176868u: goto label_176868;
        case 0x176878u: goto label_176878;
        case 0x1768d8u: goto label_1768d8;
        case 0x176920u: goto label_176920;
        case 0x176954u: goto label_176954;
        case 0x176a24u: goto label_176a24;
        case 0x176a58u: goto label_176a58;
        case 0x176a70u: goto label_176a70;
        case 0x176a78u: goto label_176a78;
        case 0x176a80u: goto label_176a80;
        case 0x176a88u: goto label_176a88;
        case 0x176a90u: goto label_176a90;
        case 0x176a98u: goto label_176a98;
        case 0x1765e0u: goto label_1765e0;
        default: break;
    }

    ctx->pc = 0x1765d0u;

    // 0x1765d0: 0x805dab8  j           func_176AE0
    ctx->pc = 0x1765D0u;
    ctx->pc = 0x1765D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1765D0u;
    // 0x1765d4: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x176AE0u;
    sub_00176AE0_0x176ae0(rdram, ctx, runtime); return;
    ctx->pc = 0x1765D8u;
    // 0x1765d8: 0x0  nop
    ctx->pc = 0x1765d8u;
    // NOP
    // 0x1765dc: 0x0  nop
    ctx->pc = 0x1765dcu;
    // NOP
label_1765e0:
    // 0x1765e0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1765e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1765e4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1765e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1765e8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1765e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1765ec: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1765ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1765f0: 0xc05e550  jal         func_179540
    ctx->pc = 0x1765F0u;
    SET_GPR_U32(ctx, 31, 0x1765F8u);
    ctx->pc = 0x1765F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1765F0u;
    // 0x1765f4: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x179540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x179540u, 0x1765F0u, 0x1765F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1765F8u;
label_1765f8:
    // 0x1765f8: 0x10400037  beqz        $v0, . + 4 + (0x37 << 2)
    ctx->pc = 0x1765F8u;
    {
        const bool branch_taken_0x1765f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1765f8) {
            ctx->pc = 0x1766D8u;
            goto label_1766d8;
        }
    }
    ctx->pc = 0x176600u;
    // 0x176600: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x176600u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x176604: 0xc04f490  jal         func_13D240
    ctx->pc = 0x176604u;
    SET_GPR_U32(ctx, 31, 0x17660Cu);
    ctx->pc = 0x176608u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x176604u;
    // 0x176608: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D240u, 0x176604u, 0x17660Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17660Cu;
label_17660c:
    // 0x17660c: 0xc04f4d8  jal         func_13D360
    ctx->pc = 0x17660Cu;
    SET_GPR_U32(ctx, 31, 0x176614u);
    ctx->pc = 0x13D360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D360u, 0x17660Cu, 0x176614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x176614u;
label_176614:
    // 0x176614: 0xc04f4a4  jal         func_13D290
    ctx->pc = 0x176614u;
    SET_GPR_U32(ctx, 31, 0x17661Cu);
    ctx->pc = 0x13D290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D290u, 0x176614u, 0x17661Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17661Cu;
label_17661c:
    // 0x17661c: 0xc04f518  jal         func_13D460
    ctx->pc = 0x17661Cu;
    SET_GPR_U32(ctx, 31, 0x176624u);
    ctx->pc = 0x176620u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17661Cu;
    // 0x176620: 0x2404000d  addiu       $a0, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D460u, 0x17661Cu, 0x176624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x176624u;
label_176624:
    // 0x176624: 0x3c02003e  lui         $v0, 0x3E
    ctx->pc = 0x176624u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)62 << 16));
    // 0x176628: 0xc441ab30  lwc1        $f1, -0x54D0($v0)
    ctx->pc = 0x176628u;
    { uint32_t bits = FAST_READ32(0x3DAB30u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x17662c: 0xc7809b50  lwc1        $f0, -0x64B0($gp)
    ctx->pc = 0x17662cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294941520)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x176630: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x176630u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x176634: 0x45010024  bc1t        . + 4 + (0x24 << 2)
    ctx->pc = 0x176634u;
    {
        const bool branch_taken_0x176634 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x176634) {
            ctx->pc = 0x1766C8u;
            goto label_1766c8;
        }
    }
    ctx->pc = 0x17663Cu;
    // 0x17663c: 0x3c110038  lui         $s1, 0x38
    ctx->pc = 0x17663cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)56 << 16));
    // 0x176640: 0x3c10004f  lui         $s0, 0x4F
    ctx->pc = 0x176640u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)79 << 16));
    // 0x176644: 0xe7819b50  swc1        $f1, -0x64B0($gp)
    ctx->pc = 0x176644u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 28), 4294941520), bits); }
    // 0x176648: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x176648u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17664c: 0x26319680  addiu       $s1, $s1, -0x6980
    ctx->pc = 0x17664cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294940288));
    // 0x176650: 0x26100a80  addiu       $s0, $s0, 0xA80
    ctx->pc = 0x176650u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 2688));
label_176654:
    // 0x176654: 0xc7819b50  lwc1        $f1, -0x64B0($gp)
    ctx->pc = 0x176654u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294941520)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x176658: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x176658u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x17665c: 0xc0474dc  jal         func_11D370
    ctx->pc = 0x17665Cu;
    SET_GPR_U32(ctx, 31, 0x176664u);
    ctx->pc = 0x176660u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17665Cu;
    // 0x176660: 0x46000b02  mul.s       $f12, $f1, $f0 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D370u, 0x17665Cu, 0x176664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x176664u;
label_176664:
    // 0x176664: 0x3c033fb8  lui         $v1, 0x3FB8
    ctx->pc = 0x176664u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16312 << 16));
    // 0x176668: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x176668u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x17666c: 0x3464aa3b  ori         $a0, $v1, 0xAA3B
    ctx->pc = 0x17666cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)43579);
    // 0x176670: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x176670u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x176674: 0x44841000  mtc1        $a0, $f2
    ctx->pc = 0x176674u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x176678: 0x3c034180  lui         $v1, 0x4180
    ctx->pc = 0x176678u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16768 << 16));
    // 0x17667c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x17667cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x176680: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x176680u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x176684: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x176684u;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x176688: 0x2a420002  slti        $v0, $s2, 0x2
    ctx->pc = 0x176688u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x17668c: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x17668cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x176690: 0x46000047  neg.s       $f1, $f0
    ctx->pc = 0x176690u;
    ctx->f[1] = FPU_NEG_S(ctx->f[0]);
    // 0x176694: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x176694u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x176698: 0x0  nop
    ctx->pc = 0x176698u;
    // NOP
    // 0x17669c: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x17669cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1766a0: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1766a0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1766a4: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x1766a4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x1766a8: 0x0  nop
    ctx->pc = 0x1766a8u;
    // NOP
    // 0x1766ac: 0x30630fff  andi        $v1, $v1, 0xFFF
    ctx->pc = 0x1766acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4095);
    // 0x1766b0: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x1766b0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x1766b4: 0x1440ffe7  bnez        $v0, . + 4 + (-0x19 << 2)
    ctx->pc = 0x1766B4u;
    {
        const bool branch_taken_0x1766b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1766B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1766B4u;
        // 0x1766b8: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1766b4) {
            ctx->pc = 0x176654u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_176654;
        }
    }
    ctx->pc = 0x1766BCu;
    // 0x1766bc: 0x3c020014  lui         $v0, 0x14
    ctx->pc = 0x1766bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20 << 16));
    // 0x1766c0: 0x2442e250  addiu       $v0, $v0, -0x1DB0
    ctx->pc = 0x1766c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959696));
    // 0x1766c4: 0xaf829b58  sw          $v0, -0x64A8($gp)
    ctx->pc = 0x1766c4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941528), GPR_U32(ctx, 2));
label_1766c8:
    // 0x1766c8: 0xc05dab8  jal         func_176AE0
    ctx->pc = 0x1766C8u;
    SET_GPR_U32(ctx, 31, 0x1766D0u);
    ctx->pc = 0x1766CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1766C8u;
    // 0x1766cc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x176AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x176AE0u, 0x1766C8u, 0x1766D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1766D0u;
label_1766d0:
    // 0x1766d0: 0xc05dab8  jal         func_176AE0
    ctx->pc = 0x1766D0u;
    SET_GPR_U32(ctx, 31, 0x1766D8u);
    ctx->pc = 0x1766D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1766D0u;
    // 0x1766d4: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x176AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x176AE0u, 0x1766D0u, 0x1766D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1766D8u;
label_1766d8:
    // 0x1766d8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1766d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1766dc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1766dcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1766e0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1766e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1766e4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1766e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1766e8: 0x3e00008  jr          $ra
    ctx->pc = 0x1766E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1766ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1766E8u;
        // 0x1766ec: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1766E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1766F0u;
label_1766f0:
    // 0x1766f0: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x1766f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x1766f4: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x1766f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x1766f8: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x1766f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x1766fc: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x1766fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x176700: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x176700u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x176704: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x176704u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x176708: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x176708u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x17670c: 0xe7bb001c  swc1        $f27, 0x1C($sp)
    ctx->pc = 0x17670cu;
    { float f = ctx->f[27]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 28), bits); }
    // 0x176710: 0xe7ba0018  swc1        $f26, 0x18($sp)
    ctx->pc = 0x176710u;
    { float f = ctx->f[26]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x176714: 0xe7b90014  swc1        $f25, 0x14($sp)
    ctx->pc = 0x176714u;
    { float f = ctx->f[25]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x176718: 0xe7b80010  swc1        $f24, 0x10($sp)
    ctx->pc = 0x176718u;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x17671c: 0xe7b7000c  swc1        $f23, 0xC($sp)
    ctx->pc = 0x17671cu;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    // 0x176720: 0xe7b60008  swc1        $f22, 0x8($sp)
    ctx->pc = 0x176720u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x176724: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x176724u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x176728: 0xc05e550  jal         func_179540
    ctx->pc = 0x176728u;
    SET_GPR_U32(ctx, 31, 0x176730u);
    ctx->pc = 0x17672Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x176728u;
    // 0x17672c: 0xe7b40000  swc1        $f20, 0x0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x179540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x179540u, 0x176728u, 0x176730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x176730u;
label_176730:
    // 0x176730: 0x104000d9  beqz        $v0, . + 4 + (0xD9 << 2)
    ctx->pc = 0x176730u;
    {
        const bool branch_taken_0x176730 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x176730) {
            ctx->pc = 0x176A98u;
            goto label_176a98;
        }
    }
    ctx->pc = 0x176738u;
    // 0x176738: 0xc049438  jal         func_1250E0
    ctx->pc = 0x176738u;
    SET_GPR_U32(ctx, 31, 0x176740u);
    ctx->pc = 0x1250E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1250E0u, 0x176738u, 0x176740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x176740u;
label_176740:
    // 0x176740: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x176740u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x176744: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x176744u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x176748: 0xc04f490  jal         func_13D240
    ctx->pc = 0x176748u;
    SET_GPR_U32(ctx, 31, 0x176750u);
    ctx->pc = 0x17674Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x176748u;
    // 0x17674c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D240u, 0x176748u, 0x176750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x176750u;
label_176750:
    // 0x176750: 0xc04f518  jal         func_13D460
    ctx->pc = 0x176750u;
    SET_GPR_U32(ctx, 31, 0x176758u);
    ctx->pc = 0x176754u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x176750u;
    // 0x176754: 0x24041001  addiu       $a0, $zero, 0x1001 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4097));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D460u, 0x176750u, 0x176758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x176758u;
label_176758:
    // 0x176758: 0xc04f4f4  jal         func_13D3D0
    ctx->pc = 0x176758u;
    SET_GPR_U32(ctx, 31, 0x176760u);
    ctx->pc = 0x17675Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x176758u;
    // 0x17675c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D3D0u, 0x176758u, 0x176760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x176760u;
label_176760:
    // 0x176760: 0xc04f4c4  jal         func_13D310
    ctx->pc = 0x176760u;
    SET_GPR_U32(ctx, 31, 0x176768u);
    ctx->pc = 0x176764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x176760u;
    // 0x176764: 0x3c040003  lui         $a0, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)3 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D310u, 0x176760u, 0x176768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x176768u;
label_176768:
    // 0x176768: 0xc05dab8  jal         func_176AE0
    ctx->pc = 0x176768u;
    SET_GPR_U32(ctx, 31, 0x176770u);
    ctx->pc = 0x17676Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x176768u;
    // 0x17676c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x176AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x176AE0u, 0x176768u, 0x176770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x176770u;
label_176770:
    // 0x176770: 0xc071448  jal         func_1C5120
    ctx->pc = 0x176770u;
    SET_GPR_U32(ctx, 31, 0x176778u);
    ctx->pc = 0x176774u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x176770u;
    // 0x176774: 0x8f849b54  lw          $a0, -0x64AC($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941524)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C5120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C5120u, 0x176770u, 0x176778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x176778u;
label_176778:
    // 0x176778: 0xc0713fc  jal         func_1C4FF0
    ctx->pc = 0x176778u;
    SET_GPR_U32(ctx, 31, 0x176780u);
    ctx->pc = 0x1C4FF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4FF0u, 0x176778u, 0x176780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x176780u;
label_176780:
    // 0x176780: 0xc071414  jal         func_1C5050
    ctx->pc = 0x176780u;
    SET_GPR_U32(ctx, 31, 0x176788u);
    ctx->pc = 0x1C5050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C5050u, 0x176780u, 0x176788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x176788u;
label_176788:
    // 0x176788: 0xc0713c4  jal         func_1C4F10
    ctx->pc = 0x176788u;
    SET_GPR_U32(ctx, 31, 0x176790u);
    ctx->pc = 0x1C4F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4F10u, 0x176788u, 0x176790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x176790u;
label_176790:
    // 0x176790: 0xc0713b0  jal         func_1C4EC0
    ctx->pc = 0x176790u;
    SET_GPR_U32(ctx, 31, 0x176798u);
    ctx->pc = 0x176794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x176790u;
    // 0x176794: 0x97849b5c  lhu         $a0, -0x64A4($gp) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294941532)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C4EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4EC0u, 0x176790u, 0x176798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x176798u;
label_176798:
    // 0x176798: 0xc04f518  jal         func_13D460
    ctx->pc = 0x176798u;
    SET_GPR_U32(ctx, 31, 0x1767A0u);
    ctx->pc = 0x17679Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x176798u;
    // 0x17679c: 0x24041000  addiu       $a0, $zero, 0x1000 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D460u, 0x176798u, 0x1767A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1767A0u;
label_1767a0:
    // 0x1767a0: 0xc04f4c4  jal         func_13D310
    ctx->pc = 0x1767A0u;
    SET_GPR_U32(ctx, 31, 0x1767A8u);
    ctx->pc = 0x1767A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1767A0u;
    // 0x1767a4: 0x3c040003  lui         $a0, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)3 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D310u, 0x1767A0u, 0x1767A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1767A8u;
label_1767a8:
    // 0x1767a8: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x1767a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x1767ac: 0x8c510a74  lw          $s1, 0xA74($v0)
    ctx->pc = 0x1767acu;
    SET_GPR_S32(ctx, 17, (int32_t)FAST_READ32(0x4F0A74u));
    // 0x1767b0: 0x122000ad  beqz        $s1, . + 4 + (0xAD << 2)
    ctx->pc = 0x1767B0u;
    {
        const bool branch_taken_0x1767b0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x1767b0) {
            ctx->pc = 0x176A68u;
            goto label_176a68;
        }
    }
    ctx->pc = 0x1767B8u;
    // 0x1767b8: 0x3c024479  lui         $v0, 0x4479
    ctx->pc = 0x1767b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17529 << 16));
    // 0x1767bc: 0x3443f99a  ori         $v1, $v0, 0xF99A
    ctx->pc = 0x1767bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)63898);
    // 0x1767c0: 0x3c024348  lui         $v0, 0x4348
    ctx->pc = 0x1767c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17224 << 16));
    // 0x1767c4: 0x4482b800  mtc1        $v0, $f23
    ctx->pc = 0x1767c4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[23], &bits, sizeof(bits)); }
    // 0x1767c8: 0x4483c000  mtc1        $v1, $f24
    ctx->pc = 0x1767c8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[24], &bits, sizeof(bits)); }
    // 0x1767cc: 0x3c023e4c  lui         $v0, 0x3E4C
    ctx->pc = 0x1767ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15948 << 16));
    // 0x1767d0: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x1767d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x1767d4: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1767d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1767d8: 0x4482a800  mtc1        $v0, $f21
    ctx->pc = 0x1767d8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x1767dc: 0x4480c800  mtc1        $zero, $f25
    ctx->pc = 0x1767dcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[25], &bits, sizeof(bits)); }
    // 0x1767e0: 0x3c02437f  lui         $v0, 0x437F
    ctx->pc = 0x1767e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17279 << 16));
    // 0x1767e4: 0x4483b000  mtc1        $v1, $f22
    ctx->pc = 0x1767e4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x1767e8: 0x4482a000  mtc1        $v0, $f20
    ctx->pc = 0x1767e8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_1767ec:
    // 0x1767ec: 0x82220000  lb          $v0, 0x0($s1)
    ctx->pc = 0x1767ecu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1767f0: 0x10400099  beqz        $v0, . + 4 + (0x99 << 2)
    ctx->pc = 0x1767F0u;
    {
        const bool branch_taken_0x1767f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1767f0) {
            ctx->pc = 0x176A58u;
            goto label_176a58;
        }
    }
    ctx->pc = 0x1767F8u;
    // 0x1767f8: 0x8e300034  lw          $s0, 0x34($s1)
    ctx->pc = 0x1767f8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
    // 0x1767fc: 0x12000096  beqz        $s0, . + 4 + (0x96 << 2)
    ctx->pc = 0x1767FCu;
    {
        const bool branch_taken_0x1767fc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1767fc) {
            ctx->pc = 0x176A58u;
            goto label_176a58;
        }
    }
    ctx->pc = 0x176804u;
    // 0x176804: 0x8e24011c  lw          $a0, 0x11C($s1)
    ctx->pc = 0x176804u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 284)));
    // 0x176808: 0xc6210114  lwc1        $f1, 0x114($s1)
    ctx->pc = 0x176808u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 276)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x17680c: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x17680cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x176810: 0x24420cd0  addiu       $v0, $v0, 0xCD0
    ctx->pc = 0x176810u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3280));
    // 0x176814: 0x41900  sll         $v1, $a0, 4
    ctx->pc = 0x176814u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x176818: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x176818u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x17681c: 0x31940  sll         $v1, $v1, 5
    ctx->pc = 0x17681cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x176820: 0x46190836  c.le.s      $f1, $f25
    ctx->pc = 0x176820u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[25])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x176824: 0x4501008c  bc1t        . + 4 + (0x8C << 2)
    ctx->pc = 0x176824u;
    {
        const bool branch_taken_0x176824 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x176828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x176824u;
        // 0x176828: 0x439821  addu        $s3, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x176824) {
            ctx->pc = 0x176A58u;
            goto label_176a58;
        }
    }
    ctx->pc = 0x17682Cu;
    // 0x17682c: 0xc6200118  lwc1        $f0, 0x118($s1)
    ctx->pc = 0x17682cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 280)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x176830: 0x460106c2  mul.s       $f27, $f0, $f1
    ctx->pc = 0x176830u;
    ctx->f[27] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x176834: 0x4619d836  c.le.s      $f27, $f25
    ctx->pc = 0x176834u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[27], ctx->f[25])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x176838: 0x45010039  bc1t        . + 4 + (0x39 << 2)
    ctx->pc = 0x176838u;
    {
        const bool branch_taken_0x176838 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x176838) {
            ctx->pc = 0x176920u;
            goto label_176920;
        }
    }
    ctx->pc = 0x176840u;
    // 0x176840: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x176840u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x176844: 0x10400036  beqz        $v0, . + 4 + (0x36 << 2)
    ctx->pc = 0x176844u;
    {
        const bool branch_taken_0x176844 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x176844) {
            ctx->pc = 0x176920u;
            goto label_176920;
        }
    }
    ctx->pc = 0x17684Cu;
    // 0x17684c: 0xc04f47c  jal         func_13D1F0
    ctx->pc = 0x17684Cu;
    SET_GPR_U32(ctx, 31, 0x176854u);
    ctx->pc = 0x13D1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D1F0u, 0x17684Cu, 0x176854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x176854u;
label_176854:
    // 0x176854: 0xc04f404  jal         func_13D010
    ctx->pc = 0x176854u;
    SET_GPR_U32(ctx, 31, 0x17685Cu);
    ctx->pc = 0x13D010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D010u, 0x176854u, 0x17685Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17685Cu;
label_17685c:
    // 0x17685c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x17685cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x176860: 0xc05dff0  jal         func_177FC0
    ctx->pc = 0x176860u;
    SET_GPR_U32(ctx, 31, 0x176868u);
    ctx->pc = 0x176864u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x176860u;
    // 0x176864: 0x4600db06  mov.s       $f12, $f27 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[27]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x177FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x177FC0u, 0x176860u, 0x176868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x176868u;
label_176868:
    // 0x176868: 0x8e6a0034  lw          $t2, 0x34($s3)
    ctx->pc = 0x176868u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 52)));
    // 0x17686c: 0xa082a  slt         $at, $zero, $t2
    ctx->pc = 0x17686cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 10)) ? 1 : 0);
    // 0x176870: 0x1020001f  beqz        $at, . + 4 + (0x1F << 2)
    ctx->pc = 0x176870u;
    {
        const bool branch_taken_0x176870 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x176874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x176870u;
        // 0x176874: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x176870) {
            ctx->pc = 0x1768F0u;
            goto label_1768f0;
        }
    }
    ctx->pc = 0x176878u;
label_176878:
    // 0x176878: 0x141140  sll         $v0, $s4, 5
    ctx->pc = 0x176878u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 20), 5));
    // 0x17687c: 0x2621821  addu        $v1, $s3, $v0
    ctx->pc = 0x17687cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x176880: 0x24640160  addiu       $a0, $v1, 0x160
    ctx->pc = 0x176880u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 352));
    // 0x176884: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x176884u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x176888: 0x8c630160  lw          $v1, 0x160($v1)
    ctx->pc = 0x176888u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 352)));
    // 0x17688c: 0x14620012  bne         $v1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x17688Cu;
    {
        const bool branch_taken_0x17688c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x17688c) {
            ctx->pc = 0x1768D8u;
            goto label_1768d8;
        }
    }
    ctx->pc = 0x176894u;
    // 0x176894: 0x27a50090  addiu       $a1, $sp, 0x90
    ctx->pc = 0x176894u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x176898: 0xd8840010  lqc2        $vf4, 0x10($a0)
    ctx->pc = 0x176898u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x17689c: 0xda2500d0  lqc2        $vf5, 0xD0($s1)
    ctx->pc = 0x17689cu;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 17), 208)));
    // 0x1768a0: 0x4be521ac  vsub.xyzw   $vf6, $vf4, $vf5
    ctx->pc = 0x1768a0u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x1768a4: 0xf8a60000  sqc2        $vf6, 0x0($a1)
    ctx->pc = 0x1768a4u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x1768a8: 0x3c03004f  lui         $v1, 0x4F
    ctx->pc = 0x1768a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)79 << 16));
    // 0x1768ac: 0x24630ad0  addiu       $v1, $v1, 0xAD0
    ctx->pc = 0x1768acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 2768));
    // 0x1768b0: 0x141180  sll         $v0, $s4, 6
    ctx->pc = 0x1768b0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 20), 6));
    // 0x1768b4: 0x4600cb06  mov.s       $f12, $f25
    ctx->pc = 0x1768b4u;
    ctx->f[12] = FPU_MOV_S(ctx->f[25]);
    // 0x1768b8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1768b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1768bc: 0x4600c346  mov.s       $f13, $f24
    ctx->pc = 0x1768bcu;
    ctx->f[13] = FPU_MOV_S(ctx->f[24]);
    // 0x1768c0: 0x8e24011c  lw          $a0, 0x11C($s1)
    ctx->pc = 0x1768c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 284)));
    // 0x1768c4: 0x4600cb86  mov.s       $f14, $f25
    ctx->pc = 0x1768c4u;
    ctx->f[14] = FPU_MOV_S(ctx->f[25]);
    // 0x1768c8: 0x42200  sll         $a0, $a0, 8
    ctx->pc = 0x1768c8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 8));
    // 0x1768cc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1768ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1768d0: 0xc041128  jal         func_1044A0
    ctx->pc = 0x1768D0u;
    SET_GPR_U32(ctx, 31, 0x1768D8u);
    ctx->pc = 0x1768D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1768D0u;
    // 0x1768d4: 0x432021  addu        $a0, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1044A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1044A0u, 0x1768D0u, 0x1768D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1768D8u;
label_1768d8:
    // 0x1768d8: 0x8e6a0034  lw          $t2, 0x34($s3)
    ctx->pc = 0x1768d8u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 52)));
    // 0x1768dc: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x1768dcu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x1768e0: 0x28a102a  slt         $v0, $s4, $t2
    ctx->pc = 0x1768e0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 10)) ? 1 : 0);
    // 0x1768e4: 0x1440ffe4  bnez        $v0, . + 4 + (-0x1C << 2)
    ctx->pc = 0x1768E4u;
    {
        const bool branch_taken_0x1768e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1768e4) {
            ctx->pc = 0x176878u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_176878;
        }
    }
    ctx->pc = 0x1768ECu;
    // 0x1768ec: 0x0  nop
    ctx->pc = 0x1768ecu;
    // NOP
label_1768f0:
    // 0x1768f0: 0x8e23011c  lw          $v1, 0x11C($s1)
    ctx->pc = 0x1768f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 284)));
    // 0x1768f4: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x1768f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x1768f8: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x1768f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x1768fc: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x1768fcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x176900: 0x24420ad0  addiu       $v0, $v0, 0xAD0
    ctx->pc = 0x176900u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2768));
    // 0x176904: 0x8e090004  lw          $t1, 0x4($s0)
    ctx->pc = 0x176904u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x176908: 0x26260050  addiu       $a2, $s1, 0x50
    ctx->pc = 0x176908u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 80));
    // 0x17690c: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x17690cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x176910: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x176910u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x176914: 0x31a00  sll         $v1, $v1, 8
    ctx->pc = 0x176914u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x176918: 0xc04f8a4  jal         func_13E290
    ctx->pc = 0x176918u;
    SET_GPR_U32(ctx, 31, 0x176920u);
    ctx->pc = 0x17691Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x176918u;
    // 0x17691c: 0x435821  addu        $t3, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E290u, 0x176918u, 0x176920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x176920u;
label_176920:
    // 0x176920: 0x8e13000c  lw          $s3, 0xC($s0)
    ctx->pc = 0x176920u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x176924: 0xc7808064  lwc1        $f0, -0x7F9C($gp)
    ctx->pc = 0x176924u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294934628)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x176928: 0x1260004b  beqz        $s3, . + 4 + (0x4B << 2)
    ctx->pc = 0x176928u;
    {
        const bool branch_taken_0x176928 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x17692Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x176928u;
        // 0x17692c: 0x4600dec2  mul.s       $f27, $f27, $f0 (Delay Slot)
        ctx->f[27] = FPU_MUL_S(ctx->f[27], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x176928) {
            ctx->pc = 0x176A58u;
            goto label_176a58;
        }
    }
    ctx->pc = 0x176930u;
    // 0x176930: 0x4619d836  c.le.s      $f27, $f25
    ctx->pc = 0x176930u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[27], ctx->f[25])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x176934: 0x45010048  bc1t        . + 4 + (0x48 << 2)
    ctx->pc = 0x176934u;
    {
        const bool branch_taken_0x176934 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x176934) {
            ctx->pc = 0x176A58u;
            goto label_176a58;
        }
    }
    ctx->pc = 0x17693Cu;
    // 0x17693c: 0xc61a0010  lwc1        $f26, 0x10($s0)
    ctx->pc = 0x17693cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[26] = f; }
    // 0x176940: 0x8e22002c  lw          $v0, 0x2C($s1)
    ctx->pc = 0x176940u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
    // 0x176944: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x176944u;
    {
        const bool branch_taken_0x176944 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x176948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x176944u;
        // 0x176948: 0x8e700008  lw          $s0, 0x8($s3) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x176944) {
            ctx->pc = 0x176988u;
            goto label_176988;
        }
    }
    ctx->pc = 0x17694Cu;
    // 0x17694c: 0xc04f120  jal         func_13C480
    ctx->pc = 0x17694Cu;
    SET_GPR_U32(ctx, 31, 0x176954u);
    ctx->pc = 0x176950u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17694Cu;
    // 0x176950: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13C480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13C480u, 0x17694Cu, 0x176954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x176954u;
label_176954:
    // 0x176954: 0x27a30080  addiu       $v1, $sp, 0x80
    ctx->pc = 0x176954u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x176958: 0xd8480030  lqc2        $vf8, 0x30($v0)
    ctx->pc = 0x176958u;
    ctx->vu0_vf[8] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x17695c: 0xda240050  lqc2        $vf4, 0x50($s1)
    ctx->pc = 0x17695cu;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 17), 80)));
    // 0x176960: 0xda250060  lqc2        $vf5, 0x60($s1)
    ctx->pc = 0x176960u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 17), 96)));
    // 0x176964: 0xda260070  lqc2        $vf6, 0x70($s1)
    ctx->pc = 0x176964u;
    ctx->vu0_vf[6] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 17), 112)));
    // 0x176968: 0xda270080  lqc2        $vf7, 0x80($s1)
    ctx->pc = 0x176968u;
    ctx->vu0_vf[7] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 17), 128)));
    // 0x17696c: 0x4be821bc  vmulax.xyzw $ACC, $vf4, $vf8x
    ctx->pc = 0x17696cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x176970: 0x4be828bd  vmadday.xyzw $ACC, $vf5, $vf8y
    ctx->pc = 0x176970u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x176974: 0x4be830be  vmaddaz.xyzw $ACC, $vf6, $vf8z
    ctx->pc = 0x176974u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x176978: 0x4be83a0b  vmaddw.xyzw $vf8, $vf7, $vf8w
    ctx->pc = 0x176978u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[7], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[8] = _mm_blendv_ps(ctx->vu0_vf[8], res, _mm_castsi128_ps(mask)); }
    // 0x17697c: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x17697Cu;
    {
        const bool branch_taken_0x17697c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x176980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17697Cu;
        // 0x176980: 0xf8680000  sqc2        $vf8, 0x0($v1) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 3), 0), _mm_castps_si128(ctx->vu0_vf[8]));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17697c) {
            ctx->pc = 0x1769B8u;
            goto label_1769b8;
        }
    }
    ctx->pc = 0x176984u;
    // 0x176984: 0x0  nop
    ctx->pc = 0x176984u;
    // NOP
label_176988:
    // 0x176988: 0x26230080  addiu       $v1, $s1, 0x80
    ctx->pc = 0x176988u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 128));
    // 0x17698c: 0xc6200084  lwc1        $f0, 0x84($s1)
    ctx->pc = 0x17698cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 132)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x176990: 0x46170003  div.s       $f0, $f0, $f23
    ctx->pc = 0x176990u;
    { if (ctx->f[23] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[23]); }
    // 0x176994: 0x0  nop
    ctx->pc = 0x176994u;
    // NOP
    // 0x176998: 0x4600b000  add.s       $f0, $f22, $f0
    ctx->pc = 0x176998u;
    ctx->f[0] = FPU_ADD_S(ctx->f[22], ctx->f[0]);
    // 0x17699c: 0x46150034  c.lt.s      $f0, $f21
    ctx->pc = 0x17699cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1769a0: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x1769A0u;
    {
        const bool branch_taken_0x1769a0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1769a0) {
            ctx->pc = 0x1769B0u;
            goto label_1769b0;
        }
    }
    ctx->pc = 0x1769A8u;
    // 0x1769a8: 0x4600a806  mov.s       $f0, $f21
    ctx->pc = 0x1769a8u;
    ctx->f[0] = FPU_MOV_S(ctx->f[21]);
    // 0x1769ac: 0x0  nop
    ctx->pc = 0x1769acu;
    // NOP
label_1769b0:
    // 0x1769b0: 0x4600dec2  mul.s       $f27, $f27, $f0
    ctx->pc = 0x1769b0u;
    ctx->f[27] = FPU_MUL_S(ctx->f[27], ctx->f[0]);
    // 0x1769b4: 0x0  nop
    ctx->pc = 0x1769b4u;
    // NOP
label_1769b8:
    // 0x1769b8: 0xc4610000  lwc1        $f1, 0x0($v1)
    ctx->pc = 0x1769b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1769bc: 0xc4600008  lwc1        $f0, 0x8($v1)
    ctx->pc = 0x1769bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1769c0: 0x4616d834  c.lt.s      $f27, $f22
    ctx->pc = 0x1769c0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[27], ctx->f[22])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1769c4: 0x461a08c1  sub.s       $f3, $f1, $f26
    ctx->pc = 0x1769c4u;
    ctx->f[3] = FPU_SUB_S(ctx->f[1], ctx->f[26]);
    // 0x1769c8: 0x461a0880  add.s       $f2, $f1, $f26
    ctx->pc = 0x1769c8u;
    ctx->f[2] = FPU_ADD_S(ctx->f[1], ctx->f[26]);
    // 0x1769cc: 0x461a0041  sub.s       $f1, $f0, $f26
    ctx->pc = 0x1769ccu;
    ctx->f[1] = FPU_SUB_S(ctx->f[0], ctx->f[26]);
    // 0x1769d0: 0xe6030000  swc1        $f3, 0x0($s0)
    ctx->pc = 0x1769d0u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x1769d4: 0xe6010008  swc1        $f1, 0x8($s0)
    ctx->pc = 0x1769d4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
    // 0x1769d8: 0xe6020018  swc1        $f2, 0x18($s0)
    ctx->pc = 0x1769d8u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 24), bits); }
    // 0x1769dc: 0xe6010020  swc1        $f1, 0x20($s0)
    ctx->pc = 0x1769dcu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 32), bits); }
    // 0x1769e0: 0x461a0000  add.s       $f0, $f0, $f26
    ctx->pc = 0x1769e0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[26]);
    // 0x1769e4: 0xe6030030  swc1        $f3, 0x30($s0)
    ctx->pc = 0x1769e4u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 48), bits); }
    // 0x1769e8: 0xe6000038  swc1        $f0, 0x38($s0)
    ctx->pc = 0x1769e8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 56), bits); }
    // 0x1769ec: 0xe6020048  swc1        $f2, 0x48($s0)
    ctx->pc = 0x1769ecu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 72), bits); }
    // 0x1769f0: 0x45000015  bc1f        . + 4 + (0x15 << 2)
    ctx->pc = 0x1769F0u;
    {
        const bool branch_taken_0x1769f0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1769F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1769F0u;
        // 0x1769f4: 0xe6000050  swc1        $f0, 0x50($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 80), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1769f0) {
            ctx->pc = 0x176A48u;
            goto label_176a48;
        }
    }
    ctx->pc = 0x1769F8u;
    // 0x1769f8: 0x461ba042  mul.s       $f1, $f20, $f27
    ctx->pc = 0x1769f8u;
    ctx->f[1] = FPU_MUL_S(ctx->f[20], ctx->f[27]);
    // 0x1769fc: 0x3c024f00  lui         $v0, 0x4F00
    ctx->pc = 0x1769fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20224 << 16));
    // 0x176a00: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x176a00u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x176a04: 0x0  nop
    ctx->pc = 0x176a04u;
    // NOP
    // 0x176a08: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x176a08u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x176a0c: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x176A0Cu;
    {
        const bool branch_taken_0x176a0c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x176a0c) {
            ctx->pc = 0x176A10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x176A0Cu;
            // 0x176a10: 0x46000801  sub.s       $f0, $f1, $f0 (Delay Slot)
            ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x176A24u;
            goto label_176a24;
        }
    }
    ctx->pc = 0x176A14u;
    // 0x176a14: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x176a14u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x176a18: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x176a18u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x176a1c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x176A1Cu;
    {
        const bool branch_taken_0x176a1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x176A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x176A1Cu;
        // 0x176a20: 0x306300ff  andi        $v1, $v1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x176a1c) {
            ctx->pc = 0x176A3Cu;
            goto label_176a3c;
        }
    }
    ctx->pc = 0x176A24u;
label_176a24:
    // 0x176a24: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x176a24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x176a28: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x176a28u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x176a2c: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x176a2cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x176a30: 0x0  nop
    ctx->pc = 0x176a30u;
    // NOP
    // 0x176a34: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x176a34u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x176a38: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x176a38u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_176a3c:
    // 0x176a3c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x176A3Cu;
    {
        const bool branch_taken_0x176a3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x176A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x176A3Cu;
        // 0x176a40: 0xa2630007  sb          $v1, 0x7($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 7), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x176a3c) {
            ctx->pc = 0x176A50u;
            goto label_176a50;
        }
    }
    ctx->pc = 0x176A44u;
    // 0x176a44: 0x0  nop
    ctx->pc = 0x176a44u;
    // NOP
label_176a48:
    // 0x176a48: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x176a48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x176a4c: 0xa2620007  sb          $v0, 0x7($s3)
    ctx->pc = 0x176a4cu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 7), (uint8_t)GPR_U32(ctx, 2));
label_176a50:
    // 0x176a50: 0xc0725b0  jal         func_1C96C0
    ctx->pc = 0x176A50u;
    SET_GPR_U32(ctx, 31, 0x176A58u);
    ctx->pc = 0x176A54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x176A50u;
    // 0x176a54: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C96C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C96C0u, 0x176A50u, 0x176A58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x176A58u;
label_176a58:
    // 0x176a58: 0x8e310130  lw          $s1, 0x130($s1)
    ctx->pc = 0x176a58u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 304)));
    // 0x176a5c: 0x1620ff63  bnez        $s1, . + 4 + (-0x9D << 2)
    ctx->pc = 0x176A5Cu;
    {
        const bool branch_taken_0x176a5c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x176a5c) {
            ctx->pc = 0x1767ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1767ec;
        }
    }
    ctx->pc = 0x176A64u;
    // 0x176a64: 0x0  nop
    ctx->pc = 0x176a64u;
    // NOP
label_176a68:
    // 0x176a68: 0xc071434  jal         func_1C50D0
    ctx->pc = 0x176A68u;
    SET_GPR_U32(ctx, 31, 0x176A70u);
    ctx->pc = 0x1C50D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C50D0u, 0x176A68u, 0x176A70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x176A70u;
label_176a70:
    // 0x176a70: 0xc04f478  jal         func_13D1E0
    ctx->pc = 0x176A70u;
    SET_GPR_U32(ctx, 31, 0x176A78u);
    ctx->pc = 0x13D1E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D1E0u, 0x176A70u, 0x176A78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x176A78u;
label_176a78:
    // 0x176a78: 0xc04f49c  jal         func_13D270
    ctx->pc = 0x176A78u;
    SET_GPR_U32(ctx, 31, 0x176A80u);
    ctx->pc = 0x13D270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D270u, 0x176A78u, 0x176A80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x176A80u;
label_176a80:
    // 0x176a80: 0xc04f4a0  jal         func_13D280
    ctx->pc = 0x176A80u;
    SET_GPR_U32(ctx, 31, 0x176A88u);
    ctx->pc = 0x13D280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D280u, 0x176A80u, 0x176A88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x176A88u;
label_176a88:
    // 0x176a88: 0xc04f4e8  jal         func_13D3A0
    ctx->pc = 0x176A88u;
    SET_GPR_U32(ctx, 31, 0x176A90u);
    ctx->pc = 0x13D3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D3A0u, 0x176A88u, 0x176A90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x176A90u;
label_176a90:
    // 0x176a90: 0xc04f4b8  jal         func_13D2E0
    ctx->pc = 0x176A90u;
    SET_GPR_U32(ctx, 31, 0x176A98u);
    ctx->pc = 0x13D2E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D2E0u, 0x176A90u, 0x176A98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x176A98u;
label_176a98:
    // 0x176a98: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x176a98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x176a9c: 0xc7bb001c  lwc1        $f27, 0x1C($sp)
    ctx->pc = 0x176a9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[27] = f; }
    // 0x176aa0: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x176aa0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x176aa4: 0xc7ba0018  lwc1        $f26, 0x18($sp)
    ctx->pc = 0x176aa4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[26] = f; }
    // 0x176aa8: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x176aa8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x176aac: 0xc7b90014  lwc1        $f25, 0x14($sp)
    ctx->pc = 0x176aacu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[25] = f; }
    // 0x176ab0: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x176ab0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x176ab4: 0xc7b80010  lwc1        $f24, 0x10($sp)
    ctx->pc = 0x176ab4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
    // 0x176ab8: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x176ab8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x176abc: 0xc7b7000c  lwc1        $f23, 0xC($sp)
    ctx->pc = 0x176abcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x176ac0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x176ac0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x176ac4: 0xc7b60008  lwc1        $f22, 0x8($sp)
    ctx->pc = 0x176ac4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x176ac8: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x176ac8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x176acc: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x176accu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x176ad0: 0x3e00008  jr          $ra
    ctx->pc = 0x176AD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x176AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x176AD0u;
        // 0x176ad4: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x176AD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x176AD8u;
    // 0x176ad8: 0x0  nop
    ctx->pc = 0x176ad8u;
    // NOP
    // 0x176adc: 0x0  nop
    ctx->pc = 0x176adcu;
    // NOP
    ctx->pc = 0x176ae0u;
}
