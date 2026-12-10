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

// Function: sub_00143390
// Address: 0x143390 - 0x143410
void sub_00143390_0x143390(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00143390_0x143390");
#endif

    switch (ctx->pc) {
        case 0x1433b4u: goto label_1433b4;
        case 0x1433c0u: goto label_1433c0;
        case 0x1433d4u: goto label_1433d4;
        case 0x1433f8u: goto label_1433f8;
        default: break;
    }

    ctx->pc = 0x143390u;

    // 0x143390: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x143390u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x143394: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x143394u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x143398: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x143398u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x14339c: 0x27a6001c  addiu       $a2, $sp, 0x1C
    ctx->pc = 0x14339cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    // 0x1433a0: 0xafa5001c  sw          $a1, 0x1C($sp)
    ctx->pc = 0x1433a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 5));
    // 0x1433a4: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1433a4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1433a8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1433a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1433ac: 0xc0510b4  jal         func_1442D0
    ctx->pc = 0x1433ACu;
    SET_GPR_U32(ctx, 31, 0x1433B4u);
    ctx->pc = 0x1433B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1433ACu;
    // 0x1433b0: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1442D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1442D0u, 0x1433ACu, 0x1433B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1433B4u;
label_1433b4:
    // 0x1433b4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1433b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1433b8: 0x3e00008  jr          $ra
    ctx->pc = 0x1433B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1433BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1433B8u;
        // 0x1433bc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1433B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1433C0u;
label_1433c0:
    // 0x1433c0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1433c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1433c4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1433c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1433c8: 0x27a3001c  addiu       $v1, $sp, 0x1C
    ctx->pc = 0x1433c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    // 0x1433cc: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1433CCu;
    {
        const bool branch_taken_0x1433cc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1433D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1433CCu;
        // 0x1433d0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1433cc) {
            ctx->pc = 0x1433F0u;
            goto label_1433f0;
        }
    }
    ctx->pc = 0x1433D4u;
label_1433d4:
    // 0x1433d4: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x1433d4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x1433d8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1433d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1433dc: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1433dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1433e0: 0x0  nop
    ctx->pc = 0x1433e0u;
    // NOP
    // 0x1433e4: 0x0  nop
    ctx->pc = 0x1433e4u;
    // NOP
    // 0x1433e8: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1433E8u;
    {
        const bool branch_taken_0x1433e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1433e8) {
            ctx->pc = 0x1433D4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1433d4;
        }
    }
    ctx->pc = 0x1433F0u;
label_1433f0:
    // 0x1433f0: 0xc050ec4  jal         func_143B10
    ctx->pc = 0x1433F0u;
    SET_GPR_U32(ctx, 31, 0x1433F8u);
    ctx->pc = 0x1433F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1433F0u;
    // 0x1433f4: 0x27a5001c  addiu       $a1, $sp, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x143B10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143B10u, 0x1433F0u, 0x1433F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1433F8u;
label_1433f8:
    // 0x1433f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1433f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1433fc: 0x3e00008  jr          $ra
    ctx->pc = 0x1433FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x143400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1433FCu;
        // 0x143400: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1433FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x143404u;
    // 0x143404: 0x0  nop
    ctx->pc = 0x143404u;
    // NOP
    // 0x143408: 0x0  nop
    ctx->pc = 0x143408u;
    // NOP
    // 0x14340c: 0x0  nop
    ctx->pc = 0x14340cu;
    // NOP
    ctx->pc = 0x143410u;
}
