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

// Function: sub_001431F0
// Address: 0x1431f0 - 0x143220
void sub_001431F0_0x1431f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001431F0_0x1431f0");
#endif

    switch (ctx->pc) {
        case 0x143204u: goto label_143204;
        default: break;
    }

    ctx->pc = 0x1431f0u;

    // 0x1431f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1431f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1431f4: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1431f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1431f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1431f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1431fc: 0xc05121c  jal         func_144870
    ctx->pc = 0x1431FCu;
    SET_GPR_U32(ctx, 31, 0x143204u);
    ctx->pc = 0x143200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1431FCu;
    // 0x143200: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x144870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x144870u, 0x1431FCu, 0x143204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x143204u;
label_143204:
    // 0x143204: 0x50400002  beql        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x143204u;
    {
        const bool branch_taken_0x143204 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x143204) {
            ctx->pc = 0x143208u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x143204u;
            // 0x143208: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x143210u;
            goto label_143210;
        }
    }
    ctx->pc = 0x14320Cu;
    // 0x14320c: 0xdc420050  ld          $v0, 0x50($v0)
    ctx->pc = 0x14320cu;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 2), 80)));
label_143210:
    // 0x143210: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x143210u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x143214: 0x3e00008  jr          $ra
    ctx->pc = 0x143214u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x143218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x143214u;
        // 0x143218: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x143214u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14321Cu;
    // 0x14321c: 0x0  nop
    ctx->pc = 0x14321cu;
    // NOP
    ctx->pc = 0x143220u;
}
