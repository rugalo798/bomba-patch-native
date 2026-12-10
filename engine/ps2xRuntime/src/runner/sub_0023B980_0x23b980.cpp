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

// Function: sub_0023B980
// Address: 0x23b980 - 0x23ba00
void sub_0023B980_0x23b980(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023B980_0x23b980");
#endif

    switch (ctx->pc) {
        case 0x23b994u: goto label_23b994;
        case 0x23b99cu: goto label_23b99c;
        case 0x23b9a8u: goto label_23b9a8;
        case 0x23b9b0u: goto label_23b9b0;
        case 0x23b9c0u: goto label_23b9c0;
        case 0x23b9d8u: goto label_23b9d8;
        case 0x23b9e0u: goto label_23b9e0;
        default: break;
    }

    ctx->pc = 0x23b980u;

    // 0x23b980: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x23b980u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x23b984: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x23b984u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x23b988: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x23b988u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x23b98c: 0xc223e20  jal         func_88F880
    ctx->pc = 0x23B98Cu;
    SET_GPR_U32(ctx, 31, 0x23B994u);
    ctx->pc = 0x23B990u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23B98Cu;
    // 0x23b990: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x88F880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88F880u, 0x23B98Cu, 0x23B994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B994u;
label_23b994:
    // 0x23b994: 0xc223f2c  jal         func_88FCB0
    ctx->pc = 0x23B994u;
    SET_GPR_U32(ctx, 31, 0x23B99Cu);
    ctx->pc = 0x88FCB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88FCB0u, 0x23B994u, 0x23B99Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B99Cu;
label_23b99c:
    // 0x23b99c: 0x3c100052  lui         $s0, 0x52
    ctx->pc = 0x23b99cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)82 << 16));
    // 0x23b9a0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x23b9a0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23b9a4: 0x2610bf90  addiu       $s0, $s0, -0x4070
    ctx->pc = 0x23b9a4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294950800));
label_23b9a8:
    // 0x23b9a8: 0xc08ecd0  jal         func_23B340
    ctx->pc = 0x23B9A8u;
    SET_GPR_U32(ctx, 31, 0x23B9B0u);
    ctx->pc = 0x23B9ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23B9A8u;
    // 0x23b9ac: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23B340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23B340u, 0x23B9A8u, 0x23B9B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B9B0u;
label_23b9b0:
    // 0x23b9b0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x23b9b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23b9b4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x23b9b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23b9b8: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x23B9B8u;
    SET_GPR_U32(ctx, 31, 0x23B9C0u);
    ctx->pc = 0x23B9BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23B9B8u;
    // 0x23b9bc: 0x24060024  addiu       $a2, $zero, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x23B9B8u, 0x23B9C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B9C0u;
label_23b9c0:
    // 0x23b9c0: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x23b9c0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x23b9c4: 0x2a220008  slti        $v0, $s1, 0x8
    ctx->pc = 0x23b9c4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x23b9c8: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x23B9C8u;
    {
        const bool branch_taken_0x23b9c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x23B9CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B9C8u;
        // 0x23b9cc: 0x26100036  addiu       $s0, $s0, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 54));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23b9c8) {
            ctx->pc = 0x23B9A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23b9a8;
        }
    }
    ctx->pc = 0x23B9D0u;
    // 0x23b9d0: 0xc223cd0  jal         func_88F340
    ctx->pc = 0x23B9D0u;
    SET_GPR_U32(ctx, 31, 0x23B9D8u);
    ctx->pc = 0x88F340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88F340u, 0x23B9D0u, 0x23B9D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B9D8u;
label_23b9d8:
    // 0x23b9d8: 0xc08d53c  jal         func_2354F0
    ctx->pc = 0x23B9D8u;
    SET_GPR_U32(ctx, 31, 0x23B9E0u);
    ctx->pc = 0x23B9DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23B9D8u;
    // 0x23b9dc: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2354F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2354F0u, 0x23B9D8u, 0x23B9E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B9E0u;
label_23b9e0:
    // 0x23b9e0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x23b9e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23b9e4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x23b9e4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23b9e8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x23b9e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23b9ec: 0x3e00008  jr          $ra
    ctx->pc = 0x23B9ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23B9F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B9ECu;
        // 0x23b9f0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23B9ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23B9F4u;
    // 0x23b9f4: 0x0  nop
    ctx->pc = 0x23b9f4u;
    // NOP
    // 0x23b9f8: 0x0  nop
    ctx->pc = 0x23b9f8u;
    // NOP
    // 0x23b9fc: 0x0  nop
    ctx->pc = 0x23b9fcu;
    // NOP
    ctx->pc = 0x23ba00u;
}
