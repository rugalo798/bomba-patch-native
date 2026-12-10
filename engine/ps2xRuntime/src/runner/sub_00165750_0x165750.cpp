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

// Function: sub_00165750
// Address: 0x165750 - 0x1657a0
void sub_00165750_0x165750(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00165750_0x165750");
#endif

    switch (ctx->pc) {
        case 0x165770u: goto label_165770;
        default: break;
    }

    ctx->pc = 0x165750u;

    // 0x165750: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x165750u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x165754: 0x3c03004f  lui         $v1, 0x4F
    ctx->pc = 0x165754u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)79 << 16));
    // 0x165758: 0x8c42ddb8  lw          $v0, -0x2248($v0)
    ctx->pc = 0x165758u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4EDDB8u));
    // 0x16575c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x16575cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x165760: 0x1840000c  blez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x165760u;
    {
        const bool branch_taken_0x165760 = (GPR_S64(ctx, 2) <= 0);
        ctx->pc = 0x165764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x165760u;
        // 0x165764: 0x8c64ddb4  lw          $a0, -0x224C($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294958516)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x165760) {
            ctx->pc = 0x165794u;
            goto label_165794;
        }
    }
    ctx->pc = 0x165768u;
    // 0x165768: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x165768u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16576c: 0x80830000  lb          $v1, 0x0($a0)
    ctx->pc = 0x16576cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
label_165770:
    // 0x165770: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x165770u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x165774: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x165774u;
    {
        const bool branch_taken_0x165774 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x165778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x165774u;
        // 0x165778: 0x24840010  addiu       $a0, $a0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x165774) {
            ctx->pc = 0x165798u;
            goto label_165798;
        }
    }
    ctx->pc = 0x16577Cu;
    // 0x16577c: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x16577cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x165780: 0xa6102a  slt         $v0, $a1, $a2
    ctx->pc = 0x165780u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x165784: 0x0  nop
    ctx->pc = 0x165784u;
    // NOP
    // 0x165788: 0x0  nop
    ctx->pc = 0x165788u;
    // NOP
    // 0x16578c: 0x5440fff8  bnel        $v0, $zero, . + 4 + (-0x8 << 2)
    ctx->pc = 0x16578Cu;
    {
        const bool branch_taken_0x16578c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x16578c) {
            ctx->pc = 0x165790u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16578Cu;
            // 0x165790: 0x80830000  lb          $v1, 0x0($a0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x165770u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_165770;
        }
    }
    ctx->pc = 0x165794u;
label_165794:
    // 0x165794: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x165794u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_165798:
    // 0x165798: 0x3e00008  jr          $ra
    ctx->pc = 0x165798u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x165798u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1657A0u;
}
