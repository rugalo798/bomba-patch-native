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

// Function: sub_0015E4F8
// Address: 0x15e4f8 - 0x15e540
void sub_0015E4F8_0x15e4f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015E4F8_0x15e4f8");
#endif

    switch (ctx->pc) {
        case 0x15e520u: goto label_15e520;
        case 0x15e528u: goto label_15e528;
        case 0x15e530u: goto label_15e530;
        default: break;
    }

    ctx->pc = 0x15e4f8u;

    // 0x15e4f8: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x15e4f8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15e4fc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x15e4fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15e500: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x15e500u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x15e504: 0x28a20100  slti        $v0, $a1, 0x100
    ctx->pc = 0x15e504u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)256) ? 1 : 0);
    // 0x15e508: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x15e508u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x15e50c: 0x60382d  daddu       $a3, $v1, $zero
    ctx->pc = 0x15e50cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15e510: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x15E510u;
    {
        const bool branch_taken_0x15e510 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x15E514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15E510u;
        // 0x15e514: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15e510) {
            ctx->pc = 0x15E528u;
            goto label_15e528;
        }
    }
    ctx->pc = 0x15E518u;
    // 0x15e518: 0xc0578c2  jal         func_15E308
    ctx->pc = 0x15E518u;
    SET_GPR_U32(ctx, 31, 0x15E520u);
    ctx->pc = 0x15E51Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15E518u;
    // 0x15e51c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E308u, 0x15E518u, 0x15E520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15E520u;
label_15e520:
    // 0x15e520: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x15E520u;
    {
        const bool branch_taken_0x15e520 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15E524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15E520u;
        // 0x15e524: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15e520) {
            ctx->pc = 0x15E534u;
            goto label_15e534;
        }
    }
    ctx->pc = 0x15E528u;
label_15e528:
    // 0x15e528: 0xc0578f8  jal         func_15E3E0
    ctx->pc = 0x15E528u;
    SET_GPR_U32(ctx, 31, 0x15E530u);
    ctx->pc = 0x15E52Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15E528u;
    // 0x15e52c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E3E0u, 0x15E528u, 0x15E530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15E530u;
label_15e530:
    // 0x15e530: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x15e530u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_15e534:
    // 0x15e534: 0x3e00008  jr          $ra
    ctx->pc = 0x15E534u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15E538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15E534u;
        // 0x15e538: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15E534u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15E53Cu;
    // 0x15e53c: 0x0  nop
    ctx->pc = 0x15e53cu;
    // NOP
    ctx->pc = 0x15e540u;
}
