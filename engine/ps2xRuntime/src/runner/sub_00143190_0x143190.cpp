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

// Function: sub_00143190
// Address: 0x143190 - 0x1431c0
void sub_00143190_0x143190(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00143190_0x143190");
#endif

    switch (ctx->pc) {
        case 0x1431a4u: goto label_1431a4;
        default: break;
    }

    ctx->pc = 0x143190u;

    // 0x143190: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x143190u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x143194: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x143194u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x143198: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x143198u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x14319c: 0xc05121c  jal         func_144870
    ctx->pc = 0x14319Cu;
    SET_GPR_U32(ctx, 31, 0x1431A4u);
    ctx->pc = 0x1431A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14319Cu;
    // 0x1431a0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x144870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x144870u, 0x14319Cu, 0x1431A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1431A4u;
label_1431a4:
    // 0x1431a4: 0x50400002  beql        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x1431A4u;
    {
        const bool branch_taken_0x1431a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1431a4) {
            ctx->pc = 0x1431A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1431A4u;
            // 0x1431a8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1431B0u;
            goto label_1431b0;
        }
    }
    ctx->pc = 0x1431ACu;
    // 0x1431ac: 0xdc420058  ld          $v0, 0x58($v0)
    ctx->pc = 0x1431acu;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 2), 88)));
label_1431b0:
    // 0x1431b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1431b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1431b4: 0x3e00008  jr          $ra
    ctx->pc = 0x1431B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1431B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1431B4u;
        // 0x1431b8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1431B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1431BCu;
    // 0x1431bc: 0x0  nop
    ctx->pc = 0x1431bcu;
    // NOP
    ctx->pc = 0x1431c0u;
}
