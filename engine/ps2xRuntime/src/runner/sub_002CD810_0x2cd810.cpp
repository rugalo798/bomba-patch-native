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

// Function: sub_002CD810
// Address: 0x2cd810 - 0x2cd840
void sub_002CD810_0x2cd810(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002CD810_0x2cd810");
#endif

    switch (ctx->pc) {
        case 0x2cd82cu: goto label_2cd82c;
        default: break;
    }

    ctx->pc = 0x2cd810u;

    // 0x2cd810: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2cd810u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2cd814: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2CD814u;
    {
        const bool branch_taken_0x2cd814 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CD818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CD814u;
        // 0x2cd818: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cd814) {
            ctx->pc = 0x2CD82Cu;
            goto label_2cd82c;
        }
    }
    ctx->pc = 0x2CD81Cu;
    // 0x2cd81c: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2CD81Cu;
    {
        const bool branch_taken_0x2cd81c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cd81c) {
            ctx->pc = 0x2CD82Cu;
            goto label_2cd82c;
        }
    }
    ctx->pc = 0x2CD824u;
    // 0x2cd824: 0xc079014  jal         func_1E4050
    ctx->pc = 0x2CD824u;
    SET_GPR_U32(ctx, 31, 0x2CD82Cu);
    ctx->pc = 0x2CD828u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CD824u;
    // 0x2cd828: 0x8c840000  lw          $a0, 0x0($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4050u, 0x2CD824u, 0x2CD82Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CD82Cu;
label_2cd82c:
    // 0x2cd82c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2cd82cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2cd830: 0x3e00008  jr          $ra
    ctx->pc = 0x2CD830u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2CD834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CD830u;
        // 0x2cd834: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2CD830u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2CD838u;
    // 0x2cd838: 0x0  nop
    ctx->pc = 0x2cd838u;
    // NOP
    // 0x2cd83c: 0x0  nop
    ctx->pc = 0x2cd83cu;
    // NOP
    ctx->pc = 0x2cd840u;
}
