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

// Function: sub_00232330
// Address: 0x232330 - 0x232380
void sub_00232330_0x232330(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00232330_0x232330");
#endif

    switch (ctx->pc) {
        case 0x232358u: goto label_232358;
        case 0x232364u: goto label_232364;
        default: break;
    }

    ctx->pc = 0x232330u;

    // 0x232330: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x232330u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x232334: 0x3c020052  lui         $v0, 0x52
    ctx->pc = 0x232334u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)82 << 16));
    // 0x232338: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x232338u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x23233c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x23233cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x232340: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x232340u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x232344: 0x2442bd20  addiu       $v0, $v0, -0x42E0
    ctx->pc = 0x232344u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294950176));
    // 0x232348: 0x438021  addu        $s0, $v0, $v1
    ctx->pc = 0x232348u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x23234c: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x23234cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x232350: 0xc22287c  jal         func_88A1F0
    ctx->pc = 0x232350u;
    SET_GPR_U32(ctx, 31, 0x232358u);
    ctx->pc = 0x232354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x232350u;
    // 0x232354: 0x2405000e  addiu       $a1, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x88A1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88A1F0u, 0x232350u, 0x232358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232358u;
label_232358:
    // 0x232358: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x232358u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x23235c: 0xc222874  jal         func_88A1D0
    ctx->pc = 0x23235Cu;
    SET_GPR_U32(ctx, 31, 0x232364u);
    ctx->pc = 0x232360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23235Cu;
    // 0x232360: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x88A1D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88A1D0u, 0x23235Cu, 0x232364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232364u;
label_232364:
    // 0x232364: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x232364u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x232368: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x232368u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23236c: 0x3e00008  jr          $ra
    ctx->pc = 0x23236Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x232370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23236Cu;
        // 0x232370: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23236Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x232374u;
    // 0x232374: 0x0  nop
    ctx->pc = 0x232374u;
    // NOP
    // 0x232378: 0x0  nop
    ctx->pc = 0x232378u;
    // NOP
    // 0x23237c: 0x0  nop
    ctx->pc = 0x23237cu;
    // NOP
    ctx->pc = 0x232380u;
}
