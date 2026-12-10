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

// Function: sub_001DB900
// Address: 0x1db900 - 0x1db940
void sub_001DB900_0x1db900(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DB900_0x1db900");
#endif

    switch (ctx->pc) {
        case 0x1db91cu: goto label_1db91c;
        case 0x1db928u: goto label_1db928;
        default: break;
    }

    ctx->pc = 0x1db900u;

    // 0x1db900: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1db900u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1db904: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1db904u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1db908: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1db908u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1db90c: 0x9042ab68  lbu         $v0, -0x5498($v0)
    ctx->pc = 0x1db90cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x50AB68u));
    // 0x1db910: 0x216bc  dsll32      $v0, $v0, 26
    ctx->pc = 0x1db910u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 26));
    // 0x1db914: 0xc078648  jal         func_1E1920
    ctx->pc = 0x1DB914u;
    SET_GPR_U32(ctx, 31, 0x1DB91Cu);
    ctx->pc = 0x1DB918u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DB914u;
    // 0x1db918: 0x227fe  dsrl32      $a0, $v0, 31 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) >> (32 + 31));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E1920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E1920u, 0x1DB914u, 0x1DB91Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB91Cu;
label_1db91c:
    // 0x1db91c: 0x8f849c6c  lw          $a0, -0x6394($gp)
    ctx->pc = 0x1db91cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941804)));
    // 0x1db920: 0xc0771f0  jal         func_1DC7C0
    ctx->pc = 0x1DB920u;
    SET_GPR_U32(ctx, 31, 0x1DB928u);
    ctx->pc = 0x1DB924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DB920u;
    // 0x1db924: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DC7C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DC7C0u, 0x1DB920u, 0x1DB928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB928u;
label_1db928:
    // 0x1db928: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1db928u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1db92c: 0x3e00008  jr          $ra
    ctx->pc = 0x1DB92Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DB930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DB92Cu;
        // 0x1db930: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DB92Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DB934u;
    // 0x1db934: 0x0  nop
    ctx->pc = 0x1db934u;
    // NOP
    // 0x1db938: 0x0  nop
    ctx->pc = 0x1db938u;
    // NOP
    // 0x1db93c: 0x0  nop
    ctx->pc = 0x1db93cu;
    // NOP
    ctx->pc = 0x1db940u;
}
