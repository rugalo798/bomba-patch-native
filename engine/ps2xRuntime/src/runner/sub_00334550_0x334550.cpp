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

// Function: sub_00334550
// Address: 0x334550 - 0x3345c0
void sub_00334550_0x334550(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00334550_0x334550");
#endif

    switch (ctx->pc) {
        case 0x334580u: goto label_334580;
        case 0x334594u: goto label_334594;
        case 0x3345a0u: goto label_3345a0;
        default: break;
    }

    ctx->pc = 0x334550u;

    // 0x334550: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x334550u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x334554: 0x3c050033  lui         $a1, 0x33
    ctx->pc = 0x334554u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)51 << 16));
    // 0x334558: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x334558u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x33455c: 0x3c07003c  lui         $a3, 0x3C
    ctx->pc = 0x33455cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)60 << 16));
    // 0x334560: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x334560u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x334564: 0x24a53a80  addiu       $a1, $a1, 0x3A80
    ctx->pc = 0x334564u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 14976));
    // 0x334568: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x334568u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33456c: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x33456cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x334570: 0x24040024  addiu       $a0, $zero, 0x24
    ctx->pc = 0x334570u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x334574: 0x24e76cb8  addiu       $a3, $a3, 0x6CB8
    ctx->pc = 0x334574u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 27832));
    // 0x334578: 0xc0c71c4  jal         func_31C710
    ctx->pc = 0x334578u;
    SET_GPR_U32(ctx, 31, 0x334580u);
    ctx->pc = 0x33457Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x334578u;
    // 0x33457c: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C710u, 0x334578u, 0x334580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x334580u;
label_334580:
    // 0x334580: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x334580u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x334584: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x334584u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x334588: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x334588u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33458c: 0xc0c719c  jal         func_31C670
    ctx->pc = 0x33458Cu;
    SET_GPR_U32(ctx, 31, 0x334594u);
    ctx->pc = 0x334590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33458Cu;
    // 0x334590: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C670u, 0x33458Cu, 0x334594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x334594u;
label_334594:
    // 0x334594: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x334594u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x334598: 0xc0c70e8  jal         func_31C3A0
    ctx->pc = 0x334598u;
    SET_GPR_U32(ctx, 31, 0x3345A0u);
    ctx->pc = 0x33459Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x334598u;
    // 0x33459c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C3A0u, 0x334598u, 0x3345A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3345A0u;
label_3345a0:
    // 0x3345a0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x3345a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3345a4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3345a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3345a8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3345a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3345ac: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x3345acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3345b0: 0x3e00008  jr          $ra
    ctx->pc = 0x3345B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3345B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3345B0u;
        // 0x3345b4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3345B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3345B8u;
    // 0x3345b8: 0x0  nop
    ctx->pc = 0x3345b8u;
    // NOP
    // 0x3345bc: 0x0  nop
    ctx->pc = 0x3345bcu;
    // NOP
    ctx->pc = 0x3345c0u;
}
