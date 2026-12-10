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

// Function: sub_003295C0
// Address: 0x3295c0 - 0x329610
void sub_003295C0_0x3295c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003295C0_0x3295c0");
#endif

    switch (ctx->pc) {
        case 0x3295ecu: goto label_3295ec;
        case 0x3295f8u: goto label_3295f8;
        default: break;
    }

    ctx->pc = 0x3295c0u;

    // 0x3295c0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3295c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3295c4: 0x3c050033  lui         $a1, 0x33
    ctx->pc = 0x3295c4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)51 << 16));
    // 0x3295c8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x3295c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x3295cc: 0x3c07003c  lui         $a3, 0x3C
    ctx->pc = 0x3295ccu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)60 << 16));
    // 0x3295d0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x3295d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x3295d4: 0x24a594e0  addiu       $a1, $a1, -0x6B20
    ctx->pc = 0x3295d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294939872));
    // 0x3295d8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3295d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3295dc: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x3295dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x3295e0: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x3295e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x3295e4: 0xc0c71c4  jal         func_31C710
    ctx->pc = 0x3295E4u;
    SET_GPR_U32(ctx, 31, 0x3295ECu);
    ctx->pc = 0x3295E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3295E4u;
    // 0x3295e8: 0x24e76aa0  addiu       $a3, $a3, 0x6AA0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 27296));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C710u, 0x3295E4u, 0x3295ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3295ECu;
label_3295ec:
    // 0x3295ec: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3295ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3295f0: 0xc0c71b8  jal         func_31C6E0
    ctx->pc = 0x3295F0u;
    SET_GPR_U32(ctx, 31, 0x3295F8u);
    ctx->pc = 0x3295F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3295F0u;
    // 0x3295f4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C6E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C6E0u, 0x3295F0u, 0x3295F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3295F8u;
label_3295f8:
    // 0x3295f8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3295f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3295fc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3295fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x329600: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x329600u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x329604: 0x3e00008  jr          $ra
    ctx->pc = 0x329604u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x329608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329604u;
        // 0x329608: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x329604u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32960Cu;
    // 0x32960c: 0x0  nop
    ctx->pc = 0x32960cu;
    // NOP
    ctx->pc = 0x329610u;
}
