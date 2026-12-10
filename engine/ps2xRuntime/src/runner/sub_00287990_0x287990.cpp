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

// Function: sub_00287990
// Address: 0x287990 - 0x2879c0
void sub_00287990_0x287990(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00287990_0x287990");
#endif

    ctx->pc = 0x287990u;

    // 0x287990: 0x308200ff  andi        $v0, $a0, 0xFF
    ctx->pc = 0x287990u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x287994: 0x58400008  blezl       $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x287994u;
    {
        const bool branch_taken_0x287994 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x287994) {
            ctx->pc = 0x287998u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x287994u;
            // 0x287998: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2879B8u;
            goto label_2879b8;
        }
    }
    ctx->pc = 0x28799Cu;
    // 0x28799c: 0x2841000a  slti        $at, $v0, 0xA
    ctx->pc = 0x28799cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x2879a0: 0x54200005  bnel        $at, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x2879A0u;
    {
        const bool branch_taken_0x2879a0 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2879a0) {
            ctx->pc = 0x2879A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2879A0u;
            // 0x2879a4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2879B8u;
            goto label_2879b8;
        }
    }
    ctx->pc = 0x2879A8u;
    // 0x2879a8: 0x2841001d  slti        $at, $v0, 0x1D
    ctx->pc = 0x2879a8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)29) ? 1 : 0);
    // 0x2879ac: 0x50200002  beql        $at, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x2879ACu;
    {
        const bool branch_taken_0x2879ac = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2879ac) {
            ctx->pc = 0x2879B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2879ACu;
            // 0x2879b0: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2879B8u;
            goto label_2879b8;
        }
    }
    ctx->pc = 0x2879B4u;
    // 0x2879b4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2879b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_2879b8:
    // 0x2879b8: 0x3e00008  jr          $ra
    ctx->pc = 0x2879B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2879B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2879C0u;
}
