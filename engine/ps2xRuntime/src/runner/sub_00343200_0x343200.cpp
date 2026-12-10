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

// Function: sub_00343200
// Address: 0x343200 - 0x343240
void sub_00343200_0x343200(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00343200_0x343200");
#endif

    switch (ctx->pc) {
        case 0x343210u: goto label_343210;
        case 0x343230u: goto label_343230;
        default: break;
    }

    ctx->pc = 0x343200u;

    // 0x343200: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x343200u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x343204: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x343204u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x343208: 0xc05d698  jal         func_175A60
    ctx->pc = 0x343208u;
    SET_GPR_U32(ctx, 31, 0x343210u);
    ctx->pc = 0x34320Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x343208u;
    // 0x34320c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175A60u, 0x343208u, 0x343210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x343210u;
label_343210:
    // 0x343210: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x343210u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x343214: 0x14430006  bne         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x343214u;
    {
        const bool branch_taken_0x343214 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x343214) {
            ctx->pc = 0x343230u;
            goto label_343230;
        }
    }
    ctx->pc = 0x34321Cu;
    // 0x34321c: 0x9382a1f4  lbu         $v0, -0x5E0C($gp)
    ctx->pc = 0x34321cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294943220)));
    // 0x343220: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x343220u;
    {
        const bool branch_taken_0x343220 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x343220) {
            ctx->pc = 0x343230u;
            goto label_343230;
        }
    }
    ctx->pc = 0x343228u;
    // 0x343228: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x343228u;
    {
        const bool branch_taken_0x343228 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34322Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x343228u;
        // 0x34322c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x343228) {
            ctx->pc = 0x343234u;
            goto label_343234;
        }
    }
    ctx->pc = 0x343230u;
label_343230:
    // 0x343230: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x343230u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_343234:
    // 0x343234: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x343234u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x343238: 0x3e00008  jr          $ra
    ctx->pc = 0x343238u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34323Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x343238u;
        // 0x34323c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x343238u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x343240u;
}
