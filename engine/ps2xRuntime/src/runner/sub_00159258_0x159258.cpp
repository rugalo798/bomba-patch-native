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

// Function: sub_00159258
// Address: 0x159258 - 0x159290
void sub_00159258_0x159258(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00159258_0x159258");
#endif

    switch (ctx->pc) {
        case 0x15926cu: goto label_15926c;
        case 0x159274u: goto label_159274;
        case 0x15927cu: goto label_15927c;
        default: break;
    }

    ctx->pc = 0x159258u;

    // 0x159258: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x159258u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x15925c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x15925cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x159260: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x159260u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x159264: 0xc0565d4  jal         func_159750
    ctx->pc = 0x159264u;
    SET_GPR_U32(ctx, 31, 0x15926Cu);
    ctx->pc = 0x159268u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x159264u;
    // 0x159268: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x159750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x159750u, 0x159264u, 0x15926Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15926Cu;
label_15926c:
    // 0x15926c: 0xc0564a4  jal         func_159290
    ctx->pc = 0x15926Cu;
    SET_GPR_U32(ctx, 31, 0x159274u);
    ctx->pc = 0x159270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15926Cu;
    // 0x159270: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x159290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x159290u, 0x15926Cu, 0x159274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159274u;
label_159274:
    // 0x159274: 0xc0565da  jal         func_159768
    ctx->pc = 0x159274u;
    SET_GPR_U32(ctx, 31, 0x15927Cu);
    ctx->pc = 0x159278u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x159274u;
    // 0x159278: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x159768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x159768u, 0x159274u, 0x15927Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15927Cu;
label_15927c:
    // 0x15927c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x15927cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x159280: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x159280u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x159284: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x159284u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x159288: 0x3e00008  jr          $ra
    ctx->pc = 0x159288u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15928Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x159288u;
        // 0x15928c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x159288u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x159290u;
}
