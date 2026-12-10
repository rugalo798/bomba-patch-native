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

// Function: sub_00161FA0
// Address: 0x161fa0 - 0x162080
void sub_00161FA0_0x161fa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00161FA0_0x161fa0");
#endif

    switch (ctx->pc) {
        case 0x161fc8u: goto label_161fc8;
        case 0x162044u: goto label_162044;
        case 0x162050u: goto label_162050;
        case 0x162064u: goto label_162064;
        case 0x16206cu: goto label_16206c;
        default: break;
    }

    ctx->pc = 0x161fa0u;

    // 0x161fa0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x161fa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x161fa4: 0x80482d  daddu       $t1, $a0, $zero
    ctx->pc = 0x161fa4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x161fa8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x161fa8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x161fac: 0x15200006  bnez        $t1, . + 4 + (0x6 << 2)
    ctx->pc = 0x161FACu;
    {
        const bool branch_taken_0x161fac = (GPR_U64(ctx, 9) != GPR_U64(ctx, 0));
        ctx->pc = 0x161FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161FACu;
        // 0x161fb0: 0xa0502d  daddu       $t2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x161fac) {
            ctx->pc = 0x161FC8u;
            goto label_161fc8;
        }
    }
    ctx->pc = 0x161FB4u;
    // 0x161fb4: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x161fb4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x161fb8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x161fb8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x161fbc: 0x2484ad90  addiu       $a0, $a0, -0x5270
    ctx->pc = 0x161fbcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294946192));
    // 0x161fc0: 0x8055a16  j           func_156858
    ctx->pc = 0x161FC0u;
    ctx->pc = 0x161FC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x161FC0u;
    // 0x161fc4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x156858u;
    sub_00156858_0x156858(rdram, ctx, runtime); return;
    ctx->pc = 0x161FC8u;
label_161fc8:
    // 0x161fc8: 0x44860000  mtc1        $a2, $f0
    ctx->pc = 0x161fc8u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x161fcc: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x161fccu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x161fd0: 0x8527003c  lh          $a3, 0x3C($t1)
    ctx->pc = 0x161fd0u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 9), 60)));
    // 0x161fd4: 0x8d280008  lw          $t0, 0x8($t1)
    ctx->pc = 0x161fd4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x161fd8: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x161fd8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x161fdc: 0x100202d  daddu       $a0, $t0, $zero
    ctx->pc = 0x161fdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x161fe0: 0x632c0  sll         $a2, $a2, 11
    ctx->pc = 0x161fe0u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 11));
    // 0x161fe4: 0x46006002  mul.s       $f0, $f12, $f0
    ctx->pc = 0x161fe4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    // 0x161fe8: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x161fe8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x161fec: 0x44030800  mfc1        $v1, $f1
    ctx->pc = 0x161fecu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x161ff0: 0x2465001f  addiu       $a1, $v1, 0x1F
    ctx->pc = 0x161ff0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 31));
    // 0x161ff4: 0x28620000  slti        $v0, $v1, 0x0
    ctx->pc = 0x161ff4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)0) ? 1 : 0);
    // 0x161ff8: 0xa2180b  movn        $v1, $a1, $v0
    ctx->pc = 0x161ff8u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 5));
    // 0x161ffc: 0x31943  sra         $v1, $v1, 5
    ctx->pc = 0x161ffcu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 5));
    // 0x162000: 0x6a1818  mult        $v1, $v1, $t2
    ctx->pc = 0x162000u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 10); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x162004: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x162004u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x162008: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x162008u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x16200c: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x16200cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x162010: 0x244507ff  addiu       $a1, $v0, 0x7FF
    ctx->pc = 0x162010u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 2047));
    // 0x162014: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x162014u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x162018: 0x28420000  slti        $v0, $v0, 0x0
    ctx->pc = 0x162018u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)0) ? 1 : 0);
    // 0x16201c: 0xa2180b  movn        $v1, $a1, $v0
    ctx->pc = 0x16201cu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 5));
    // 0x162020: 0x31ac3  sra         $v1, $v1, 11
    ctx->pc = 0x162020u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 11));
    // 0x162024: 0x67102a  slt         $v0, $v1, $a3
    ctx->pc = 0x162024u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x162028: 0x62380b  movn        $a3, $v1, $v0
    ctx->pc = 0x162028u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 3));
    // 0x16202c: 0x72c00  sll         $a1, $a3, 16
    ctx->pc = 0x16202cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 7), 16));
    // 0x162030: 0xa527003e  sh          $a3, 0x3E($t1)
    ctx->pc = 0x162030u;
    WRITE16(ADD32(GPR_U32(ctx, 9), 62), (uint16_t)GPR_U32(ctx, 7));
    // 0x162034: 0x11000003  beqz        $t0, . + 4 + (0x3 << 2)
    ctx->pc = 0x162034u;
    {
        const bool branch_taken_0x162034 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x162038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162034u;
        // 0x162038: 0x52943  sra         $a1, $a1, 5 (Delay Slot)
        SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x162034) {
            ctx->pc = 0x162044u;
            goto label_162044;
        }
    }
    ctx->pc = 0x16203Cu;
    // 0x16203c: 0xc057d22  jal         func_15F488
    ctx->pc = 0x16203Cu;
    SET_GPR_U32(ctx, 31, 0x162044u);
    ctx->pc = 0x15F488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15F488u, 0x16203Cu, 0x162044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x162044u;
label_162044:
    // 0x162044: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x162044u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x162048: 0x3e00008  jr          $ra
    ctx->pc = 0x162048u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16204Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162048u;
        // 0x16204c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x162048u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x162050u;
label_162050:
    // 0x162050: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x162050u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x162054: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x162054u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x162058: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x162058u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x16205c: 0xc0554a6  jal         func_155298
    ctx->pc = 0x16205Cu;
    SET_GPR_U32(ctx, 31, 0x162064u);
    ctx->pc = 0x162060u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16205Cu;
    // 0x162060: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x155298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x155298u, 0x16205Cu, 0x162064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x162064u;
label_162064:
    // 0x162064: 0xc058820  jal         func_162080
    ctx->pc = 0x162064u;
    SET_GPR_U32(ctx, 31, 0x16206Cu);
    ctx->pc = 0x162068u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x162064u;
    // 0x162068: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x162080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x162080u, 0x162064u, 0x16206Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16206Cu;
label_16206c:
    // 0x16206c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x16206cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x162070: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x162070u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x162074: 0x80554a8  j           func_1552A0
    ctx->pc = 0x162074u;
    ctx->pc = 0x162078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x162074u;
    // 0x162078: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1552A0u;
    sub_001552A0_0x1552a0(rdram, ctx, runtime); return;
    ctx->pc = 0x16207Cu;
    // 0x16207c: 0x0  nop
    ctx->pc = 0x16207cu;
    // NOP
    ctx->pc = 0x162080u;
}
