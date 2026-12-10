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

// Function: sub_003344E0
// Address: 0x3344e0 - 0x334550
void sub_003344E0_0x3344e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003344E0_0x3344e0");
#endif

    switch (ctx->pc) {
        case 0x334510u: goto label_334510;
        case 0x334524u: goto label_334524;
        case 0x334530u: goto label_334530;
        default: break;
    }

    ctx->pc = 0x3344e0u;

    // 0x3344e0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3344e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3344e4: 0x3c050033  lui         $a1, 0x33
    ctx->pc = 0x3344e4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)51 << 16));
    // 0x3344e8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x3344e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x3344ec: 0x3c07003c  lui         $a3, 0x3C
    ctx->pc = 0x3344ecu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)60 << 16));
    // 0x3344f0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3344f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3344f4: 0x24a53750  addiu       $a1, $a1, 0x3750
    ctx->pc = 0x3344f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 14160));
    // 0x3344f8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3344f8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3344fc: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x3344fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x334500: 0x24040025  addiu       $a0, $zero, 0x25
    ctx->pc = 0x334500u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    // 0x334504: 0x24e76cb8  addiu       $a3, $a3, 0x6CB8
    ctx->pc = 0x334504u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 27832));
    // 0x334508: 0xc0c71c4  jal         func_31C710
    ctx->pc = 0x334508u;
    SET_GPR_U32(ctx, 31, 0x334510u);
    ctx->pc = 0x33450Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x334508u;
    // 0x33450c: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C710u, 0x334508u, 0x334510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x334510u;
label_334510:
    // 0x334510: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x334510u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x334514: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x334514u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x334518: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x334518u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33451c: 0xc0c719c  jal         func_31C670
    ctx->pc = 0x33451Cu;
    SET_GPR_U32(ctx, 31, 0x334524u);
    ctx->pc = 0x334520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33451Cu;
    // 0x334520: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C670u, 0x33451Cu, 0x334524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x334524u;
label_334524:
    // 0x334524: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x334524u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x334528: 0xc0c70e8  jal         func_31C3A0
    ctx->pc = 0x334528u;
    SET_GPR_U32(ctx, 31, 0x334530u);
    ctx->pc = 0x33452Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x334528u;
    // 0x33452c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C3A0u, 0x334528u, 0x334530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x334530u;
label_334530:
    // 0x334530: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x334530u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x334534: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x334534u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x334538: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x334538u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x33453c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x33453cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x334540: 0x3e00008  jr          $ra
    ctx->pc = 0x334540u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x334544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x334540u;
        // 0x334544: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x334540u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x334548u;
    // 0x334548: 0x0  nop
    ctx->pc = 0x334548u;
    // NOP
    // 0x33454c: 0x0  nop
    ctx->pc = 0x33454cu;
    // NOP
    ctx->pc = 0x334550u;
}
