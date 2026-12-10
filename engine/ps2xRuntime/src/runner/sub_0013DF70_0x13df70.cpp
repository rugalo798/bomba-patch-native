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

// Function: sub_0013DF70
// Address: 0x13df70 - 0x13dfe0
void sub_0013DF70_0x13df70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013DF70_0x13df70");
#endif

    switch (ctx->pc) {
        case 0x13df8cu: goto label_13df8c;
        case 0x13df98u: goto label_13df98;
        default: break;
    }

    ctx->pc = 0x13df70u;

    // 0x13df70: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x13df70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x13df74: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x13df74u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13df78: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x13df78u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
    // 0x13df7c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x13df7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x13df80: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x13df80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x13df84: 0xc041052  jal         func_104148
    ctx->pc = 0x13DF84u;
    SET_GPR_U32(ctx, 31, 0x13DF8Cu);
    ctx->pc = 0x13DF88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13DF84u;
    // 0x13df88: 0x24a58f00  addiu       $a1, $a1, -0x7100 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938368));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104148u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104148u, 0x13DF84u, 0x13DF8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13DF8Cu;
label_13df8c:
    // 0x13df8c: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x13df8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x13df90: 0xc040f22  jal         func_103C88
    ctx->pc = 0x13DF90u;
    SET_GPR_U32(ctx, 31, 0x13DF98u);
    ctx->pc = 0x13DF94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13DF90u;
    // 0x13df94: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103C88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103C88u, 0x13DF90u, 0x13DF98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13DF98u;
label_13df98:
    // 0x13df98: 0x7baa0020  lq          $t2, 0x20($sp)
    ctx->pc = 0x13df98u;
    SET_GPR_VEC(ctx, 10, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x13df9c: 0x3c05004e  lui         $a1, 0x4E
    ctx->pc = 0x13df9cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)78 << 16));
    // 0x13dfa0: 0x7ba90030  lq          $t1, 0x30($sp)
    ctx->pc = 0x13dfa0u;
    SET_GPR_VEC(ctx, 9, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x13dfa4: 0x3c04004e  lui         $a0, 0x4E
    ctx->pc = 0x13dfa4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)78 << 16));
    // 0x13dfa8: 0x7ba80040  lq          $t0, 0x40($sp)
    ctx->pc = 0x13dfa8u;
    SET_GPR_VEC(ctx, 8, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x13dfac: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x13dfacu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x13dfb0: 0x7ba70010  lq          $a3, 0x10($sp)
    ctx->pc = 0x13dfb0u;
    SET_GPR_VEC(ctx, 7, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13dfb4: 0x3c06004e  lui         $a2, 0x4E
    ctx->pc = 0x13dfb4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)78 << 16));
    // 0x13dfb8: 0x7caad9b0  sq          $t2, -0x2650($a1)
    ctx->pc = 0x13dfb8u;
    do { __m128i _value = (GPR_VEC(ctx, 10)); const uint64_t _lo = static_cast<uint64_t>(PS2_EXTRACT_EPI64_0(_value)); const uint64_t _hi = static_cast<uint64_t>(PS2_EXTRACT_EPI64_1(_value)); ps2TraceGuestWrite(rdram, 0x4DD9B0u, 16u, _lo, _hi, "WRITE128", ctx); FAST_WRITE128(0x4DD9B0u, _value); } while (0);
    // 0x13dfbc: 0x7c89d9c0  sq          $t1, -0x2640($a0)
    ctx->pc = 0x13dfbcu;
    do { __m128i _value = (GPR_VEC(ctx, 9)); const uint64_t _lo = static_cast<uint64_t>(PS2_EXTRACT_EPI64_0(_value)); const uint64_t _hi = static_cast<uint64_t>(PS2_EXTRACT_EPI64_1(_value)); ps2TraceGuestWrite(rdram, 0x4DD9C0u, 16u, _lo, _hi, "WRITE128", ctx); FAST_WRITE128(0x4DD9C0u, _value); } while (0);
    // 0x13dfc0: 0x7c68d9d0  sq          $t0, -0x2630($v1)
    ctx->pc = 0x13dfc0u;
    do { __m128i _value = (GPR_VEC(ctx, 8)); const uint64_t _lo = static_cast<uint64_t>(PS2_EXTRACT_EPI64_0(_value)); const uint64_t _hi = static_cast<uint64_t>(PS2_EXTRACT_EPI64_1(_value)); ps2TraceGuestWrite(rdram, 0x4DD9D0u, 16u, _lo, _hi, "WRITE128", ctx); FAST_WRITE128(0x4DD9D0u, _value); } while (0);
    // 0x13dfc4: 0x7cc7d9a0  sq          $a3, -0x2660($a2)
    ctx->pc = 0x13dfc4u;
    do { __m128i _value = (GPR_VEC(ctx, 7)); const uint64_t _lo = static_cast<uint64_t>(PS2_EXTRACT_EPI64_0(_value)); const uint64_t _hi = static_cast<uint64_t>(PS2_EXTRACT_EPI64_1(_value)); ps2TraceGuestWrite(rdram, 0x4DD9A0u, 16u, _lo, _hi, "WRITE128", ctx); FAST_WRITE128(0x4DD9A0u, _value); } while (0);
    // 0x13dfc8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x13dfc8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13dfcc: 0x3e00008  jr          $ra
    ctx->pc = 0x13DFCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13DFD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13DFCCu;
        // 0x13dfd0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13DFCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13DFD4u;
    // 0x13dfd4: 0x0  nop
    ctx->pc = 0x13dfd4u;
    // NOP
    // 0x13dfd8: 0x0  nop
    ctx->pc = 0x13dfd8u;
    // NOP
    // 0x13dfdc: 0x0  nop
    ctx->pc = 0x13dfdcu;
    // NOP
    ctx->pc = 0x13dfe0u;
}
