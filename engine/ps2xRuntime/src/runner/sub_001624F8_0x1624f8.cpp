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

// Function: sub_001624F8
// Address: 0x1624f8 - 0x162538
void sub_001624F8_0x1624f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001624F8_0x1624f8");
#endif

    switch (ctx->pc) {
        case 0x162500u: goto label_162500;
        case 0x162514u: goto label_162514;
        case 0x16251cu: goto label_16251c;
        case 0x162524u: goto label_162524;
        default: break;
    }

    ctx->pc = 0x1624f8u;

    // 0x1624f8: 0x3e00008  jr          $ra
    ctx->pc = 0x1624F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1624FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1624F8u;
        // 0x1624fc: 0xa085006d  sb          $a1, 0x6D($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 109), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1624F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x162500u;
label_162500:
    // 0x162500: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x162500u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x162504: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x162504u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x162508: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x162508u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x16250c: 0xc0554a6  jal         func_155298
    ctx->pc = 0x16250Cu;
    SET_GPR_U32(ctx, 31, 0x162514u);
    ctx->pc = 0x162510u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16250Cu;
    // 0x162510: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x155298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x155298u, 0x16250Cu, 0x162514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x162514u;
label_162514:
    // 0x162514: 0xc05894e  jal         func_162538
    ctx->pc = 0x162514u;
    SET_GPR_U32(ctx, 31, 0x16251Cu);
    ctx->pc = 0x162518u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x162514u;
    // 0x162518: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x162538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x162538u, 0x162514u, 0x16251Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16251Cu;
label_16251c:
    // 0x16251c: 0xc0554a8  jal         func_1552A0
    ctx->pc = 0x16251Cu;
    SET_GPR_U32(ctx, 31, 0x162524u);
    ctx->pc = 0x162520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16251Cu;
    // 0x162520: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1552A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1552A0u, 0x16251Cu, 0x162524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x162524u;
label_162524:
    // 0x162524: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x162524u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x162528: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x162528u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16252c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x16252cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x162530: 0x3e00008  jr          $ra
    ctx->pc = 0x162530u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x162534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162530u;
        // 0x162534: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x162530u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x162538u;
}
