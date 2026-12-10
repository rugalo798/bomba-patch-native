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

// Function: sub_00161D78
// Address: 0x161d78 - 0x161db0
void sub_00161D78_0x161d78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00161D78_0x161d78");
#endif

    switch (ctx->pc) {
        case 0x161d8cu: goto label_161d8c;
        case 0x161d94u: goto label_161d94;
        case 0x161d9cu: goto label_161d9c;
        default: break;
    }

    ctx->pc = 0x161d78u;

    // 0x161d78: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x161d78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x161d7c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x161d7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x161d80: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x161d80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x161d84: 0xc0554a6  jal         func_155298
    ctx->pc = 0x161D84u;
    SET_GPR_U32(ctx, 31, 0x161D8Cu);
    ctx->pc = 0x161D88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x161D84u;
    // 0x161d88: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x155298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x155298u, 0x161D84u, 0x161D8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161D8Cu;
label_161d8c:
    // 0x161d8c: 0xc05876c  jal         func_161DB0
    ctx->pc = 0x161D8Cu;
    SET_GPR_U32(ctx, 31, 0x161D94u);
    ctx->pc = 0x161D90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x161D8Cu;
    // 0x161d90: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x161DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x161DB0u, 0x161D8Cu, 0x161D94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161D94u;
label_161d94:
    // 0x161d94: 0xc0554a8  jal         func_1552A0
    ctx->pc = 0x161D94u;
    SET_GPR_U32(ctx, 31, 0x161D9Cu);
    ctx->pc = 0x161D98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x161D94u;
    // 0x161d98: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1552A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1552A0u, 0x161D94u, 0x161D9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161D9Cu;
label_161d9c:
    // 0x161d9c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x161d9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x161da0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x161da0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x161da4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x161da4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x161da8: 0x3e00008  jr          $ra
    ctx->pc = 0x161DA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x161DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161DA8u;
        // 0x161dac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x161DA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x161DB0u;
}
