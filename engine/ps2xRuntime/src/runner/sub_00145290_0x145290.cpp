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

// Function: sub_00145290
// Address: 0x145290 - 0x1452c0
void sub_00145290_0x145290(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00145290_0x145290");
#endif

    switch (ctx->pc) {
        case 0x1452a4u: goto label_1452a4;
        case 0x1452b4u: goto label_1452b4;
        default: break;
    }

    ctx->pc = 0x145290u;

    // 0x145290: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x145290u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x145294: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x145294u;
    {
        const bool branch_taken_0x145294 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x145298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x145294u;
        // 0x145298: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x145294) {
            ctx->pc = 0x1452A4u;
            goto label_1452a4;
        }
    }
    ctx->pc = 0x14529Cu;
    // 0x14529c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x14529Cu;
    {
        const bool branch_taken_0x14529c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1452A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14529Cu;
        // 0x1452a0: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14529c) {
            ctx->pc = 0x1452ACu;
            goto label_1452ac;
        }
    }
    ctx->pc = 0x1452A4u;
label_1452a4:
    // 0x1452a4: 0x27a6001c  addiu       $a2, $sp, 0x1C
    ctx->pc = 0x1452a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    // 0x1452a8: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x1452a8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1452ac:
    // 0x1452ac: 0xc0514b0  jal         func_1452C0
    ctx->pc = 0x1452ACu;
    SET_GPR_U32(ctx, 31, 0x1452B4u);
    ctx->pc = 0x1452C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1452C0u, 0x1452ACu, 0x1452B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1452B4u;
label_1452b4:
    // 0x1452b4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1452b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1452b8: 0x3e00008  jr          $ra
    ctx->pc = 0x1452B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1452BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1452B8u;
        // 0x1452bc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1452B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1452C0u;
}
