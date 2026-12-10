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

// Function: sub_003252A0
// Address: 0x3252a0 - 0x325350
void sub_003252A0_0x3252a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003252A0_0x3252a0");
#endif

    switch (ctx->pc) {
        case 0x3252d8u: goto label_3252d8;
        case 0x3252e0u: goto label_3252e0;
        case 0x3252ecu: goto label_3252ec;
        case 0x3252f4u: goto label_3252f4;
        case 0x32532cu: goto label_32532c;
        default: break;
    }

    ctx->pc = 0x3252a0u;

    // 0x3252a0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x3252a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x3252a4: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x3252a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x3252a8: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x3252a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x3252ac: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x3252acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x3252b0: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x3252b0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3252b4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3252b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x3252b8: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x3252b8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3252bc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3252bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3252c0: 0x12102a  slt         $v0, $zero, $s2
    ctx->pc = 0x3252c0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x3252c4: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x3252c4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x3252c8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x3252c8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3252cc: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x3252ccu;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x3252d0: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3252D0u;
    {
        const bool branch_taken_0x3252d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3252D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3252D0u;
        // 0x3252d4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3252d0) {
            ctx->pc = 0x3252E0u;
            goto label_3252e0;
        }
    }
    ctx->pc = 0x3252D8u;
label_3252d8:
    // 0x3252d8: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x3252D8u;
    {
        const bool branch_taken_0x3252d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3252DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3252D8u;
        // 0x3252dc: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3252d8) {
            ctx->pc = 0x32532Cu;
            goto label_32532c;
        }
    }
    ctx->pc = 0x3252E0u;
label_3252e0:
    // 0x3252e0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3252e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3252e4: 0xc0bd568  jal         func_2F55A0
    ctx->pc = 0x3252E4u;
    SET_GPR_U32(ctx, 31, 0x3252ECu);
    ctx->pc = 0x3252E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3252E4u;
    // 0x3252e8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F55A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F55A0u, 0x3252E4u, 0x3252ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3252ECu;
label_3252ec:
    // 0x3252ec: 0xc0bd558  jal         func_2F5560
    ctx->pc = 0x3252ECu;
    SET_GPR_U32(ctx, 31, 0x3252F4u);
    ctx->pc = 0x3252F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3252ECu;
    // 0x3252f0: 0x304400ff  andi        $a0, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F5560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F5560u, 0x3252ECu, 0x3252F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3252F4u;
label_3252f4:
    // 0x3252f4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x3252f4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x3252f8: 0x0  nop
    ctx->pc = 0x3252f8u;
    // NOP
    // 0x3252fc: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x3252fcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x325300: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x325300u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x325304: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x325304u;
    {
        const bool branch_taken_0x325304 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x325308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x325304u;
        // 0x325308: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x325304) {
            ctx->pc = 0x325310u;
            goto label_325310;
        }
    }
    ctx->pc = 0x32530Cu;
    // 0x32530c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x32530cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_325310:
    // 0x325310: 0x2028025  or          $s0, $s0, $v0
    ctx->pc = 0x325310u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
    // 0x325314: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x325314u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x325318: 0x232102a  slt         $v0, $s1, $s2
    ctx->pc = 0x325318u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x32531c: 0x1440fff0  bnez        $v0, . + 4 + (-0x10 << 2)
    ctx->pc = 0x32531Cu;
    {
        const bool branch_taken_0x32531c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x32531c) {
            ctx->pc = 0x3252E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3252e0;
        }
    }
    ctx->pc = 0x325324u;
    // 0x325324: 0x1000ffec  b           . + 4 + (-0x14 << 2)
    ctx->pc = 0x325324u;
    {
        const bool branch_taken_0x325324 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x325324) {
            ctx->pc = 0x3252D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3252d8;
        }
    }
    ctx->pc = 0x32532Cu;
label_32532c:
    // 0x32532c: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x32532cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x325330: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x325330u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x325334: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x325334u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x325338: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x325338u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x32533c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x32533cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x325340: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x325340u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x325344: 0x3e00008  jr          $ra
    ctx->pc = 0x325344u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x325348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x325344u;
        // 0x325348: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x325344u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32534Cu;
    // 0x32534c: 0x0  nop
    ctx->pc = 0x32534cu;
    // NOP
    ctx->pc = 0x325350u;
}
