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

// Function: sub_00143160
// Address: 0x143160 - 0x143190
void sub_00143160_0x143160(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00143160_0x143160");
#endif

    switch (ctx->pc) {
        case 0x143174u: goto label_143174;
        default: break;
    }

    ctx->pc = 0x143160u;

    // 0x143160: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x143160u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x143164: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x143164u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x143168: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x143168u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x14316c: 0xc05121c  jal         func_144870
    ctx->pc = 0x14316Cu;
    SET_GPR_U32(ctx, 31, 0x143174u);
    ctx->pc = 0x143170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14316Cu;
    // 0x143170: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x144870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x144870u, 0x14316Cu, 0x143174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x143174u;
label_143174:
    // 0x143174: 0x50400002  beql        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x143174u;
    {
        const bool branch_taken_0x143174 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x143174) {
            ctx->pc = 0x143178u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x143174u;
            // 0x143178: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x143180u;
            goto label_143180;
        }
    }
    ctx->pc = 0x14317Cu;
    // 0x14317c: 0xdc420060  ld          $v0, 0x60($v0)
    ctx->pc = 0x14317cu;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 2), 96)));
label_143180:
    // 0x143180: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x143180u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x143184: 0x3e00008  jr          $ra
    ctx->pc = 0x143184u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x143188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x143184u;
        // 0x143188: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x143184u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14318Cu;
    // 0x14318c: 0x0  nop
    ctx->pc = 0x14318cu;
    // NOP
    ctx->pc = 0x143190u;
}
