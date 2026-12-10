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

// Function: sub_00165410
// Address: 0x165410 - 0x165450
void sub_00165410_0x165410(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00165410_0x165410");
#endif

    switch (ctx->pc) {
        case 0x165438u: goto label_165438;
        default: break;
    }

    ctx->pc = 0x165410u;

    // 0x165410: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x165410u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x165414: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x165414u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x165418: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x165418u;
    {
        const bool branch_taken_0x165418 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x16541Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x165418u;
        // 0x16541c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x165418) {
            ctx->pc = 0x165438u;
            goto label_165438;
        }
    }
    ctx->pc = 0x165420u;
    // 0x165420: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x165420u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x165424: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x165424u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x165428: 0x2406003c  addiu       $a2, $zero, 0x3C
    ctx->pc = 0x165428u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x16542c: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x16542cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x165430: 0x806fbc0  j           func_1BEF00
    ctx->pc = 0x165430u;
    ctx->pc = 0x165434u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x165430u;
    // 0x165434: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    sub_001BEF00_0x1bef00(rdram, ctx, runtime); return;
    ctx->pc = 0x165438u;
label_165438:
    // 0x165438: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x165438u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16543c: 0x3e00008  jr          $ra
    ctx->pc = 0x16543Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x165440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16543Cu;
        // 0x165440: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16543Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x165444u;
    // 0x165444: 0x0  nop
    ctx->pc = 0x165444u;
    // NOP
    // 0x165448: 0x3e00008  jr          $ra
    ctx->pc = 0x165448u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16544Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x165448u;
        // 0x16544c: 0xac850008  sw          $a1, 0x8($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x165448u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x165450u;
}
