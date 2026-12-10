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

// Function: sub_00160E38
// Address: 0x160e38 - 0x160e70
void sub_00160E38_0x160e38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00160E38_0x160e38");
#endif

    switch (ctx->pc) {
        case 0x160e4cu: goto label_160e4c;
        case 0x160e54u: goto label_160e54;
        case 0x160e5cu: goto label_160e5c;
        default: break;
    }

    ctx->pc = 0x160e38u;

    // 0x160e38: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x160e38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x160e3c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x160e3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x160e40: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x160e40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x160e44: 0xc0554a6  jal         func_155298
    ctx->pc = 0x160E44u;
    SET_GPR_U32(ctx, 31, 0x160E4Cu);
    ctx->pc = 0x160E48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x160E44u;
    // 0x160e48: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x155298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x155298u, 0x160E44u, 0x160E4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x160E4Cu;
label_160e4c:
    // 0x160e4c: 0xc05839c  jal         func_160E70
    ctx->pc = 0x160E4Cu;
    SET_GPR_U32(ctx, 31, 0x160E54u);
    ctx->pc = 0x160E50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x160E4Cu;
    // 0x160e50: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x160E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x160E70u, 0x160E4Cu, 0x160E54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x160E54u;
label_160e54:
    // 0x160e54: 0xc0554a8  jal         func_1552A0
    ctx->pc = 0x160E54u;
    SET_GPR_U32(ctx, 31, 0x160E5Cu);
    ctx->pc = 0x160E58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x160E54u;
    // 0x160e58: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1552A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1552A0u, 0x160E54u, 0x160E5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x160E5Cu;
label_160e5c:
    // 0x160e5c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x160e5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x160e60: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x160e60u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x160e64: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x160e64u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x160e68: 0x3e00008  jr          $ra
    ctx->pc = 0x160E68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x160E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160E68u;
        // 0x160e6c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x160E68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x160E70u;
}
