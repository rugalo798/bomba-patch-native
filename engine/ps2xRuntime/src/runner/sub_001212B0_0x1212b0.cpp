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

// Function: sub_001212B0
// Address: 0x1212b0 - 0x121330
void sub_001212B0_0x1212b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001212B0_0x1212b0");
#endif

    switch (ctx->pc) {
        case 0x1212c8u: goto label_1212c8;
        case 0x1212d8u: goto label_1212d8;
        case 0x121310u: goto label_121310;
        default: break;
    }

    ctx->pc = 0x1212b0u;

    // 0x1212b0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1212b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1212b4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1212b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1212b8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1212b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1212bc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1212bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1212c0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1212c0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1212c4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1212c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1212c8:
    // 0x1212c8: 0x8f849a9c  lw          $a0, -0x6564($gp)
    ctx->pc = 0x1212c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941340)));
    // 0x1212cc: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1212ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1212d0: 0xc040932  jal         func_1024C8
    ctx->pc = 0x1212D0u;
    SET_GPR_U32(ctx, 31, 0x1212D8u);
    ctx->pc = 0x1212D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1212D0u;
    // 0x1212d4: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1024C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1024C8u, 0x1212D0u, 0x1212D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1212D8u;
label_1212d8:
    // 0x1212d8: 0x0  nop
    ctx->pc = 0x1212d8u;
    // NOP
    // 0x1212dc: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1212DCu;
    {
        const bool branch_taken_0x1212dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1212dc) {
            ctx->pc = 0x1212C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1212c8;
        }
    }
    ctx->pc = 0x1212E4u;
    // 0x1212e4: 0x8f869a9c  lw          $a2, -0x6564($gp)
    ctx->pc = 0x1212e4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941340)));
    // 0x1212e8: 0x32020001  andi        $v0, $s0, 0x1
    ctx->pc = 0x1212e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x1212ec: 0x21980  sll         $v1, $v0, 6
    ctx->pc = 0x1212ecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x1212f0: 0x2402ffbf  addiu       $v0, $zero, -0x41
    ctx->pc = 0x1212f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967231));
    // 0x1212f4: 0x90c40000  lbu         $a0, 0x0($a2)
    ctx->pc = 0x1212f4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1212f8: 0x821024  and         $v0, $a0, $v0
    ctx->pc = 0x1212f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x1212fc: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1212fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x121300: 0xa0c20000  sb          $v0, 0x0($a2)
    ctx->pc = 0x121300u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x121304: 0x8f849a9c  lw          $a0, -0x6564($gp)
    ctx->pc = 0x121304u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941340)));
    // 0x121308: 0xc04088a  jal         func_102228
    ctx->pc = 0x121308u;
    SET_GPR_U32(ctx, 31, 0x121310u);
    ctx->pc = 0x12130Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x121308u;
    // 0x12130c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102228u, 0x121308u, 0x121310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121310u;
label_121310:
    // 0x121310: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x121310u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x121314: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x121314u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x121318: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x121318u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12131c: 0x3e00008  jr          $ra
    ctx->pc = 0x12131Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x121320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12131Cu;
        // 0x121320: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12131Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x121324u;
    // 0x121324: 0x0  nop
    ctx->pc = 0x121324u;
    // NOP
    // 0x121328: 0x0  nop
    ctx->pc = 0x121328u;
    // NOP
    // 0x12132c: 0x0  nop
    ctx->pc = 0x12132cu;
    // NOP
    ctx->pc = 0x121330u;
}
