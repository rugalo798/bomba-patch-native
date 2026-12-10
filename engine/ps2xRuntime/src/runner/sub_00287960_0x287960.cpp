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

// Function: sub_00287960
// Address: 0x287960 - 0x287990
void sub_00287960_0x287960(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00287960_0x287960");
#endif

    ctx->pc = 0x287960u;

    // 0x287960: 0x308200ff  andi        $v0, $a0, 0xFF
    ctx->pc = 0x287960u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x287964: 0x58400008  blezl       $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x287964u;
    {
        const bool branch_taken_0x287964 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x287964) {
            ctx->pc = 0x287968u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x287964u;
            // 0x287968: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x287988u;
            goto label_287988;
        }
    }
    ctx->pc = 0x28796Cu;
    // 0x28796c: 0x28410005  slti        $at, $v0, 0x5
    ctx->pc = 0x28796cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x287970: 0x54200005  bnel        $at, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x287970u;
    {
        const bool branch_taken_0x287970 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x287970) {
            ctx->pc = 0x287974u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x287970u;
            // 0x287974: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x287988u;
            goto label_287988;
        }
    }
    ctx->pc = 0x287978u;
    // 0x287978: 0x2841000a  slti        $at, $v0, 0xA
    ctx->pc = 0x287978u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x28797c: 0x50200002  beql        $at, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x28797Cu;
    {
        const bool branch_taken_0x28797c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x28797c) {
            ctx->pc = 0x287980u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x28797Cu;
            // 0x287980: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x287988u;
            goto label_287988;
        }
    }
    ctx->pc = 0x287984u;
    // 0x287984: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x287984u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_287988:
    // 0x287988: 0x3e00008  jr          $ra
    ctx->pc = 0x287988u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x287988u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x287990u;
}
